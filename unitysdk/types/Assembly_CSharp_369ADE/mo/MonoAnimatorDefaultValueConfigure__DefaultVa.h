#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoAnimatorDefaultValueConfigure__EDefaultV.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorDefaultValueConfigure__DefaultValueConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71665u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x0u;
    static constexpr ::std::size_t kField_flags = 0x8u;
    static constexpr ::std::size_t kField_localPosition = 0xCu;
    static constexpr ::std::size_t kField_localRotation = 0x18u;
    static constexpr ::std::size_t kField_localScale = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorDefaultValueConfigure__DefaultValueConfigure_TypeDefinitionIndex = 71665u;
#pragma pack(push, 1)
struct MonoAnimatorDefaultValueConfigure__DefaultValueConfigure {
    ::UnityEngine::Transform* transform; // 0x0
    ::RPG::Client::MonoAnimatorDefaultValueConfigure__EDefaultValueFlag flags; // 0x8
    ::UnityEngine::Vector3 localPosition; // 0xC
    ::UnityEngine::Quaternion localRotation; // 0x18
    ::UnityEngine::Vector3 localScale; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure) == 0x38, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure size mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure, transform) == 0x0, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure.transform offset mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure, flags) == 0x8, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure.flags offset mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure, localPosition) == 0xC, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure.localPosition offset mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure, localRotation) == 0x18, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure.localRotation offset mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure__DefaultValueConfigure, localScale) == 0x28, "MonoAnimatorDefaultValueConfigure__DefaultValueConfigure.localScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
