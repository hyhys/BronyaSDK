#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCardinalDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPipeCameraActiveCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F770BC0)
#define RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F770B90)
#define RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F770BD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPipePortalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19354u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPipePortal = 0x10u;
    static constexpr ::std::size_t kField_HintTrigger = 0x18u;
    static constexpr ::std::size_t kField_Direction = 0x20u;
    static constexpr ::std::size_t kField_VerticalOffset = 0x24u;
    static constexpr ::std::size_t kField_HorizontalOffset = 0x28u;
    static constexpr ::std::size_t kField_CenterTolerance = 0x2Cu;
    static constexpr ::std::size_t kField_SnapTolerance = 0x30u;
    static constexpr ::std::size_t kField_SnapLerpDuration = 0x34u;
    static constexpr ::std::size_t kField_InDistance = 0x38u;
    static constexpr ::std::size_t kField_OutExtraDistance = 0x3Cu;
    static constexpr ::std::size_t kField_HasValidTarget = 0x40u;
    static constexpr ::std::size_t kField_HasCustomTeleport = 0x41u;
    static constexpr ::std::size_t kField_Target = 0x48u;
    static constexpr ::std::size_t kField_SyncLoadTargetLevel = 0x50u;
    static constexpr ::std::size_t kField_UsePipeCamera = 0x51u;
    static constexpr ::std::size_t kField_PipeCameraType = 0x54u;
    static constexpr ::std::size_t kField_PipeCameraConfig = 0x58u;
    static constexpr ::std::size_t kField_NoCameraBlend = 0x60u;
    static constexpr ::std::size_t kField_TriggerFiveDimLoadingView = 0x61u;
    static constexpr ::std::size_t kField_ReverseEnterGravity = 0x62u;
    static constexpr ::std::size_t kField_GravityUseNegativeY = 0x63u;
    static constexpr ::std::size_t kField_StartHintEvent = 0x68u;
    static constexpr ::std::size_t kField_StopHintEvent = 0x70u;
    static constexpr ::std::size_t kField_EnterPipeEvent = 0x78u;
    static constexpr ::std::size_t kField_ExitPipeEvent = 0x80u;
    static constexpr ::std::size_t kField_StartTeleportEvent = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F770BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F770B90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F770BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPipePortalConfig_TypeDefinitionIndex = 19354u;
#pragma pack(push, 1)
class FiveDimPipePortalConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPipePortal; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimTriggerShape* HintTrigger; // 0x18
    ::RPG::GameCore::FiveDimCardinalDirection Direction; // 0x20
    ::System::Single VerticalOffset; // 0x24
    ::System::Single HorizontalOffset; // 0x28
    ::System::Single CenterTolerance; // 0x2C
    ::System::Single SnapTolerance; // 0x30
    ::System::Single SnapLerpDuration; // 0x34
    ::System::Single InDistance; // 0x38
    ::System::Single OutExtraDistance; // 0x3C
    ::System::Boolean HasValidTarget; // 0x40
    ::System::Boolean HasCustomTeleport; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::FiveDimPortalTarget* Target; // 0x48
    ::System::Boolean SyncLoadTargetLevel; // 0x50
    ::System::Boolean UsePipeCamera; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::RPG::GameCore::FiveDimPipeCameraActiveCondition PipeCameraType; // 0x54
    ::RPG::GameCore::FiveDimPipeCameraConfig* PipeCameraConfig; // 0x58
    ::System::Boolean NoCameraBlend; // 0x60
    ::System::Boolean TriggerFiveDimLoadingView; // 0x61
    ::System::Boolean ReverseEnterGravity; // 0x62
    ::System::Boolean GravityUseNegativeY; // 0x63
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::LittleGameEvent* StartHintEvent; // 0x68
    ::RPG::GameCore::LittleGameEvent* StopHintEvent; // 0x70
    ::RPG::GameCore::LittleGameEvent* EnterPipeEvent; // 0x78
    ::RPG::GameCore::LittleGameEvent* ExitPipeEvent; // 0x80
    ::RPG::GameCore::LittleGameEvent* StartTeleportEvent; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F770BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPipePortalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F770B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPipePortalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPipePortalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPipePortalConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F770BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPipePortalConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPipePortalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPIPEPORTALCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPipePortalConfig) == 0x90, "FiveDimPipePortalConfig size mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, IsPipePortal) == 0x10, "FiveDimPipePortalConfig.IsPipePortal offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, HintTrigger) == 0x18, "FiveDimPipePortalConfig.HintTrigger offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, Direction) == 0x20, "FiveDimPipePortalConfig.Direction offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, VerticalOffset) == 0x24, "FiveDimPipePortalConfig.VerticalOffset offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, HorizontalOffset) == 0x28, "FiveDimPipePortalConfig.HorizontalOffset offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, CenterTolerance) == 0x2C, "FiveDimPipePortalConfig.CenterTolerance offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, SnapTolerance) == 0x30, "FiveDimPipePortalConfig.SnapTolerance offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, SnapLerpDuration) == 0x34, "FiveDimPipePortalConfig.SnapLerpDuration offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, InDistance) == 0x38, "FiveDimPipePortalConfig.InDistance offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, OutExtraDistance) == 0x3C, "FiveDimPipePortalConfig.OutExtraDistance offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, HasValidTarget) == 0x40, "FiveDimPipePortalConfig.HasValidTarget offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, HasCustomTeleport) == 0x41, "FiveDimPipePortalConfig.HasCustomTeleport offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, Target) == 0x48, "FiveDimPipePortalConfig.Target offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, SyncLoadTargetLevel) == 0x50, "FiveDimPipePortalConfig.SyncLoadTargetLevel offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, UsePipeCamera) == 0x51, "FiveDimPipePortalConfig.UsePipeCamera offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, PipeCameraType) == 0x54, "FiveDimPipePortalConfig.PipeCameraType offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, PipeCameraConfig) == 0x58, "FiveDimPipePortalConfig.PipeCameraConfig offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, NoCameraBlend) == 0x60, "FiveDimPipePortalConfig.NoCameraBlend offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, TriggerFiveDimLoadingView) == 0x61, "FiveDimPipePortalConfig.TriggerFiveDimLoadingView offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, ReverseEnterGravity) == 0x62, "FiveDimPipePortalConfig.ReverseEnterGravity offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, GravityUseNegativeY) == 0x63, "FiveDimPipePortalConfig.GravityUseNegativeY offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, StartHintEvent) == 0x68, "FiveDimPipePortalConfig.StartHintEvent offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, StopHintEvent) == 0x70, "FiveDimPipePortalConfig.StopHintEvent offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, EnterPipeEvent) == 0x78, "FiveDimPipePortalConfig.EnterPipeEvent offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, ExitPipeEvent) == 0x80, "FiveDimPipePortalConfig.ExitPipeEvent offset mismatch");
static_assert(offsetof(FiveDimPipePortalConfig, StartTeleportEvent) == 0x88, "FiveDimPipePortalConfig.StartTeleportEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
