#pragma once

#include "RE/N/NiAnimationKey.h"
#include "RE/N/NiQuaternion.h"

namespace RE
{
	// Serialized key records. The interpolator owns the three axis arrays.
	// Each array is stepped by its own stride, not by sizeof(NiFloatKey).
	struct NiEulerRotKey
	{
		float                   time;        // 00
		NiQuaternion            value;       // 04
		std::uint32_t           counts[3];   // 14
		NiAnimationKey::KeyType types[3];    // 20
		std::uint8_t            strides[3];  // 2C
		std::uint8_t            pad2F;       // 2F
		void*                   keys[3];     // 30
		std::uint32_t           last[3];     // 48
		std::uint32_t           pad54;       // 54
	};
	static_assert(offsetof(NiEulerRotKey, keys) == 0x30);
	static_assert(sizeof(NiEulerRotKey) == 0x58);

	struct NiBezFloatKey
	{
		float time;      // 00
		float value;     // 04
		float forward;   // 08
		float backward;  // 0C
	};
	static_assert(sizeof(NiBezFloatKey) == 0x10);
}
