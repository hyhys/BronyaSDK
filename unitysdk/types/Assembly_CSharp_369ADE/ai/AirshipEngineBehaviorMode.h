#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAirshipWorkingState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AIRSHIPENGINEBEHAVIORMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x176AB2B0)

namespace offsets {
struct AirshipEngineBehaviorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48958u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_workingState = 0x10u;
    static constexpr ::std::size_t kField_speedRatioCurve = 0x18u;
    static constexpr ::std::size_t kField_lightRatioCurve = 0x20u;
    static constexpr ::std::size_t kField_speed = 0x28u;
    static constexpr ::std::size_t kField_dir = 0x2Cu;
    static constexpr ::std::size_t kField_rotation = 0x38u;
    static constexpr ::std::size_t kField_useShipSpeed = 0x48u;
    static constexpr ::std::size_t kField_randomDir = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AB2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipEngineBehaviorMode_TypeDefinitionIndex = 48958u;
#pragma pack(push, 1)
class AirshipEngineBehaviorMode : public ::Il2CppObject {
public:
    ::EAirshipWorkingState workingState; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* speedRatioCurve; // 0x18
    ::UnityEngine::AnimationCurve* lightRatioCurve; // 0x20
    ::System::Single speed; // 0x28
    ::UnityEngine::Vector3 dir; // 0x2C
    ::UnityEngine::Quaternion rotation; // 0x38
    ::System::Boolean useShipSpeed; // 0x48
    ::System::Boolean randomDir; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPENGINEBEHAVIORMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPENGINEBEHAVIORMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipEngineBehaviorMode) == 0x50, "AirshipEngineBehaviorMode size mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, workingState) == 0x10, "AirshipEngineBehaviorMode.workingState offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, speedRatioCurve) == 0x18, "AirshipEngineBehaviorMode.speedRatioCurve offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, lightRatioCurve) == 0x20, "AirshipEngineBehaviorMode.lightRatioCurve offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, speed) == 0x28, "AirshipEngineBehaviorMode.speed offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, dir) == 0x2C, "AirshipEngineBehaviorMode.dir offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, rotation) == 0x38, "AirshipEngineBehaviorMode.rotation offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, useShipSpeed) == 0x48, "AirshipEngineBehaviorMode.useShipSpeed offset mismatch");
static_assert(offsetof(AirshipEngineBehaviorMode, randomDir) == 0x49, "AirshipEngineBehaviorMode.randomDir offset mismatch");
UNITYSDK_DIAG_POP
