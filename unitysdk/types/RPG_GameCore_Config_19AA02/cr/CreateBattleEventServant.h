#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B4580)
#define RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B4540)
#define RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B45A0)

namespace RPG::GameCore {
namespace offsets {
struct CreateBattleEventServant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24524u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerAllBlockedBECallbacks = 0x18u;
    static constexpr ::std::size_t kField_EventID = 0x20u;
    static constexpr ::std::size_t kField_SummonerBE = 0x28u;
    static constexpr ::std::size_t kField_InheritHPRatio = 0x30u;
    static constexpr ::std::size_t kField_InheritSpeedRatio = 0x38u;
    static constexpr ::std::size_t kField_OnlyAllowHealBySelfOrSummoner = 0x40u;
    static constexpr ::std::size_t kField_TriggerRedBreakCallbacks = 0x41u;
    static constexpr ::std::size_t kField_DynamicValues = 0x48u;
    static constexpr ::std::size_t kField_Team = 0x50u;
    static constexpr ::std::size_t kField_TotalDamageTeam = 0x54u;
    static constexpr ::std::size_t kField_OnBeforeCreateCallback = 0x58u;
    static constexpr ::std::size_t kField_OnBattleEventCreate = 0x60u;
    static constexpr ::std::size_t kField_IsDynamicPreload = 0x68u;
    static constexpr ::std::size_t kField_AllowDuplicate = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B4580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B4540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B45A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateBattleEventServant_TypeDefinitionIndex = 24524u;
#pragma pack(push, 1)
class CreateBattleEventServant : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean TriggerAllBlockedBECallbacks; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* EventID; // 0x20
    ::RPG::GameCore::TargetEvaluator* SummonerBE; // 0x28
    ::RPG::GameCore::DynamicFloat* InheritHPRatio; // 0x30
    ::RPG::GameCore::DynamicFloat* InheritSpeedRatio; // 0x38
    ::System::Boolean OnlyAllowHealBySelfOrSummoner; // 0x40
    ::System::Boolean TriggerRedBreakCallbacks; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x48
    ::RPG::GameCore::TeamType Team; // 0x50
    ::RPG::GameCore::TeamType TotalDamageTeam; // 0x54
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeCreateCallback; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBattleEventCreate; // 0x60
    ::System::Boolean IsDynamicPreload; // 0x68
    ::System::Boolean AllowDuplicate; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventServant**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEventServant** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventServant**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventServant*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEventServant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTSERVANT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateBattleEventServant) == 0x70, "CreateBattleEventServant size mismatch");
static_assert(offsetof(CreateBattleEventServant, TriggerAllBlockedBECallbacks) == 0x18, "CreateBattleEventServant.TriggerAllBlockedBECallbacks offset mismatch");
static_assert(offsetof(CreateBattleEventServant, EventID) == 0x20, "CreateBattleEventServant.EventID offset mismatch");
static_assert(offsetof(CreateBattleEventServant, SummonerBE) == 0x28, "CreateBattleEventServant.SummonerBE offset mismatch");
static_assert(offsetof(CreateBattleEventServant, InheritHPRatio) == 0x30, "CreateBattleEventServant.InheritHPRatio offset mismatch");
static_assert(offsetof(CreateBattleEventServant, InheritSpeedRatio) == 0x38, "CreateBattleEventServant.InheritSpeedRatio offset mismatch");
static_assert(offsetof(CreateBattleEventServant, OnlyAllowHealBySelfOrSummoner) == 0x40, "CreateBattleEventServant.OnlyAllowHealBySelfOrSummoner offset mismatch");
static_assert(offsetof(CreateBattleEventServant, TriggerRedBreakCallbacks) == 0x41, "CreateBattleEventServant.TriggerRedBreakCallbacks offset mismatch");
static_assert(offsetof(CreateBattleEventServant, DynamicValues) == 0x48, "CreateBattleEventServant.DynamicValues offset mismatch");
static_assert(offsetof(CreateBattleEventServant, Team) == 0x50, "CreateBattleEventServant.Team offset mismatch");
static_assert(offsetof(CreateBattleEventServant, TotalDamageTeam) == 0x54, "CreateBattleEventServant.TotalDamageTeam offset mismatch");
static_assert(offsetof(CreateBattleEventServant, OnBeforeCreateCallback) == 0x58, "CreateBattleEventServant.OnBeforeCreateCallback offset mismatch");
static_assert(offsetof(CreateBattleEventServant, OnBattleEventCreate) == 0x60, "CreateBattleEventServant.OnBattleEventCreate offset mismatch");
static_assert(offsetof(CreateBattleEventServant, IsDynamicPreload) == 0x68, "CreateBattleEventServant.IsDynamicPreload offset mismatch");
static_assert(offsetof(CreateBattleEventServant, AllowDuplicate) == 0x69, "CreateBattleEventServant.AllowDuplicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
