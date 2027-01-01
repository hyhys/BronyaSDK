#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F47EA00)
#define RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F47E9C0)
#define RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F47EA10)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCameraLookAtSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21491u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x18u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x20u;
    static constexpr ::std::size_t kField_LookAtTargetAreaName = 0x28u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x30u;
    static constexpr ::std::size_t kField_LookAtGroupID = 0x38u;
    static constexpr ::std::size_t kField_LookAtID = 0x40u;
    static constexpr ::std::size_t kField_CutIn = 0x48u;
    static constexpr ::std::size_t kField_CutOut = 0x49u;
    static constexpr ::std::size_t kField_LookAtTransitionDuration = 0x4Cu;
    static constexpr ::std::size_t kField_LookAtTransitionAngleSpeed = 0x50u;
    static constexpr ::std::size_t kField_LookAtTransitionCurvePath = 0x58u;
    static constexpr ::std::size_t kField_LockCameraZoom = 0x60u;
    static constexpr ::std::size_t kField_LockCameraInput = 0x61u;
    static constexpr ::std::size_t kField_UnlockCameraAfterRecover = 0x62u;
    static constexpr ::std::size_t kField_LookAtDuration = 0x64u;
    static constexpr ::std::size_t kField_LookAtRecoverDuration = 0x68u;
    static constexpr ::std::size_t kField_LookAtRecoverCurvePath = 0x70u;
    static constexpr ::std::size_t kField_EnableOverrideLookAtOffset = 0x78u;
    static constexpr ::std::size_t kField_OverrideLookAtOffset = 0x7Cu;
    static constexpr ::std::size_t kField_FollowLookAtTarget = 0x88u;
    static constexpr ::std::size_t kField_KeepInputForwardDirection = 0x89u;
    static constexpr ::std::size_t kField_ScreenRange = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F47EA00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F47E9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F47EA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCameraLookAtSimple_TypeDefinitionIndex = 21491u;
#pragma pack(push, 1)
class AdventureCameraLookAtSimple : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Reset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* LookAtTarget; // 0x20
    ::RPG::GameCore::DynamicString* LookAtTargetAreaName; // 0x28
    ::RPG::GameCore::DynamicString* LookAtTargetAnchorName; // 0x30
    ::RPG::GameCore::DynamicFloat* LookAtGroupID; // 0x38
    ::RPG::GameCore::DynamicFloat* LookAtID; // 0x40
    ::System::Boolean CutIn; // 0x48
    ::System::Boolean CutOut; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single LookAtTransitionDuration; // 0x4C
    ::System::Single LookAtTransitionAngleSpeed; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* LookAtTransitionCurvePath; // 0x58
    ::System::Boolean LockCameraZoom; // 0x60
    ::System::Boolean LockCameraInput; // 0x61
    ::System::Boolean UnlockCameraAfterRecover; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::Single LookAtDuration; // 0x64
    ::System::Single LookAtRecoverDuration; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* LookAtRecoverCurvePath; // 0x70
    ::System::Boolean EnableOverrideLookAtOffset; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::RPG::MVector3 OverrideLookAtOffset; // 0x7C
    ::System::Boolean FollowLookAtTarget; // 0x88
    ::System::Boolean KeepInputForwardDirection; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::RPG::GameCore::CameraLookAtScreenRangeConfig* ScreenRange; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F47EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtSimple**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F47E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAtSimple** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtSimple**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtSimple*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F47EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAtSimple* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtSimple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATSIMPLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCameraLookAtSimple) == 0x98, "AdventureCameraLookAtSimple size mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, Reset) == 0x18, "AdventureCameraLookAtSimple.Reset offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTarget) == 0x20, "AdventureCameraLookAtSimple.LookAtTarget offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTargetAreaName) == 0x28, "AdventureCameraLookAtSimple.LookAtTargetAreaName offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTargetAnchorName) == 0x30, "AdventureCameraLookAtSimple.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtGroupID) == 0x38, "AdventureCameraLookAtSimple.LookAtGroupID offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtID) == 0x40, "AdventureCameraLookAtSimple.LookAtID offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, CutIn) == 0x48, "AdventureCameraLookAtSimple.CutIn offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, CutOut) == 0x49, "AdventureCameraLookAtSimple.CutOut offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTransitionDuration) == 0x4C, "AdventureCameraLookAtSimple.LookAtTransitionDuration offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTransitionAngleSpeed) == 0x50, "AdventureCameraLookAtSimple.LookAtTransitionAngleSpeed offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtTransitionCurvePath) == 0x58, "AdventureCameraLookAtSimple.LookAtTransitionCurvePath offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LockCameraZoom) == 0x60, "AdventureCameraLookAtSimple.LockCameraZoom offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LockCameraInput) == 0x61, "AdventureCameraLookAtSimple.LockCameraInput offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, UnlockCameraAfterRecover) == 0x62, "AdventureCameraLookAtSimple.UnlockCameraAfterRecover offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtDuration) == 0x64, "AdventureCameraLookAtSimple.LookAtDuration offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtRecoverDuration) == 0x68, "AdventureCameraLookAtSimple.LookAtRecoverDuration offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, LookAtRecoverCurvePath) == 0x70, "AdventureCameraLookAtSimple.LookAtRecoverCurvePath offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, EnableOverrideLookAtOffset) == 0x78, "AdventureCameraLookAtSimple.EnableOverrideLookAtOffset offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, OverrideLookAtOffset) == 0x7C, "AdventureCameraLookAtSimple.OverrideLookAtOffset offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, FollowLookAtTarget) == 0x88, "AdventureCameraLookAtSimple.FollowLookAtTarget offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, KeepInputForwardDirection) == 0x89, "AdventureCameraLookAtSimple.KeepInputForwardDirection offset mismatch");
static_assert(offsetof(AdventureCameraLookAtSimple, ScreenRange) == 0x90, "AdventureCameraLookAtSimple.ScreenRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
