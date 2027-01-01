#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ECNEEKNHIOE_CTOR_OFFSET UNITYSDK_OFFSET(0x152322B0)
#define ECNEEKNHIOE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x152329A0)
#define ECNEEKNHIOE_FGBMNAINCEB_OFFSET UNITYSDK_OFFSET(0x152329F0)
#define ECNEEKNHIOE_HGIBBACOEBH_OFFSET UNITYSDK_OFFSET(0x15232A60)
#define ECNEEKNHIOE_HMDIEDFGNEI_OFFSET UNITYSDK_OFFSET(0x152323D0)
#define ECNEEKNHIOE_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0x15232D90)
#define ECNEEKNHIOE_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x15233110)
#define ECNEEKNHIOE_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x15233160)
#define ECNEEKNHIOE_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x15233170)
#define ECNEEKNHIOE_GET_INTENTTYPELIST_OFFSET UNITYSDK_OFFSET(0x15233180)
#define ECNEEKNHIOE_SET_INTENTTYPELIST_OFFSET UNITYSDK_OFFSET(0x15233190)
#define ECNEEKNHIOE_GET_INTENTTYPEUISTATELIST_OFFSET UNITYSDK_OFFSET(0x152331A0)
#define ECNEEKNHIOE_SET_INTENTTYPEUISTATELIST_OFFSET UNITYSDK_OFFSET(0x152331B0)
#define ECNEEKNHIOE_GET_ISBOSS_OFFSET UNITYSDK_OFFSET(0x152331C0)
#define ECNEEKNHIOE_SET_ISBOSS_OFFSET UNITYSDK_OFFSET(0x152331D0)
#define ECNEEKNHIOE_FHIBBCCFNKI_OFFSET UNITYSDK_OFFSET(0x152331E0)
#define ECNEEKNHIOE_BFDIJBJKBMJ_OFFSET UNITYSDK_OFFSET(0x15233250)
#define ECNEEKNHIOE_KEDGCMAEJAN_OFFSET UNITYSDK_OFFSET(0x15232D30)
#define ECNEEKNHIOE_GET_CURHP_OFFSET UNITYSDK_OFFSET(0x152332B0)
#define ECNEEKNHIOE_SET_CURHP_OFFSET UNITYSDK_OFFSET(0x152332C0)
#define ECNEEKNHIOE_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x152332D0)
#define ECNEEKNHIOE_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0x152332E0)
#define ECNEEKNHIOE_GET_PREVIEWHP_OFFSET UNITYSDK_OFFSET(0x152332F0)
#define ECNEEKNHIOE_SET_PREVIEWHP_OFFSET UNITYSDK_OFFSET(0x15233300)
#define ECNEEKNHIOE_GET_CURSHIELD_OFFSET UNITYSDK_OFFSET(0x15233310)
#define ECNEEKNHIOE_SET_CURSHIELD_OFFSET UNITYSDK_OFFSET(0x15233320)
#define ECNEEKNHIOE_GET_PREVIEWSHIELD_OFFSET UNITYSDK_OFFSET(0x15233330)
#define ECNEEKNHIOE_SET_PREVIEWSHIELD_OFFSET UNITYSDK_OFFSET(0x15233340)
#define ECNEEKNHIOE_GET_ISHAVINGSUPERSHIELD_OFFSET UNITYSDK_OFFSET(0x15233350)
#define ECNEEKNHIOE_SET_ISHAVINGSUPERSHIELD_OFFSET UNITYSDK_OFFSET(0x15233360)
#define ECNEEKNHIOE_GET_RANK_OFFSET UNITYSDK_OFFSET(0x15233370)
#define ECNEEKNHIOE_SET_RANK_OFFSET UNITYSDK_OFFSET(0x15233380)
#define ECNEEKNHIOE_GET_CURPHASE_OFFSET UNITYSDK_OFFSET(0x15233390)
#define ECNEEKNHIOE_SET_CURPHASE_OFFSET UNITYSDK_OFFSET(0x152333A0)
#define ECNEEKNHIOE_GET_MAXPHASE_OFFSET UNITYSDK_OFFSET(0x152333B0)
#define ECNEEKNHIOE_SET_MAXPHASE_OFFSET UNITYSDK_OFFSET(0x152333C0)
#define ECNEEKNHIOE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x152333D0)
#define ECNEEKNHIOE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x152333E0)
#define ECNEEKNHIOE_GET_HEADROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0x152333F0)
#define ECNEEKNHIOE_SET_HEADROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0x15233400)
#define ECNEEKNHIOE_GET_ENERGEBARSTATE_OFFSET UNITYSDK_OFFSET(0x15233410)
#define ECNEEKNHIOE_GET_SPECIALMARKSTATE_OFFSET UNITYSDK_OFFSET(0x15233420)
#define ECNEEKNHIOE_GET_STATUSLIST_OFFSET UNITYSDK_OFFSET(0x15233430)
#define ECNEEKNHIOE_GET_BATTLEEVENTMODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0x15233440)
#define ECNEEKNHIOE_GET_SUMMONERENEMY_OFFSET UNITYSDK_OFFSET(0x15233450)
#define ECNEEKNHIOE_SET_SUMMONERENEMY_OFFSET UNITYSDK_OFFSET(0x15233460)
#define ECNEEKNHIOE_GET_SUMMONEDENEMYLIST_OFFSET UNITYSDK_OFFSET(0x15233470)
#define ECNEEKNHIOE_SET_SUMMONEDENEMYLIST_OFFSET UNITYSDK_OFFSET(0x15233480)
#define ECNEEKNHIOE_GET_ISSHOWSTATUSDETAIL_OFFSET UNITYSDK_OFFSET(0x15233490)
#define ECNEEKNHIOE_SET_ISSHOWSTATUSDETAIL_OFFSET UNITYSDK_OFFSET(0x152334A0)
#define ECNEEKNHIOE_GET_ISSHORTHPBAR_OFFSET UNITYSDK_OFFSET(0x152334B0)
#define ECNEEKNHIOE_SET_ISSHORTHPBAR_OFFSET UNITYSDK_OFFSET(0x152334C0)

namespace offsets {
struct ECNEEKNHIOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85714u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadRoundIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnergeBarState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SummonerEnemy_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IntentTypeList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StatusList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SpecialMarkState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SummonedEnemyList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IntentTypeUIStateList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BattleEventModifierHintList_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CurShield_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_MaxPhase_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_PreviewHP_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CurHP_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PreviewShield_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_IsShortHPBar_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_IsHavingSuperShield_k_u_BackingField = 0xA1u;
    static constexpr ::std::size_t kField_m_IsBoss_k_u_BackingField = 0xA2u;
    static constexpr ::std::size_t kField_m_IsShowStatusDetail_k_u_BackingField = 0xA3u;
    static constexpr ::std::size_t kField_m_CurPhase_k_u_BackingField = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152322B0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x152329A0u;
    static constexpr ::std::uintptr_t kRva_FGBMNAINCEB = 0x152329F0u;
    static constexpr ::std::uintptr_t kRva_HGIBBACOEBH = 0x15232A60u;
    static constexpr ::std::uintptr_t kRva_HMDIEDFGNEI = 0x152323D0u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0x15232D90u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x15233110u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x15233160u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0x15233170u;
    static constexpr ::std::uintptr_t kRva_get_IntentTypeList = 0x15233180u;
    static constexpr ::std::uintptr_t kRva_set_IntentTypeList = 0x15233190u;
    static constexpr ::std::uintptr_t kRva_get_IntentTypeUIStateList = 0x152331A0u;
    static constexpr ::std::uintptr_t kRva_set_IntentTypeUIStateList = 0x152331B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBoss = 0x152331C0u;
    static constexpr ::std::uintptr_t kRva_set_IsBoss = 0x152331D0u;
    static constexpr ::std::uintptr_t kRva_FHIBBCCFNKI = 0x152331E0u;
    static constexpr ::std::uintptr_t kRva_BFDIJBJKBMJ = 0x15233250u;
    static constexpr ::std::uintptr_t kRva_KEDGCMAEJAN = 0x15232D30u;
    static constexpr ::std::uintptr_t kRva_get_CurHP = 0x152332B0u;
    static constexpr ::std::uintptr_t kRva_set_CurHP = 0x152332C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0x152332D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0x152332E0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewHP = 0x152332F0u;
    static constexpr ::std::uintptr_t kRva_set_PreviewHP = 0x15233300u;
    static constexpr ::std::uintptr_t kRva_get_CurShield = 0x15233310u;
    static constexpr ::std::uintptr_t kRva_set_CurShield = 0x15233320u;
    static constexpr ::std::uintptr_t kRva_get_PreviewShield = 0x15233330u;
    static constexpr ::std::uintptr_t kRva_set_PreviewShield = 0x15233340u;
    static constexpr ::std::uintptr_t kRva_get_IsHavingSuperShield = 0x15233350u;
    static constexpr ::std::uintptr_t kRva_set_IsHavingSuperShield = 0x15233360u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0x15233370u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0x15233380u;
    static constexpr ::std::uintptr_t kRva_get_CurPhase = 0x15233390u;
    static constexpr ::std::uintptr_t kRva_set_CurPhase = 0x152333A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPhase = 0x152333B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxPhase = 0x152333C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x152333D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x152333E0u;
    static constexpr ::std::uintptr_t kRva_get_HeadRoundIconPath = 0x152333F0u;
    static constexpr ::std::uintptr_t kRva_set_HeadRoundIconPath = 0x15233400u;
    static constexpr ::std::uintptr_t kRva_get_EnergeBarState = 0x15233410u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkState = 0x15233420u;
    static constexpr ::std::uintptr_t kRva_get_StatusList = 0x15233430u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventModifierHintList = 0x15233440u;
    static constexpr ::std::uintptr_t kRva_get_SummonerEnemy = 0x15233450u;
    static constexpr ::std::uintptr_t kRva_set_SummonerEnemy = 0x15233460u;
    static constexpr ::std::uintptr_t kRva_get_SummonedEnemyList = 0x15233470u;
    static constexpr ::std::uintptr_t kRva_set_SummonedEnemyList = 0x15233480u;
    static constexpr ::std::uintptr_t kRva_get_IsShowStatusDetail = 0x15233490u;
    static constexpr ::std::uintptr_t kRva_set_IsShowStatusDetail = 0x152334A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShortHPBar = 0x152334B0u;
    static constexpr ::std::uintptr_t kRva_set_IsShortHPBar = 0x152334C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECNEEKNHIOE_TypeDefinitionIndex = 85714u;
#pragma pack(push, 1)
class ECNEEKNHIOE : public ::Il2CppObject {
public:
    ::System::String* m_HeadRoundIconPath_k_u_BackingField; // 0x10
    ::JAACNICGMHN* m_EnergeBarState_k_u_BackingField; // 0x18
    ::ECNEEKNHIOE* m_SummonerEnemy_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* m_IntentTypeList_k_u_BackingField; // 0x28
    ::Il2CppList<::AOFHFKPKKJI*>* m_StatusList_k_u_BackingField; // 0x30
    ::MIEMPAICKAI* m_SpecialMarkState_k_u_BackingField; // 0x38
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x40
    ::Il2CppList<::ECNEEKNHIOE*>* m_SummonedEnemyList_k_u_BackingField; // 0x48
    ::Il2CppList<::System::String*>* m_IntentTypeUIStateList_k_u_BackingField; // 0x50
    ::Il2CppList<::MALMDHMLGDE*>* m_BattleEventModifierHintList_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_CurShield_k_u_BackingField; // 0x70
    ::System::UInt32 m_MaxPhase_k_u_BackingField; // 0x78
    ::RPG::GameCore::MonsterRank m_Rank_k_u_BackingField; // 0x7C
    ::RPG::GameCore::FixPoint m_PreviewHP_k_u_BackingField; // 0x80
    ::RPG::GameCore::FixPoint m_MaxHP_k_u_BackingField; // 0x88
    ::RPG::GameCore::FixPoint m_CurHP_k_u_BackingField; // 0x90
    ::RPG::GameCore::FixPoint m_PreviewShield_k_u_BackingField; // 0x98
    ::System::Boolean m_IsShortHPBar_k_u_BackingField; // 0xA0
    ::System::Boolean m_IsHavingSuperShield_k_u_BackingField; // 0xA1
    ::System::Boolean m_IsBoss_k_u_BackingField; // 0xA2
    ::System::Boolean m_IsShowStatusDetail_k_u_BackingField; // 0xA3
    ::System::UInt32 m_CurPhase_k_u_BackingField; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x152329A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBMNAINCEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGBMNAINCEB { static constexpr ::std::uintptr_t rva = 0x152329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBMNAINCEB"; using Fn = Fn_FGBMNAINCEB; };
    ::System::Void FGBMNAINCEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_FGBMNAINCEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_FGBMNAINCEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGIBBACOEBH = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*);
    struct Hook_HGIBBACOEBH { static constexpr ::std::uintptr_t rva = 0x15232A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGIBBACOEBH"; using Fn = Fn_HGIBBACOEBH; };
    ::System::Void HGIBBACOEBH(::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_HGIBBACOEBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_HGIBBACOEBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDIEDFGNEI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HMDIEDFGNEI { static constexpr ::std::uintptr_t rva = 0x152323D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDIEDFGNEI"; using Fn = Fn_HMDIEDFGNEI; };
    ::System::Void HMDIEDFGNEI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_HMDIEDFGNEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_HMDIEDFGNEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0x15232D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_LACAPACNEPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x15233110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x15233160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0x15233170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntentTypeList = ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntentTypeList { static constexpr ::std::uintptr_t rva = 0x15233180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntentTypeList"; using Fn = Fn_get_IntentTypeList; };
    ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* get_IntentTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_INTENTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_INTENTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntentTypeList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*);
    struct Hook_set_IntentTypeList { static constexpr ::std::uintptr_t rva = 0x15233190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntentTypeList"; using Fn = Fn_set_IntentTypeList; };
    ::System::Void set_IntentTypeList(::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_INTENTTYPELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_INTENTTYPELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntentTypeUIStateList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntentTypeUIStateList { static constexpr ::std::uintptr_t rva = 0x152331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntentTypeUIStateList"; using Fn = Fn_get_IntentTypeUIStateList; };
    ::Il2CppList<::System::String*>* get_IntentTypeUIStateList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_INTENTTYPEUISTATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_INTENTTYPEUISTATELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntentTypeUIStateList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_IntentTypeUIStateList { static constexpr ::std::uintptr_t rva = 0x152331B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntentTypeUIStateList"; using Fn = Fn_set_IntentTypeUIStateList; };
    ::System::Void set_IntentTypeUIStateList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_INTENTTYPEUISTATELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_INTENTTYPEUISTATELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoss { static constexpr ::std::uintptr_t rva = 0x152331C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoss"; using Fn = Fn_get_IsBoss; };
    ::System::Boolean get_IsBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ISBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ISBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBoss = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBoss { static constexpr ::std::uintptr_t rva = 0x152331D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBoss"; using Fn = Fn_set_IsBoss; };
    ::System::Void set_IsBoss(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_ISBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_ISBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHIBBCCFNKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHIBBCCFNKI { static constexpr ::std::uintptr_t rva = 0x152331E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHIBBCCFNKI"; using Fn = Fn_FHIBBCCFNKI; };
    ::System::Boolean FHIBBCCFNKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_FHIBBCCFNKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_FHIBBCCFNKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFDIJBJKBMJ = ::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_BFDIJBJKBMJ { static constexpr ::std::uintptr_t rva = 0x15233250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFDIJBJKBMJ"; using Fn = Fn_BFDIJBJKBMJ; };
    ::RPG::GameCore::CharacterModelComponent* BFDIJBJKBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_BFDIJBJKBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_BFDIJBJKBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEDGCMAEJAN = ::RPG::GameCore::CharacterDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_KEDGCMAEJAN { static constexpr ::std::uintptr_t rva = 0x15232D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDGCMAEJAN"; using Fn = Fn_KEDGCMAEJAN; };
    ::RPG::GameCore::CharacterDataComponent* KEDGCMAEJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_KEDGCMAEJAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_KEDGCMAEJAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurHP { static constexpr ::std::uintptr_t rva = 0x152332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurHP"; using Fn = Fn_get_CurHP; };
    ::RPG::GameCore::FixPoint get_CurHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_CURHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_CURHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurHP { static constexpr ::std::uintptr_t rva = 0x152332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurHP"; using Fn = Fn_set_CurHP; };
    ::System::Void set_CurHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_CURHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_CURHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0x152332D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::RPG::GameCore::FixPoint get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0x152332E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewHP { static constexpr ::std::uintptr_t rva = 0x152332F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewHP"; using Fn = Fn_get_PreviewHP; };
    ::RPG::GameCore::FixPoint get_PreviewHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_PREVIEWHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_PREVIEWHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PreviewHP { static constexpr ::std::uintptr_t rva = 0x15233300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewHP"; using Fn = Fn_set_PreviewHP; };
    ::System::Void set_PreviewHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_PREVIEWHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_PREVIEWHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurShield { static constexpr ::std::uintptr_t rva = 0x15233310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurShield"; using Fn = Fn_get_CurShield; };
    ::RPG::GameCore::FixPoint get_CurShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_CURSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_CURSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurShield { static constexpr ::std::uintptr_t rva = 0x15233320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurShield"; using Fn = Fn_set_CurShield; };
    ::System::Void set_CurShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_CURSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_CURSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewShield { static constexpr ::std::uintptr_t rva = 0x15233330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewShield"; using Fn = Fn_get_PreviewShield; };
    ::RPG::GameCore::FixPoint get_PreviewShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_PREVIEWSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_PREVIEWSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PreviewShield { static constexpr ::std::uintptr_t rva = 0x15233340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewShield"; using Fn = Fn_set_PreviewShield; };
    ::System::Void set_PreviewShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_PREVIEWSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_PREVIEWSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHavingSuperShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHavingSuperShield { static constexpr ::std::uintptr_t rva = 0x15233350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHavingSuperShield"; using Fn = Fn_get_IsHavingSuperShield; };
    ::System::Boolean get_IsHavingSuperShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ISHAVINGSUPERSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ISHAVINGSUPERSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHavingSuperShield = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHavingSuperShield { static constexpr ::std::uintptr_t rva = 0x15233360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHavingSuperShield"; using Fn = Fn_set_IsHavingSuperShield; };
    ::System::Void set_IsHavingSuperShield(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_ISHAVINGSUPERSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_ISHAVINGSUPERSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0x15233370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::GameCore::MonsterRank get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0x15233380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::RPG::GameCore::MonsterRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhase { static constexpr ::std::uintptr_t rva = 0x15233390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhase"; using Fn = Fn_get_CurPhase; };
    ::System::UInt32 get_CurPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_CURPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_CURPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurPhase { static constexpr ::std::uintptr_t rva = 0x152333A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPhase"; using Fn = Fn_set_CurPhase; };
    ::System::Void set_CurPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_CURPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_CURPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPhase { static constexpr ::std::uintptr_t rva = 0x152333B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPhase"; using Fn = Fn_get_MaxPhase; };
    ::System::UInt32 get_MaxPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_MAXPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_MAXPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPhase { static constexpr ::std::uintptr_t rva = 0x152333C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPhase"; using Fn = Fn_set_MaxPhase; };
    ::System::Void set_MaxPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_MAXPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_MAXPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x152333D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x152333E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadRoundIconPath { static constexpr ::std::uintptr_t rva = 0x152333F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadRoundIconPath"; using Fn = Fn_get_HeadRoundIconPath; };
    ::System::String* get_HeadRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_HEADROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_HEADROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadRoundIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadRoundIconPath { static constexpr ::std::uintptr_t rva = 0x15233400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadRoundIconPath"; using Fn = Fn_set_HeadRoundIconPath; };
    ::System::Void set_HeadRoundIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_HEADROUNDICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_HEADROUNDICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergeBarState = ::JAACNICGMHN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergeBarState { static constexpr ::std::uintptr_t rva = 0x15233410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergeBarState"; using Fn = Fn_get_EnergeBarState; };
    ::JAACNICGMHN* get_EnergeBarState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ENERGEBARSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAACNICGMHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ENERGEBARSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialMarkState = ::MIEMPAICKAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkState { static constexpr ::std::uintptr_t rva = 0x15233420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMarkState"; using Fn = Fn_get_SpecialMarkState; };
    ::MIEMPAICKAI* get_SpecialMarkState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_SPECIALMARKSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIEMPAICKAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_SPECIALMARKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusList = ::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusList { static constexpr ::std::uintptr_t rva = 0x15233430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusList"; using Fn = Fn_get_StatusList; };
    ::Il2CppList<::AOFHFKPKKJI*>* get_StatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_STATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_STATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventModifierHintList = ::Il2CppList<::MALMDHMLGDE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventModifierHintList { static constexpr ::std::uintptr_t rva = 0x15233440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventModifierHintList"; using Fn = Fn_get_BattleEventModifierHintList; };
    ::Il2CppList<::MALMDHMLGDE*>* get_BattleEventModifierHintList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_BATTLEEVENTMODIFIERHINTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MALMDHMLGDE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_BATTLEEVENTMODIFIERHINTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonerEnemy = ::ECNEEKNHIOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonerEnemy { static constexpr ::std::uintptr_t rva = 0x15233450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonerEnemy"; using Fn = Fn_get_SummonerEnemy; };
    ::ECNEEKNHIOE* get_SummonerEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_SUMMONERENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNEEKNHIOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_SUMMONERENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonerEnemy = ::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_set_SummonerEnemy { static constexpr ::std::uintptr_t rva = 0x15233460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonerEnemy"; using Fn = Fn_set_SummonerEnemy; };
    ::System::Void set_SummonerEnemy(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_SUMMONERENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_SUMMONERENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonedEnemyList = ::Il2CppList<::ECNEEKNHIOE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonedEnemyList { static constexpr ::std::uintptr_t rva = 0x15233470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonedEnemyList"; using Fn = Fn_get_SummonedEnemyList; };
    ::Il2CppList<::ECNEEKNHIOE*>* get_SummonedEnemyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_SUMMONEDENEMYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ECNEEKNHIOE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_SUMMONEDENEMYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonedEnemyList = ::System::Void (*)(void*, ::Il2CppList<::ECNEEKNHIOE*>*, const ::MethodInfo*);
    struct Hook_set_SummonedEnemyList { static constexpr ::std::uintptr_t rva = 0x15233480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonedEnemyList"; using Fn = Fn_set_SummonedEnemyList; };
    ::System::Void set_SummonedEnemyList(::Il2CppList<::ECNEEKNHIOE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_SUMMONEDENEMYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ECNEEKNHIOE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_SUMMONEDENEMYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowStatusDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowStatusDetail { static constexpr ::std::uintptr_t rva = 0x15233490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowStatusDetail"; using Fn = Fn_get_IsShowStatusDetail; };
    ::System::Boolean get_IsShowStatusDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ISSHOWSTATUSDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ISSHOWSTATUSDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowStatusDetail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowStatusDetail { static constexpr ::std::uintptr_t rva = 0x152334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowStatusDetail"; using Fn = Fn_set_IsShowStatusDetail; };
    ::System::Void set_IsShowStatusDetail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_ISSHOWSTATUSDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_ISSHOWSTATUSDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShortHPBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShortHPBar { static constexpr ::std::uintptr_t rva = 0x152334B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShortHPBar"; using Fn = Fn_get_IsShortHPBar; };
    ::System::Boolean get_IsShortHPBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_GET_ISSHORTHPBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_GET_ISSHORTHPBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShortHPBar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShortHPBar { static constexpr ::std::uintptr_t rva = 0x152334C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShortHPBar"; using Fn = Fn_set_IsShortHPBar; };
    ::System::Void set_IsShortHPBar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNEEKNHIOE_SET_ISSHORTHPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNEEKNHIOE_SET_ISSHORTHPBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECNEEKNHIOE) == 0xA8, "ECNEEKNHIOE size mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_HeadRoundIconPath_k_u_BackingField) == 0x10, "ECNEEKNHIOE.m_HeadRoundIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_EnergeBarState_k_u_BackingField) == 0x18, "ECNEEKNHIOE.m_EnergeBarState_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_SummonerEnemy_k_u_BackingField) == 0x20, "ECNEEKNHIOE.m_SummonerEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IntentTypeList_k_u_BackingField) == 0x28, "ECNEEKNHIOE.m_IntentTypeList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_StatusList_k_u_BackingField) == 0x30, "ECNEEKNHIOE.m_StatusList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_SpecialMarkState_k_u_BackingField) == 0x38, "ECNEEKNHIOE.m_SpecialMarkState_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_Entity_k_u_BackingField) == 0x40, "ECNEEKNHIOE.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_SummonedEnemyList_k_u_BackingField) == 0x48, "ECNEEKNHIOE.m_SummonedEnemyList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IntentTypeUIStateList_k_u_BackingField) == 0x50, "ECNEEKNHIOE.m_IntentTypeUIStateList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_BattleEventModifierHintList_k_u_BackingField) == 0x58, "ECNEEKNHIOE.m_BattleEventModifierHintList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_Name_k_u_BackingField) == 0x60, "ECNEEKNHIOE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_CurShield_k_u_BackingField) == 0x70, "ECNEEKNHIOE.m_CurShield_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_MaxPhase_k_u_BackingField) == 0x78, "ECNEEKNHIOE.m_MaxPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_Rank_k_u_BackingField) == 0x7C, "ECNEEKNHIOE.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_PreviewHP_k_u_BackingField) == 0x80, "ECNEEKNHIOE.m_PreviewHP_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_MaxHP_k_u_BackingField) == 0x88, "ECNEEKNHIOE.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_CurHP_k_u_BackingField) == 0x90, "ECNEEKNHIOE.m_CurHP_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_PreviewShield_k_u_BackingField) == 0x98, "ECNEEKNHIOE.m_PreviewShield_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IsShortHPBar_k_u_BackingField) == 0xA0, "ECNEEKNHIOE.m_IsShortHPBar_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IsHavingSuperShield_k_u_BackingField) == 0xA1, "ECNEEKNHIOE.m_IsHavingSuperShield_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IsBoss_k_u_BackingField) == 0xA2, "ECNEEKNHIOE.m_IsBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_IsShowStatusDetail_k_u_BackingField) == 0xA3, "ECNEEKNHIOE.m_IsShowStatusDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(ECNEEKNHIOE, m_CurPhase_k_u_BackingField) == 0xA4, "ECNEEKNHIOE.m_CurPhase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
