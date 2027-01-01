#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct MonoBodyControlIK__LimbData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71682u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Upper = 0x0u;
    static constexpr ::std::size_t kField_Middle = 0x8u;
    static constexpr ::std::size_t kField_End = 0x10u;
    static constexpr ::std::size_t kField_SavedEndPosition = 0x18u;
    static constexpr ::std::size_t kField_SavedEndRotation = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBodyControlIK__LimbData_TypeDefinitionIndex = 71682u;
#pragma pack(push, 1)
struct MonoBodyControlIK__LimbData {
    ::UnityEngine::Transform* Upper; // 0x0
    ::UnityEngine::Transform* Middle; // 0x8
    ::UnityEngine::Transform* End; // 0x10
    ::UnityEngine::Vector3 SavedEndPosition; // 0x18
    ::UnityEngine::Quaternion SavedEndRotation; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBodyControlIK__LimbData) == 0x38, "MonoBodyControlIK__LimbData size mismatch");
static_assert(offsetof(MonoBodyControlIK__LimbData, Upper) == 0x0, "MonoBodyControlIK__LimbData.Upper offset mismatch");
static_assert(offsetof(MonoBodyControlIK__LimbData, Middle) == 0x8, "MonoBodyControlIK__LimbData.Middle offset mismatch");
static_assert(offsetof(MonoBodyControlIK__LimbData, End) == 0x10, "MonoBodyControlIK__LimbData.End offset mismatch");
static_assert(offsetof(MonoBodyControlIK__LimbData, SavedEndPosition) == 0x18, "MonoBodyControlIK__LimbData.SavedEndPosition offset mismatch");
static_assert(offsetof(MonoBodyControlIK__LimbData, SavedEndRotation) == 0x24, "MonoBodyControlIK__LimbData.SavedEndRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
