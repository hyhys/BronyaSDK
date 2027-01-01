#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMPORTALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F772BD0)
#define RPG_GAMECORE_FIVEDIMPORTALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F772BA0)
#define RPG_GAMECORE_FIVEDIMPORTALCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F772BE0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPortalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19340u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPortal = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_LockValues = 0x20u;
    static constexpr ::std::size_t kField_UnlockValues = 0x28u;
    static constexpr ::std::size_t kField_TriggerShape = 0x30u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x38u;
    static constexpr ::std::size_t kField_HasCustomTeleport = 0x40u;
    static constexpr ::std::size_t kField_Target = 0x48u;
    static constexpr ::std::size_t kField_SyncLoadTargetLevel = 0x50u;
    static constexpr ::std::size_t kField_NoCameraBlend = 0x51u;
    static constexpr ::std::size_t kField_TriggerFiveDimLoadingView = 0x52u;
    static constexpr ::std::size_t kField_AvatarFacingLeft = 0x53u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x54u;
    static constexpr ::std::size_t kField_LockEvent = 0x58u;
    static constexpr ::std::size_t kField_UnlockEvent = 0x60u;
    static constexpr ::std::size_t kField_PortalInteractEvent = 0x68u;
    static constexpr ::std::size_t kField_StartTeleportEvent = 0x70u;
    static constexpr ::std::size_t kField_TeleportFinishEvent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F772BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F772BA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F772BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPortalConfig_TypeDefinitionIndex = 19340u;
#pragma pack(push, 1)
class FiveDimPortalConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPortal; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* LockValues; // 0x20
    ::Il2CppArray<::System::Int16>* UnlockValues; // 0x28
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x30
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x38
    ::System::Boolean HasCustomTeleport; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::FiveDimPortalTarget* Target; // 0x48
    ::System::Boolean SyncLoadTargetLevel; // 0x50
    ::System::Boolean NoCameraBlend; // 0x51
    ::System::Boolean TriggerFiveDimLoadingView; // 0x52
    ::System::Boolean AvatarFacingLeft; // 0x53
    ::System::Boolean SendEventOnInit; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::LittleGameEvent* LockEvent; // 0x58
    ::RPG::GameCore::LittleGameEvent* UnlockEvent; // 0x60
    ::RPG::GameCore::LittleGameEvent* PortalInteractEvent; // 0x68
    ::RPG::GameCore::LittleGameEvent* StartTeleportEvent; // 0x70
    ::RPG::GameCore::LittleGameEvent* TeleportFinishEvent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F772BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPORTALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPORTALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F772BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPortalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPORTALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPORTALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F772BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPortalConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPORTALCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPORTALCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPortalConfig) == 0x80, "FiveDimPortalConfig size mismatch");
static_assert(offsetof(FiveDimPortalConfig, IsPortal) == 0x10, "FiveDimPortalConfig.IsPortal offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, BindLevelVarName) == 0x18, "FiveDimPortalConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, LockValues) == 0x20, "FiveDimPortalConfig.LockValues offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, UnlockValues) == 0x28, "FiveDimPortalConfig.UnlockValues offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, TriggerShape) == 0x30, "FiveDimPortalConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, InteractButtonConfig) == 0x38, "FiveDimPortalConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, HasCustomTeleport) == 0x40, "FiveDimPortalConfig.HasCustomTeleport offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, Target) == 0x48, "FiveDimPortalConfig.Target offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, SyncLoadTargetLevel) == 0x50, "FiveDimPortalConfig.SyncLoadTargetLevel offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, NoCameraBlend) == 0x51, "FiveDimPortalConfig.NoCameraBlend offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, TriggerFiveDimLoadingView) == 0x52, "FiveDimPortalConfig.TriggerFiveDimLoadingView offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, AvatarFacingLeft) == 0x53, "FiveDimPortalConfig.AvatarFacingLeft offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, SendEventOnInit) == 0x54, "FiveDimPortalConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, LockEvent) == 0x58, "FiveDimPortalConfig.LockEvent offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, UnlockEvent) == 0x60, "FiveDimPortalConfig.UnlockEvent offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, PortalInteractEvent) == 0x68, "FiveDimPortalConfig.PortalInteractEvent offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, StartTeleportEvent) == 0x70, "FiveDimPortalConfig.StartTeleportEvent offset mismatch");
static_assert(offsetof(FiveDimPortalConfig, TeleportFinishEvent) == 0x78, "FiveDimPortalConfig.TeleportFinishEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
