#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F507B90)
#define RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507A20)
#define RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F507BA0)

namespace RPG::GameCore {
namespace offsets {
struct BaseAdventureCameraLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24836u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerTurnTo = 0x18u;
    static constexpr ::std::size_t kField_AxisOffset = 0x1Cu;
    static constexpr ::std::size_t kField_LookAtTransitionDuration = 0x24u;
    static constexpr ::std::size_t kField_LookAtTransitionAngleSpeed = 0x28u;
    static constexpr ::std::size_t kField_LookAtTransitionCurvePath = 0x30u;
    static constexpr ::std::size_t kField_LockCameraZoom = 0x38u;
    static constexpr ::std::size_t kField_LockCameraInput = 0x39u;
    static constexpr ::std::size_t kField_UnlockCameraAfterRecover = 0x3Au;
    static constexpr ::std::size_t kField_LookAtDuration = 0x3Cu;
    static constexpr ::std::size_t kField_MaxAngle = 0x40u;
    static constexpr ::std::size_t kField_CutIn = 0x44u;
    static constexpr ::std::size_t kField_CutOut = 0x45u;
    static constexpr ::std::size_t kField_ExtraFreelook3rdConfig = 0x48u;
    static constexpr ::std::size_t kField_FollowLookAtTarget = 0x50u;
    static constexpr ::std::size_t kField_KeepInputForwardDirection = 0x51u;
    static constexpr ::std::size_t kField_ScreenRange = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F507B90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F507A20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F507BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseAdventureCameraLookAt_TypeDefinitionIndex = 24836u;
#pragma pack(push, 1)
class BaseAdventureCameraLookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean PlayerTurnTo; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::MVector2 AxisOffset; // 0x1C
    ::System::Single LookAtTransitionDuration; // 0x24
    ::System::Single LookAtTransitionAngleSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* LookAtTransitionCurvePath; // 0x30
    ::System::Boolean LockCameraZoom; // 0x38
    ::System::Boolean LockCameraInput; // 0x39
    ::System::Boolean UnlockCameraAfterRecover; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Single LookAtDuration; // 0x3C
    ::System::Single MaxAngle; // 0x40
    ::System::Boolean CutIn; // 0x44
    ::System::Boolean CutOut; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::GameCore::VCameraFreelook3rdConfig* ExtraFreelook3rdConfig; // 0x48
    ::System::Boolean FollowLookAtTarget; // 0x50
    ::System::Boolean KeepInputForwardDirection; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::RPG::GameCore::CameraLookAtScreenRangeConfig* ScreenRange; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F507B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseAdventureCameraLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F507A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseAdventureCameraLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseAdventureCameraLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseAdventureCameraLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F507BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseAdventureCameraLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseAdventureCameraLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseAdventureCameraLookAt) == 0x60, "BaseAdventureCameraLookAt size mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, PlayerTurnTo) == 0x18, "BaseAdventureCameraLookAt.PlayerTurnTo offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, AxisOffset) == 0x1C, "BaseAdventureCameraLookAt.AxisOffset offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LookAtTransitionDuration) == 0x24, "BaseAdventureCameraLookAt.LookAtTransitionDuration offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LookAtTransitionAngleSpeed) == 0x28, "BaseAdventureCameraLookAt.LookAtTransitionAngleSpeed offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LookAtTransitionCurvePath) == 0x30, "BaseAdventureCameraLookAt.LookAtTransitionCurvePath offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LockCameraZoom) == 0x38, "BaseAdventureCameraLookAt.LockCameraZoom offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LockCameraInput) == 0x39, "BaseAdventureCameraLookAt.LockCameraInput offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, UnlockCameraAfterRecover) == 0x3A, "BaseAdventureCameraLookAt.UnlockCameraAfterRecover offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, LookAtDuration) == 0x3C, "BaseAdventureCameraLookAt.LookAtDuration offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, MaxAngle) == 0x40, "BaseAdventureCameraLookAt.MaxAngle offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, CutIn) == 0x44, "BaseAdventureCameraLookAt.CutIn offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, CutOut) == 0x45, "BaseAdventureCameraLookAt.CutOut offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, ExtraFreelook3rdConfig) == 0x48, "BaseAdventureCameraLookAt.ExtraFreelook3rdConfig offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, FollowLookAtTarget) == 0x50, "BaseAdventureCameraLookAt.FollowLookAtTarget offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, KeepInputForwardDirection) == 0x51, "BaseAdventureCameraLookAt.KeepInputForwardDirection offset mismatch");
static_assert(offsetof(BaseAdventureCameraLookAt, ScreenRange) == 0x58, "BaseAdventureCameraLookAt.ScreenRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
