#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERACLOSEUPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD37660)
#define RPG_GAMECORE_VCAMERACLOSEUPSHOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD36EE0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraCloseupShot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17012u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_Exit = 0x11u;
    static constexpr ::std::size_t kField_CameraTimelineAssetName = 0x18u;
    static constexpr ::std::size_t kField_TimelineStartTime = 0x20u;
    static constexpr ::std::size_t kField_TimelineFinishTime = 0x28u;
    static constexpr ::std::size_t kField_CloseupShotPath = 0x30u;
    static constexpr ::std::size_t kField_TransTypeFollow = 0x38u;
    static constexpr ::std::size_t kField_FollowOffset = 0x40u;
    static constexpr ::std::size_t kField_TransTypeAim = 0x50u;
    static constexpr ::std::size_t kField_AimOffset = 0x58u;
    static constexpr ::std::size_t kField_Override = 0x64u;
    static constexpr ::std::size_t kField_PauseTime = 0x68u;
    static constexpr ::std::size_t kField_LightTeamCenterOffset = 0x6Cu;
    static constexpr ::std::size_t kField_LightTeamCustomizeFormationName = 0x70u;
    static constexpr ::std::size_t kField_DarkTeamCenterOffset = 0x78u;
    static constexpr ::std::size_t kField_DarkTeamCustomizeFormationName = 0x80u;
    static constexpr ::std::size_t kField_StageRootOffset = 0x88u;
    static constexpr ::std::size_t kField_KeepLastFrame = 0x8Cu;
    static constexpr ::std::size_t kField_HideMonsterEffect = 0x8Du;
    static constexpr ::std::size_t kField_ProcedureConfig = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD37660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD36EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraCloseupShot_TypeDefinitionIndex = 17012u;
#pragma pack(push, 1)
class VCameraCloseupShot : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::System::Boolean Exit; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* CameraTimelineAssetName; // 0x18
    ::RPG::GameCore::DynamicFloat* TimelineStartTime; // 0x20
    ::RPG::GameCore::DynamicFloat* TimelineFinishTime; // 0x28
    ::System::String* CloseupShotPath; // 0x30
    ::RPG::GameCore::TargetEvaluator* TransTypeFollow; // 0x38
    ::RPG::MVector3 FollowOffset; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::TargetEvaluator* TransTypeAim; // 0x50
    ::RPG::MVector3 AimOffset; // 0x58
    ::System::Boolean Override; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single PauseTime; // 0x68
    ::System::Single LightTeamCenterOffset; // 0x6C
    ::System::String* LightTeamCustomizeFormationName; // 0x70
    ::System::Single DarkTeamCenterOffset; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* DarkTeamCustomizeFormationName; // 0x80
    ::System::Single StageRootOffset; // 0x88
    ::System::Boolean KeepLastFrame; // 0x8C
    ::System::Boolean HideMonsterEffect; // 0x8D
    ::std::uint8_t _pad_0x8E[0x2];
    ::RPG::GameCore::CloseupShotProcedureConfig* ProcedureConfig; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD37660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACLOSEUPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACLOSEUPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraCloseupShot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD36EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraCloseupShot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACLOSEUPSHOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraCloseupShot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACLOSEUPSHOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraCloseupShot) == 0x98, "VCameraCloseupShot size mismatch");
static_assert(offsetof(VCameraCloseupShot, ExportToJson) == 0x10, "VCameraCloseupShot.ExportToJson offset mismatch");
static_assert(offsetof(VCameraCloseupShot, Exit) == 0x11, "VCameraCloseupShot.Exit offset mismatch");
static_assert(offsetof(VCameraCloseupShot, CameraTimelineAssetName) == 0x18, "VCameraCloseupShot.CameraTimelineAssetName offset mismatch");
static_assert(offsetof(VCameraCloseupShot, TimelineStartTime) == 0x20, "VCameraCloseupShot.TimelineStartTime offset mismatch");
static_assert(offsetof(VCameraCloseupShot, TimelineFinishTime) == 0x28, "VCameraCloseupShot.TimelineFinishTime offset mismatch");
static_assert(offsetof(VCameraCloseupShot, CloseupShotPath) == 0x30, "VCameraCloseupShot.CloseupShotPath offset mismatch");
static_assert(offsetof(VCameraCloseupShot, TransTypeFollow) == 0x38, "VCameraCloseupShot.TransTypeFollow offset mismatch");
static_assert(offsetof(VCameraCloseupShot, FollowOffset) == 0x40, "VCameraCloseupShot.FollowOffset offset mismatch");
static_assert(offsetof(VCameraCloseupShot, TransTypeAim) == 0x50, "VCameraCloseupShot.TransTypeAim offset mismatch");
static_assert(offsetof(VCameraCloseupShot, AimOffset) == 0x58, "VCameraCloseupShot.AimOffset offset mismatch");
static_assert(offsetof(VCameraCloseupShot, Override) == 0x64, "VCameraCloseupShot.Override offset mismatch");
static_assert(offsetof(VCameraCloseupShot, PauseTime) == 0x68, "VCameraCloseupShot.PauseTime offset mismatch");
static_assert(offsetof(VCameraCloseupShot, LightTeamCenterOffset) == 0x6C, "VCameraCloseupShot.LightTeamCenterOffset offset mismatch");
static_assert(offsetof(VCameraCloseupShot, LightTeamCustomizeFormationName) == 0x70, "VCameraCloseupShot.LightTeamCustomizeFormationName offset mismatch");
static_assert(offsetof(VCameraCloseupShot, DarkTeamCenterOffset) == 0x78, "VCameraCloseupShot.DarkTeamCenterOffset offset mismatch");
static_assert(offsetof(VCameraCloseupShot, DarkTeamCustomizeFormationName) == 0x80, "VCameraCloseupShot.DarkTeamCustomizeFormationName offset mismatch");
static_assert(offsetof(VCameraCloseupShot, StageRootOffset) == 0x88, "VCameraCloseupShot.StageRootOffset offset mismatch");
static_assert(offsetof(VCameraCloseupShot, KeepLastFrame) == 0x8C, "VCameraCloseupShot.KeepLastFrame offset mismatch");
static_assert(offsetof(VCameraCloseupShot, HideMonsterEffect) == 0x8D, "VCameraCloseupShot.HideMonsterEffect offset mismatch");
static_assert(offsetof(VCameraCloseupShot, ProcedureConfig) == 0x90, "VCameraCloseupShot.ProcedureConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
