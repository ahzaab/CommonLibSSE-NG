#pragma once

namespace RE
{
	template <class T>
	class hkSmallArray
	{
	public:
		[[nodiscard]] constexpr T*            data() noexcept { return _data; }
		[[nodiscard]] constexpr const T*      data() const noexcept { return _data; }
		[[nodiscard]] constexpr std::uint16_t size() const noexcept { return _size; }
		[[nodiscard]] constexpr bool          empty() const noexcept { return _size == 0; }

	private:
		enum class CapacityAndFlags
		{
			kCapacityMask = 0x3FFF,
			kFlagMask = 0xC000,
			kNoDealloc = 0x8000,
			kLocked = 0x4000,
			kForceSigned = static_cast<std::underlying_type_t<CapacityAndFlags>>(-1)
		};

		T*                                             _data;             // 00
		std::uint16_t                                  _size;             // 08
		REX::TEnumSet<CapacityAndFlags, std::uint16_t> capacityAndFlags;  // 0A
		std::uint32_t                                  pad0C;             // 0C
	};
	static_assert(sizeof(hkSmallArray<void*>) == 0x10);
}
