#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvancedFollowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FollowTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_FollowMode.h"

#define RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB37D30)
#define RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB37CA0)
#define RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB37D90)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_FollowTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21103u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_FollowTargetType = 0x1Cu;
    static constexpr ::std::size_t kField_CustomFollowTarget = 0x20u;
    static constexpr ::std::size_t kField_MotionFlag = 0x28u;
    static constexpr ::std::size_t kField_WaitProtectTime = 0x2Cu;
    static constexpr ::std::size_t kField_WaitActionTime = 0x30u;
    static constexpr ::std::size_t kField_WaitActionTask = 0x38u;
    static constexpr ::std::size_t kField_TransferDistance = 0x40u;
    static constexpr ::std::size_t kField_EnterRushDistance = 0x44u;
    static constexpr ::std::size_t kField_ExitRushDistance = 0x48u;
    static constexpr ::std::size_t kField_RushChangeProtectTime = 0x4Cu;
    static constexpr ::std::size_t kField_ProtectTransferDistance = 0x50u;
    static constexpr ::std::size_t kField_KeepDistance = 0x54u;
    static constexpr ::std::size_t kField_FollowDistance = 0x58u;
    static constexpr ::std::size_t kField_PuppyKeepMax = 0x5Cu;
    static constexpr ::std::size_t kField_PuppyKeepMin = 0x60u;
    static constexpr ::std::size_t kField_PuppyKeepAngle = 0x64u;
    static constexpr ::std::size_t kField_PuppyKeepAngleExclude = 0x68u;
    static constexpr ::std::size_t kField_PuppyEnterFollowOffset = 0x6Cu;
    static constexpr ::std::size_t kField_PuppySpeedCurveAsset = 0x70u;
    static constexpr ::std::size_t kField_PuppyAcceleration = 0x78u;
    static constexpr ::std::size_t kField_NavigationTestThreshold = 0x7Cu;
    static constexpr ::std::size_t kField_FollowType = 0x80u;
    static constexpr ::std::size_t kField_StartFollowDistance = 0x84u;
    static constexpr ::std::size_t kField_StartFollowThreshold = 0x88u;
    static constexpr ::std::size_t kField_ChooseSideInterval = 0x8Cu;
    static constexpr ::std::size_t kField_ChooseSlotInterval = 0x90u;
    static constexpr ::std::size_t kField_PreferSlotIDs = 0x98u;
    static constexpr ::std::size_t kField_PredictTime = 0xA0u;
    static constexpr ::std::size_t kField_Halflife = 0xA4u;
    static constexpr ::std::size_t kField_TeleportDistance = 0xA8u;
    static constexpr ::std::size_t kField_NeedFaceToTarget = 0xACu;
    static constexpr ::std::size_t kField_FaceToTargetInternal = 0xB0u;
    static constexpr ::std::size_t kField_FaceToTargetAngle = 0xB4u;
    static constexpr ::std::size_t kField_EnableFollowSpeedRootMotionCompensation = 0xB8u;
    static constexpr ::std::size_t kField_TeleportOnEnter = 0xC0u;
    static constexpr ::std::size_t kField_PacManFollowConfig = 0xC8u;
    static constexpr ::std::size_t kField_NeedAvoid = 0xD0u;
    static constexpr ::std::size_t kField_StartAvoidDistance = 0xD4u;
    static constexpr ::std::size_t kField_StartAvoidTime = 0xD8u;
    static constexpr ::std::size_t kField_NoTeleportInCamera = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB37D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB37CA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB37D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_FollowTarget_TypeDefinitionIndex = 21103u;
#pragma pack(push, 1)
class ST_Main_FollowTarget : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::ST_FollowMode Mode; // 0x18
    ::RPG::GameCore::FollowTargetType FollowTargetType; // 0x1C
    ::RPG::GameCore::TargetEvaluator* CustomFollowTarget; // 0x20
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x28
    ::System::Single WaitProtectTime; // 0x2C
    ::System::Single WaitActionTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TaskConfig* WaitActionTask; // 0x38
    ::System::Single TransferDistance; // 0x40
    ::System::Single EnterRushDistance; // 0x44
    ::System::Single ExitRushDistance; // 0x48
    ::System::Single RushChangeProtectTime; // 0x4C
    ::System::Single ProtectTransferDistance; // 0x50
    ::System::Single KeepDistance; // 0x54
    ::System::Single FollowDistance; // 0x58
    ::System::Single PuppyKeepMax; // 0x5C
    ::System::Single PuppyKeepMin; // 0x60
    ::System::Single PuppyKeepAngle; // 0x64
    ::System::Single PuppyKeepAngleExclude; // 0x68
    ::System::Single PuppyEnterFollowOffset; // 0x6C
    ::System::String* PuppySpeedCurveAsset; // 0x70
    ::System::Single PuppyAcceleration; // 0x78
    ::System::Single NavigationTestThreshold; // 0x7C
    ::RPG::GameCore::AdvancedFollowType FollowType; // 0x80
    ::System::Single StartFollowDistance; // 0x84
    ::System::Single StartFollowThreshold; // 0x88
    ::System::Single ChooseSideInterval; // 0x8C
    ::System::Single ChooseSlotInterval; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppArray<::System::Int32>* PreferSlotIDs; // 0x98
    ::System::Single PredictTime; // 0xA0
    ::System::Single Halflife; // 0xA4
    ::System::Single TeleportDistance; // 0xA8
    ::System::Boolean NeedFaceToTarget; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Single FaceToTargetInternal; // 0xB0
    ::System::Single FaceToTargetAngle; // 0xB4
    ::System::Boolean EnableFollowSpeedRootMotionCompensation; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::System::String* TeleportOnEnter; // 0xC0
    ::PDALKEOJELE* PacManFollowConfig; // 0xC8
    ::System::Boolean NeedAvoid; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single StartAvoidDistance; // 0xD4
    ::System::Single StartAvoidTime; // 0xD8
    ::System::Boolean NoTeleportInCamera; // 0xDC
    ::std::uint8_t _tail_pad_0xDD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB37D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_FollowTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB37CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_FollowTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_FollowTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_FollowTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_FollowTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_FollowTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_FOLLOWTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_FollowTarget) == 0xE0, "ST_Main_FollowTarget size mismatch");
static_assert(offsetof(ST_Main_FollowTarget, Mode) == 0x18, "ST_Main_FollowTarget.Mode offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, FollowTargetType) == 0x1C, "ST_Main_FollowTarget.FollowTargetType offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, CustomFollowTarget) == 0x20, "ST_Main_FollowTarget.CustomFollowTarget offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, MotionFlag) == 0x28, "ST_Main_FollowTarget.MotionFlag offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, WaitProtectTime) == 0x2C, "ST_Main_FollowTarget.WaitProtectTime offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, WaitActionTime) == 0x30, "ST_Main_FollowTarget.WaitActionTime offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, WaitActionTask) == 0x38, "ST_Main_FollowTarget.WaitActionTask offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, TransferDistance) == 0x40, "ST_Main_FollowTarget.TransferDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, EnterRushDistance) == 0x44, "ST_Main_FollowTarget.EnterRushDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, ExitRushDistance) == 0x48, "ST_Main_FollowTarget.ExitRushDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, RushChangeProtectTime) == 0x4C, "ST_Main_FollowTarget.RushChangeProtectTime offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, ProtectTransferDistance) == 0x50, "ST_Main_FollowTarget.ProtectTransferDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, KeepDistance) == 0x54, "ST_Main_FollowTarget.KeepDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, FollowDistance) == 0x58, "ST_Main_FollowTarget.FollowDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyKeepMax) == 0x5C, "ST_Main_FollowTarget.PuppyKeepMax offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyKeepMin) == 0x60, "ST_Main_FollowTarget.PuppyKeepMin offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyKeepAngle) == 0x64, "ST_Main_FollowTarget.PuppyKeepAngle offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyKeepAngleExclude) == 0x68, "ST_Main_FollowTarget.PuppyKeepAngleExclude offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyEnterFollowOffset) == 0x6C, "ST_Main_FollowTarget.PuppyEnterFollowOffset offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppySpeedCurveAsset) == 0x70, "ST_Main_FollowTarget.PuppySpeedCurveAsset offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PuppyAcceleration) == 0x78, "ST_Main_FollowTarget.PuppyAcceleration offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, NavigationTestThreshold) == 0x7C, "ST_Main_FollowTarget.NavigationTestThreshold offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, FollowType) == 0x80, "ST_Main_FollowTarget.FollowType offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, StartFollowDistance) == 0x84, "ST_Main_FollowTarget.StartFollowDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, StartFollowThreshold) == 0x88, "ST_Main_FollowTarget.StartFollowThreshold offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, ChooseSideInterval) == 0x8C, "ST_Main_FollowTarget.ChooseSideInterval offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, ChooseSlotInterval) == 0x90, "ST_Main_FollowTarget.ChooseSlotInterval offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PreferSlotIDs) == 0x98, "ST_Main_FollowTarget.PreferSlotIDs offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PredictTime) == 0xA0, "ST_Main_FollowTarget.PredictTime offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, Halflife) == 0xA4, "ST_Main_FollowTarget.Halflife offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, TeleportDistance) == 0xA8, "ST_Main_FollowTarget.TeleportDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, NeedFaceToTarget) == 0xAC, "ST_Main_FollowTarget.NeedFaceToTarget offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, FaceToTargetInternal) == 0xB0, "ST_Main_FollowTarget.FaceToTargetInternal offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, FaceToTargetAngle) == 0xB4, "ST_Main_FollowTarget.FaceToTargetAngle offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, EnableFollowSpeedRootMotionCompensation) == 0xB8, "ST_Main_FollowTarget.EnableFollowSpeedRootMotionCompensation offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, TeleportOnEnter) == 0xC0, "ST_Main_FollowTarget.TeleportOnEnter offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, PacManFollowConfig) == 0xC8, "ST_Main_FollowTarget.PacManFollowConfig offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, NeedAvoid) == 0xD0, "ST_Main_FollowTarget.NeedAvoid offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, StartAvoidDistance) == 0xD4, "ST_Main_FollowTarget.StartAvoidDistance offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, StartAvoidTime) == 0xD8, "ST_Main_FollowTarget.StartAvoidTime offset mismatch");
static_assert(offsetof(ST_Main_FollowTarget, NoTeleportInCamera) == 0xDC, "ST_Main_FollowTarget.NoTeleportInCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
