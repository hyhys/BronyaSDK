#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F762DB0)
#define RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F762D80)
#define RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F762DC0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGravityFieldRingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19376u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsGravityFieldRing = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveValues = 0x20u;
    static constexpr ::std::size_t kField_InactiveValues = 0x28u;
    static constexpr ::std::size_t kField_Radius = 0x30u;
    static constexpr ::std::size_t kField_CapsuleRadiusWithOutEntityScale = 0x34u;
    static constexpr ::std::size_t kField_GravityRingRangeEffectPath = 0x38u;
    static constexpr ::std::size_t kField_GravityRingEnterExitEffectPath = 0x40u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x48u;
    static constexpr ::std::size_t kField_InactiveEvent = 0x50u;
    static constexpr ::std::size_t kField_ActiveEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F762DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F762D80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F762DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGravityFieldRingConfig_TypeDefinitionIndex = 19376u;
#pragma pack(push, 1)
class FiveDimGravityFieldRingConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsGravityFieldRing; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x20
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x28
    ::System::Single Radius; // 0x30
    ::System::Single CapsuleRadiusWithOutEntityScale; // 0x34
    ::System::String* GravityRingRangeEffectPath; // 0x38
    ::System::String* GravityRingEnterExitEffectPath; // 0x40
    ::System::Boolean SendEventOnInit; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::GameCore::LittleGameEvent* InactiveEvent; // 0x50
    ::RPG::GameCore::LittleGameEvent* ActiveEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F762DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityFieldRingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F762D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravityFieldRingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityFieldRingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityFieldRingConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F762DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravityFieldRingConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityFieldRingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYFIELDRINGCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGravityFieldRingConfig) == 0x60, "FiveDimGravityFieldRingConfig size mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, IsGravityFieldRing) == 0x10, "FiveDimGravityFieldRingConfig.IsGravityFieldRing offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, BindLevelVarName) == 0x18, "FiveDimGravityFieldRingConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, ActiveValues) == 0x20, "FiveDimGravityFieldRingConfig.ActiveValues offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, InactiveValues) == 0x28, "FiveDimGravityFieldRingConfig.InactiveValues offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, Radius) == 0x30, "FiveDimGravityFieldRingConfig.Radius offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, CapsuleRadiusWithOutEntityScale) == 0x34, "FiveDimGravityFieldRingConfig.CapsuleRadiusWithOutEntityScale offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, GravityRingRangeEffectPath) == 0x38, "FiveDimGravityFieldRingConfig.GravityRingRangeEffectPath offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, GravityRingEnterExitEffectPath) == 0x40, "FiveDimGravityFieldRingConfig.GravityRingEnterExitEffectPath offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, SendEventOnInit) == 0x48, "FiveDimGravityFieldRingConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, InactiveEvent) == 0x50, "FiveDimGravityFieldRingConfig.InactiveEvent offset mismatch");
static_assert(offsetof(FiveDimGravityFieldRingConfig, ActiveEvent) == 0x58, "FiveDimGravityFieldRingConfig.ActiveEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
