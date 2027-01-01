#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6456F0)
#define RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63F9E0)
#define RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F645700)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleLaserSplitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16270u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScaleMultiplier = 0x10u;
    static constexpr ::std::size_t kField_DamageMultiplier = 0x14u;
    static constexpr ::std::size_t kField_FireAttachPointName = 0x18u;
    static constexpr ::std::size_t kField_OnHitCallback = 0x20u;
    static constexpr ::std::size_t kField_EffectTiers = 0x28u;
    static constexpr ::std::size_t kField_HitEffectTiers = 0x30u;
    static constexpr ::std::size_t kField_TotalLines = 0x38u;
    static constexpr ::std::size_t kField_Radius = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6456F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63F9E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F645700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleLaserSplitConfig_TypeDefinitionIndex = 16270u;
#pragma pack(push, 1)
class ChenLingBattleLaserSplitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ScaleMultiplier; // 0x10
    ::System::Single DamageMultiplier; // 0x14
    ::System::String* FireAttachPointName; // 0x18
    ::RPG::GameCore::ChenLingBattleTriggerCallback* OnHitCallback; // 0x20
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* EffectTiers; // 0x28
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* HitEffectTiers; // 0x30
    ::System::UInt32 TotalLines; // 0x38
    ::System::Single Radius; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6456F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleLaserSplitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleLaserSplitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleLaserSplitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleLaserSplitConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F645700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleLaserSplitConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleLaserSplitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLELASERSPLITCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleLaserSplitConfig) == 0x40, "ChenLingBattleLaserSplitConfig size mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, ScaleMultiplier) == 0x10, "ChenLingBattleLaserSplitConfig.ScaleMultiplier offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, DamageMultiplier) == 0x14, "ChenLingBattleLaserSplitConfig.DamageMultiplier offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, FireAttachPointName) == 0x18, "ChenLingBattleLaserSplitConfig.FireAttachPointName offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, OnHitCallback) == 0x20, "ChenLingBattleLaserSplitConfig.OnHitCallback offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, EffectTiers) == 0x28, "ChenLingBattleLaserSplitConfig.EffectTiers offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, HitEffectTiers) == 0x30, "ChenLingBattleLaserSplitConfig.HitEffectTiers offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, TotalLines) == 0x38, "ChenLingBattleLaserSplitConfig.TotalLines offset mismatch");
static_assert(offsetof(ChenLingBattleLaserSplitConfig, Radius) == 0x3C, "ChenLingBattleLaserSplitConfig.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
