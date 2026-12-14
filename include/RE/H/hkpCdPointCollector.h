#pragma once

#include <bit>

namespace RE
{
	struct hkpCdPoint;

	class hkpCdPointCollector
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkpCdPointCollector;
		inline static constexpr auto VTABLE = VTABLE_hkpCdPointCollector;

		virtual ~hkpCdPointCollector() = default;  // 00

		// add
		virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
		virtual void Reset() { earlyOutDistance = std::bit_cast<float>(0x7F7FFFEEu); }  // 02

		// members
		float         earlyOutDistance;  // 08
		std::uint32_t pad0C;             // 0C
	};
	static_assert(sizeof(hkpCdPointCollector) == 0x10);
}
