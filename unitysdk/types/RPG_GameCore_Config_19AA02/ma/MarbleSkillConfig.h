#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLESKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90E030)
#define RPG_GAMECORE_MARBLESKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90D960)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17680u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPerformance = 0x10u;
    static constexpr ::std::size_t kField_OnLaunch = 0x18u;
    static constexpr ::std::size_t kField_OnHitBeforeDeal = 0x20u;
    static constexpr ::std::size_t kField_OnHitAfterDeal = 0x28u;
    static constexpr ::std::size_t kField_OnHitNoDeal = 0x30u;
    static constexpr ::std::size_t kField_OnRoundStart = 0x38u;
    static constexpr ::std::size_t kField_OnRoundEnd = 0x40u;
    static constexpr ::std::size_t kField_OnTurnStart = 0x48u;
    static constexpr ::std::size_t kField_OnActionStart = 0x50u;
    static constexpr ::std::size_t kField_OnActionEnd = 0x58u;
    static constexpr ::std::size_t kField_OnHpChange = 0x60u;
    static constexpr ::std::size_t kField_OnUnlock = 0x68u;
    static constexpr ::std::size_t kField_OnKill = 0x70u;
    static constexpr ::std::size_t kField_OnDie = 0x78u;
    static constexpr ::std::size_t kField_OnRevive = 0x80u;
    static constexpr ::std::size_t kField_OnEnterTrigger = 0x88u;
    static constexpr ::std::size_t kField_OnStopInTrigger = 0x90u;
    static constexpr ::std::size_t kField_OnDoDamage = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90E030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90D960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSkillConfig_TypeDefinitionIndex = 17680u;
#pragma pack(push, 1)
class MarbleSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnPerformance; // 0x10
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnLaunch; // 0x18
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnHitBeforeDeal; // 0x20
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnHitAfterDeal; // 0x28
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnHitNoDeal; // 0x30
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnRoundStart; // 0x38
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnRoundEnd; // 0x40
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnTurnStart; // 0x48
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnActionStart; // 0x50
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnActionEnd; // 0x58
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnHpChange; // 0x60
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnUnlock; // 0x68
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnKill; // 0x70
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnDie; // 0x78
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnRevive; // 0x80
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnEnterTrigger; // 0x88
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnStopInTrigger; // 0x90
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnDoDamage; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSkillConfig) == 0xA0, "MarbleSkillConfig size mismatch");
static_assert(offsetof(MarbleSkillConfig, OnPerformance) == 0x10, "MarbleSkillConfig.OnPerformance offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnLaunch) == 0x18, "MarbleSkillConfig.OnLaunch offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnHitBeforeDeal) == 0x20, "MarbleSkillConfig.OnHitBeforeDeal offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnHitAfterDeal) == 0x28, "MarbleSkillConfig.OnHitAfterDeal offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnHitNoDeal) == 0x30, "MarbleSkillConfig.OnHitNoDeal offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnRoundStart) == 0x38, "MarbleSkillConfig.OnRoundStart offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnRoundEnd) == 0x40, "MarbleSkillConfig.OnRoundEnd offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnTurnStart) == 0x48, "MarbleSkillConfig.OnTurnStart offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnActionStart) == 0x50, "MarbleSkillConfig.OnActionStart offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnActionEnd) == 0x58, "MarbleSkillConfig.OnActionEnd offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnHpChange) == 0x60, "MarbleSkillConfig.OnHpChange offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnUnlock) == 0x68, "MarbleSkillConfig.OnUnlock offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnKill) == 0x70, "MarbleSkillConfig.OnKill offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnDie) == 0x78, "MarbleSkillConfig.OnDie offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnRevive) == 0x80, "MarbleSkillConfig.OnRevive offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnEnterTrigger) == 0x88, "MarbleSkillConfig.OnEnterTrigger offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnStopInTrigger) == 0x90, "MarbleSkillConfig.OnStopInTrigger offset mismatch");
static_assert(offsetof(MarbleSkillConfig, OnDoDamage) == 0x98, "MarbleSkillConfig.OnDoDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
