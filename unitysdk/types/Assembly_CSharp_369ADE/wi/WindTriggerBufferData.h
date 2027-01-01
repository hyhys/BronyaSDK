#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace EnviromentSystem {
namespace offsets {
struct WindTriggerBufferData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51564u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldToLocalMatrix = 0x0u;
    static constexpr ::std::size_t kField_Intensity = 0x40u;
    static constexpr ::std::size_t kField_RadiusSoftness = 0x44u;
    static constexpr ::std::size_t kField_RangeSofness = 0x48u;
    static constexpr ::std::size_t kField_ForwardVec = 0x4Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindTriggerBufferData_TypeDefinitionIndex = 51564u;
#pragma pack(push, 1)
struct WindTriggerBufferData {
    ::UnityEngine::Matrix4x4 WorldToLocalMatrix; // 0x0
    ::System::Single Intensity; // 0x40
    ::System::Single RadiusSoftness; // 0x44
    ::System::Single RangeSofness; // 0x48
    ::UnityEngine::Vector3 ForwardVec; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindTriggerBufferData) == 0x58, "WindTriggerBufferData size mismatch");
static_assert(offsetof(WindTriggerBufferData, WorldToLocalMatrix) == 0x0, "WindTriggerBufferData.WorldToLocalMatrix offset mismatch");
static_assert(offsetof(WindTriggerBufferData, Intensity) == 0x40, "WindTriggerBufferData.Intensity offset mismatch");
static_assert(offsetof(WindTriggerBufferData, RadiusSoftness) == 0x44, "WindTriggerBufferData.RadiusSoftness offset mismatch");
static_assert(offsetof(WindTriggerBufferData, RangeSofness) == 0x48, "WindTriggerBufferData.RangeSofness offset mismatch");
static_assert(offsetof(WindTriggerBufferData, ForwardVec) == 0x4C, "WindTriggerBufferData.ForwardVec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
