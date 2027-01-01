#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CarControl.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE11FE0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88455u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HalfLength = 0x188u;
    static constexpr ::std::size_t kField_HalfWidth = 0x18Cu;
    static constexpr ::std::size_t kField_SafetyDistance2SpeedCurve = 0x190u;
    static constexpr ::std::size_t kField_TurnSpeedRatioCurve = 0x198u;
    static constexpr ::std::size_t kField_SlopeSpeedRatioCurve = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE11FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarControl_TypeDefinitionIndex = 88455u;
#pragma pack(push, 1)
class MonoCityCarControl : public ::CarControl {
public:
    ::System::Single HalfLength; // 0x188
    ::System::Single HalfWidth; // 0x18C
    ::UnityEngine::AnimationCurve* SafetyDistance2SpeedCurve; // 0x190
    ::UnityEngine::AnimationCurve* TurnSpeedRatioCurve; // 0x198
    ::UnityEngine::AnimationCurve* SlopeSpeedRatioCurve; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE11FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarControl) == 0x1A8, "MonoCityCarControl size mismatch");
static_assert(offsetof(MonoCityCarControl, HalfLength) == 0x188, "MonoCityCarControl.HalfLength offset mismatch");
static_assert(offsetof(MonoCityCarControl, HalfWidth) == 0x18C, "MonoCityCarControl.HalfWidth offset mismatch");
static_assert(offsetof(MonoCityCarControl, SafetyDistance2SpeedCurve) == 0x190, "MonoCityCarControl.SafetyDistance2SpeedCurve offset mismatch");
static_assert(offsetof(MonoCityCarControl, TurnSpeedRatioCurve) == 0x198, "MonoCityCarControl.TurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(MonoCityCarControl, SlopeSpeedRatioCurve) == 0x1A0, "MonoCityCarControl.SlopeSpeedRatioCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
