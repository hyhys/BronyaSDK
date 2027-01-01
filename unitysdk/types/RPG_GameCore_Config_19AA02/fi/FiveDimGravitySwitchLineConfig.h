#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GravitySwitchLineJumpEnergyMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F763140)
#define RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F763110)
#define RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F763150)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGravitySwitchLineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19375u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsGravitySwitchLine = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveValues = 0x20u;
    static constexpr ::std::size_t kField_InactiveValues = 0x28u;
    static constexpr ::std::size_t kField_Length = 0x30u;
    static constexpr ::std::size_t kField_ModifyJumpEnergy = 0x34u;
    static constexpr ::std::size_t kField_AddJumpCoolDown = 0x38u;
    static constexpr ::std::size_t kField_EnableOverrideMaxFallSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_OverrideMaxFallSpeed = 0x40u;
    static constexpr ::std::size_t kField_TriggerHeight = 0x44u;
    static constexpr ::std::size_t kField_TriggerOffset = 0x48u;
    static constexpr ::std::size_t kField_LineTraceEffectPath = 0x50u;
    static constexpr ::std::size_t kField_DeactiveLineTraceEffectPath = 0x58u;
    static constexpr ::std::size_t kField_PassGravityLineEffectPath = 0x60u;
    static constexpr ::std::size_t kField_PassGravityLineEffectPathNotFollowRotation = 0x68u;
    static constexpr ::std::size_t kField_EffectLengthScaleFactor = 0x70u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x74u;
    static constexpr ::std::size_t kField_InactiveEvent = 0x78u;
    static constexpr ::std::size_t kField_ActiveEvent = 0x80u;
    static constexpr ::std::size_t kField_PlayerThroughEvent = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F763140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F763110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F763150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGravitySwitchLineConfig_TypeDefinitionIndex = 19375u;
#pragma pack(push, 1)
class FiveDimGravitySwitchLineConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsGravitySwitchLine; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x20
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x28
    ::System::Single Length; // 0x30
    ::RPG::GameCore::GravitySwitchLineJumpEnergyMode ModifyJumpEnergy; // 0x34
    ::System::Single AddJumpCoolDown; // 0x38
    ::System::Boolean EnableOverrideMaxFallSpeed; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single OverrideMaxFallSpeed; // 0x40
    ::System::Single TriggerHeight; // 0x44
    ::System::Single TriggerOffset; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* LineTraceEffectPath; // 0x50
    ::System::String* DeactiveLineTraceEffectPath; // 0x58
    ::System::String* PassGravityLineEffectPath; // 0x60
    ::System::String* PassGravityLineEffectPathNotFollowRotation; // 0x68
    ::System::Single EffectLengthScaleFactor; // 0x70
    ::System::Boolean SendEventOnInit; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPG::GameCore::LittleGameEvent* InactiveEvent; // 0x78
    ::RPG::GameCore::LittleGameEvent* ActiveEvent; // 0x80
    ::RPG::GameCore::LittleGameEvent* PlayerThroughEvent; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F763140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravitySwitchLineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F763110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravitySwitchLineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravitySwitchLineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravitySwitchLineConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F763150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravitySwitchLineConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravitySwitchLineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYSWITCHLINECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGravitySwitchLineConfig) == 0x90, "FiveDimGravitySwitchLineConfig size mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, IsGravitySwitchLine) == 0x10, "FiveDimGravitySwitchLineConfig.IsGravitySwitchLine offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, BindLevelVarName) == 0x18, "FiveDimGravitySwitchLineConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, ActiveValues) == 0x20, "FiveDimGravitySwitchLineConfig.ActiveValues offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, InactiveValues) == 0x28, "FiveDimGravitySwitchLineConfig.InactiveValues offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, Length) == 0x30, "FiveDimGravitySwitchLineConfig.Length offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, ModifyJumpEnergy) == 0x34, "FiveDimGravitySwitchLineConfig.ModifyJumpEnergy offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, AddJumpCoolDown) == 0x38, "FiveDimGravitySwitchLineConfig.AddJumpCoolDown offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, EnableOverrideMaxFallSpeed) == 0x3C, "FiveDimGravitySwitchLineConfig.EnableOverrideMaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, OverrideMaxFallSpeed) == 0x40, "FiveDimGravitySwitchLineConfig.OverrideMaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, TriggerHeight) == 0x44, "FiveDimGravitySwitchLineConfig.TriggerHeight offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, TriggerOffset) == 0x48, "FiveDimGravitySwitchLineConfig.TriggerOffset offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, LineTraceEffectPath) == 0x50, "FiveDimGravitySwitchLineConfig.LineTraceEffectPath offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, DeactiveLineTraceEffectPath) == 0x58, "FiveDimGravitySwitchLineConfig.DeactiveLineTraceEffectPath offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, PassGravityLineEffectPath) == 0x60, "FiveDimGravitySwitchLineConfig.PassGravityLineEffectPath offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, PassGravityLineEffectPathNotFollowRotation) == 0x68, "FiveDimGravitySwitchLineConfig.PassGravityLineEffectPathNotFollowRotation offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, EffectLengthScaleFactor) == 0x70, "FiveDimGravitySwitchLineConfig.EffectLengthScaleFactor offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, SendEventOnInit) == 0x74, "FiveDimGravitySwitchLineConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, InactiveEvent) == 0x78, "FiveDimGravitySwitchLineConfig.InactiveEvent offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, ActiveEvent) == 0x80, "FiveDimGravitySwitchLineConfig.ActiveEvent offset mismatch");
static_assert(offsetof(FiveDimGravitySwitchLineConfig, PlayerThroughEvent) == 0x88, "FiveDimGravitySwitchLineConfig.PlayerThroughEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
