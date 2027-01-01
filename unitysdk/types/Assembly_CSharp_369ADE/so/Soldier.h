#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB3B50)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CREATE_OFFSET UNITYSDK_OFFSET(0xDCB38E0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB3D00)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB3E20)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETENCHANTS_OFFSET UNITYSDK_OFFSET(0xDCB3E70)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB4320)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_INITPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0xDCB42C0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYUPDATE_OFFSET UNITYSDK_OFFSET(0xDCB4810)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYREMOVE_OFFSET UNITYSDK_OFFSET(0xDCB4870)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCENCHANT_OFFSET UNITYSDK_OFFSET(0xDCB48D0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBATTLESCORE_OFFSET UNITYSDK_OFFSET(0xDCB49C0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETDESC_OFFSET UNITYSDK_OFFSET(0xDCB5020)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROMOTIONSKILLDESC_OFFSET UNITYSDK_OFFSET(0xDCB50F0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_REBUILDUNITFORMATION_OFFSET UNITYSDK_OFFSET(0xDCB4580)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITDICT_OFFSET UNITYSDK_OFFSET(0xDCB53B0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_FORMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xDCB5630)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITS_OFFSET UNITYSDK_OFFSET(0xDCB5720)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_UNITS_OFFSET UNITYSDK_OFFSET(0xDCB5730)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDCB5740)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDCB5750)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONOUTLINEPATH_OFFSET UNITYSDK_OFFSET(0xDCB5840)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xDCB5930)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCB5980)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0xDCB5A60)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDTYPE_OFFSET UNITYSDK_OFFSET(0xDCB5B40)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCA00A0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB5BC0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB5BD0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDCB5240)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_INITIALMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB5BE0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xDCB5CD0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB5D50)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB5D60)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xDCB5D70)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLDISPLAYPROPERTIES_OFFSET UNITYSDK_OFFSET(0xDCB5EA0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTYADDDATA_OFFSET UNITYSDK_OFFSET(0xDCB5F30)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBASEADDSEQUENCE_OFFSET UNITYSDK_OFFSET(0xDCB5F90)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETMULTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xDCB5FF0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLENCHANTS_OFFSET UNITYSDK_OFFSET(0xDCB6050)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETTOTALENCHANTSLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB4DF0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xDCB4F40)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SERVEREFFECTPROVIDER_OFFSET UNITYSDK_OFFSET(0xDCB6180)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ENCHANTDICT_OFFSET UNITYSDK_OFFSET(0xDCB6190)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct Soldier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79948u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_ServerEffectProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Units_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnitDict = 0x20u;
    static constexpr ::std::size_t kField_m_CardConfig = 0x28u;
    static constexpr ::std::size_t kField_m_LevelConfig = 0x30u;
    static constexpr ::std::size_t kField_m_Config = 0x38u;
    static constexpr ::std::size_t kField_m_EnchantDict = 0x40u;
    static constexpr ::std::size_t kField_m_IsPromotion_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB3B50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCB38E0u;
    static constexpr ::std::uintptr_t kRva_SetLevel = 0xDCB3D00u;
    static constexpr ::std::uintptr_t kRva_SetMaxLevel = 0xDCB3E20u;
    static constexpr ::std::uintptr_t kRva_SetEnchants = 0xDCB3E70u;
    static constexpr ::std::uintptr_t kRva_SetPromotion = 0xDCB4320u;
    static constexpr ::std::uintptr_t kRva_InitPropertyData = 0xDCB42C0u;
    static constexpr ::std::uintptr_t kRva_SyncPropertyUpdate = 0xDCB4810u;
    static constexpr ::std::uintptr_t kRva_SyncPropertyRemove = 0xDCB4870u;
    static constexpr ::std::uintptr_t kRva_SyncEnchant = 0xDCB48D0u;
    static constexpr ::std::uintptr_t kRva_GetBattleScore = 0xDCB49C0u;
    static constexpr int kSlot_GetBattleScore = 13;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xDCB5020u;
    static constexpr int kSlot_GetDesc = 14;
    static constexpr ::std::uintptr_t kRva_GetPromotionSkillDesc = 0xDCB50F0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildUnitFormation = 0xDCB4580u;
    static constexpr ::std::uintptr_t kRva_get_UnitDict = 0xDCB53B0u;
    static constexpr ::std::uintptr_t kRva_get_FormationType = 0xDCB5630u;
    static constexpr ::std::uintptr_t kRva_get_Units = 0xDCB5720u;
    static constexpr ::std::uintptr_t kRva_set_Units = 0xDCB5730u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDCB5740u;
    static constexpr int kSlot_get_UniqueID = 4;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xDCB5750u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconOutlinePath = 0xDCB5840u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xDCB5930u;
    static constexpr int kSlot_get_ModelPath = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCB5980u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0xDCB5A60u;
    static constexpr int kSlot_get_TypeName = 7;
    static constexpr ::std::uintptr_t kRva_get_CardType = 0xDCB5B40u;
    static constexpr int kSlot_get_CardType = 8;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDCA00A0u;
    static constexpr int kSlot_get_ConfigID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xDCB5BC0u;
    static constexpr ::std::uintptr_t kRva_set_IsPromotion = 0xDCB5BD0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDCB5240u;
    static constexpr int kSlot_get_Level = 10;
    static constexpr ::std::uintptr_t kRva_get_InitialMaxLevel = 0xDCB5BE0u;
    static constexpr int kSlot_get_InitialMaxLevel = 11;
    static constexpr ::std::uintptr_t kRva_get_CardID = 0xDCB5CD0u;
    static constexpr int kSlot_get_CardID = 12;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xDCB5D50u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xDCB5D60u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xDCB5D70u;
    static constexpr ::std::uintptr_t kRva_GetAllDisplayProperties = 0xDCB5EA0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyAddData = 0xDCB5F30u;
    static constexpr ::std::uintptr_t kRva_GetBaseAddSequence = 0xDCB5F90u;
    static constexpr ::std::uintptr_t kRva_GetMultSequence = 0xDCB5FF0u;
    static constexpr ::std::uintptr_t kRva_GetAllEnchants = 0xDCB6050u;
    static constexpr ::std::uintptr_t kRva_GetTotalEnchantsLevel = 0xDCB4DF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfig = 0xDCB4F40u;
    static constexpr ::std::uintptr_t kRva_get_u_ServerEffectProvider = 0xDCB6180u;
    static constexpr ::std::uintptr_t kRva_get_EnchantDict = 0xDCB6190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Soldier_TypeDefinitionIndex = 79948u;
#pragma pack(push, 1)
class Soldier : public ::Il2CppObject {
public:
    ::HGLIFHHGLAD* u_u_ServerEffectProvider_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>* m_Units_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::SoldierUnit*>* m_UnitDict; // 0x20
    ::RPG::Client::ChenLingBattle::CardConfig* m_CardConfig; // 0x28
    ::RPG::Client::ChenLingBattleSoldierLevelConfig* m_LevelConfig; // 0x30
    ::RPG::Client::ChenLingBattleSoldierConfig* m_Config; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>* m_EnchantDict; // 0x40
    ::System::Boolean m_IsPromotion_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x4C
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::CardConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::Soldier* (*)(::LEGNLMENMJK*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCB38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::Soldier* Create(::LEGNLMENMJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Soldier* (*)(::LEGNLMENMJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLevel { static constexpr ::std::uintptr_t rva = 0xDCB3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevel"; using Fn = Fn_SetLevel; };
    ::System::Void SetLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMaxLevel { static constexpr ::std::uintptr_t rva = 0xDCB3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxLevel"; using Fn = Fn_SetMaxLevel; };
    ::System::Void SetMaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETMAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETMAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnchants = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEnchants { static constexpr ::std::uintptr_t rva = 0xDCB3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnchants"; using Fn = Fn_SetEnchants; };
    ::System::Void SetEnchants(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETENCHANTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETENCHANTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPromotion { static constexpr ::std::uintptr_t rva = 0xDCB4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPromotion"; using Fn = Fn_SetPromotion; };
    ::System::Void SetPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SETPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPropertyData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitPropertyData { static constexpr ::std::uintptr_t rva = 0xDCB42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPropertyData"; using Fn = Fn_InitPropertyData; };
    ::System::Void InitPropertyData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_INITPROPERTYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_INITPROPERTYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPropertyUpdate = ::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*);
    struct Hook_SyncPropertyUpdate { static constexpr ::std::uintptr_t rva = 0xDCB4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPropertyUpdate"; using Fn = Fn_SyncPropertyUpdate; };
    ::System::Void SyncPropertyUpdate(::AKHEOAIPAPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPropertyRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncPropertyRemove { static constexpr ::std::uintptr_t rva = 0xDCB4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPropertyRemove"; using Fn = Fn_SyncPropertyRemove; };
    ::System::Void SyncPropertyRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCPROPERTYREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEnchant = ::System::Void (*)(void*, ::EJKNEDLPMIB*, const ::MethodInfo*);
    struct Hook_SyncEnchant { static constexpr ::std::uintptr_t rva = 0xDCB48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEnchant"; using Fn = Fn_SyncEnchant; };
    ::System::Void SyncEnchant(::EJKNEDLPMIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCENCHANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJKNEDLPMIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SYNCENCHANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleScore { static constexpr ::std::uintptr_t rva = 0xDCB49C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetBattleScore"; using Fn = Fn_GetBattleScore; };
    ::System::UInt32 GetBattleScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBATTLESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBATTLESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetBattleScore() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xDCB5020u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetPromotionSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPromotionSkillDesc { static constexpr ::std::uintptr_t rva = 0xDCB50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPromotionSkillDesc"; using Fn = Fn_GetPromotionSkillDesc; };
    ::System::String* GetPromotionSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROMOTIONSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROMOTIONSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RebuildUnitFormation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildUnitFormation { static constexpr ::std::uintptr_t rva = 0xDCB4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildUnitFormation"; using Fn = Fn_m_RebuildUnitFormation; };
    ::System::Void m_RebuildUnitFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_REBUILDUNITFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_REBUILDUNITFORMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::SoldierUnit*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitDict { static constexpr ::std::uintptr_t rva = 0xDCB53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitDict"; using Fn = Fn_get_UnitDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::SoldierUnit*>* get_UnitDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::SoldierUnit*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormationType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationType { static constexpr ::std::uintptr_t rva = 0xDCB5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationType"; using Fn = Fn_get_FormationType; };
    ::System::UInt32 get_FormationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_FORMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_FORMATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Units = ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Units { static constexpr ::std::uintptr_t rva = 0xDCB5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Units"; using Fn = Fn_get_Units; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>* get_Units(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Units = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>*, const ::MethodInfo*);
    struct Hook_set_Units { static constexpr ::std::uintptr_t rva = 0xDCB5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Units"; using Fn = Fn_set_Units; };
    ::System::Void set_Units(::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_UNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierUnit*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_UNITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDCB5740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UniqueID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDCB5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconOutlinePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconOutlinePath { static constexpr ::std::uintptr_t rva = 0xDCB5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconOutlinePath"; using Fn = Fn_get_SmallIconOutlinePath; };
    ::System::String* get_SmallIconOutlinePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONOUTLINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SMALLICONOUTLINEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xDCB5930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCB5980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0xDCB5A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::RPG::Client::TextID get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_TYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CardType = ::RPG::GameCore::ChenLingCardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardType { static constexpr ::std::uintptr_t rva = 0xDCB5B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CardType"; using Fn = Fn_get_CardType; };
    ::RPG::GameCore::ChenLingCardType get_CardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingCardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChenLingCardType CallVirtual_get_CardType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChenLingCardType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDCA00A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ConfigID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xDCB5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromotion { static constexpr ::std::uintptr_t rva = 0xDCB5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromotion"; using Fn = Fn_set_IsPromotion; };
    ::System::Void set_IsPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_ISPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_ISPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDCB5240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_InitialMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialMaxLevel { static constexpr ::std::uintptr_t rva = 0xDCB5BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InitialMaxLevel"; using Fn = Fn_get_InitialMaxLevel; };
    ::System::UInt32 get_InitialMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_INITIALMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_INITIALMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InitialMaxLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardID { static constexpr ::std::uintptr_t rva = 0xDCB5CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CardID"; using Fn = Fn_get_CardID; };
    ::System::UInt32 get_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDCB5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDCB5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProperty = ::RPG::Client::ChenLingBattle::SoldierProperty* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xDCB5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::ChenLingBattle::SoldierProperty* GetProperty(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SoldierProperty* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllDisplayProperties = ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDisplayProperties { static constexpr ::std::uintptr_t rva = 0xDCB5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDisplayProperties"; using Fn = Fn_GetAllDisplayProperties; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* GetAllDisplayProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLDISPLAYPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::SoldierProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLDISPLAYPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyAddData = ::AKHEOAIPAPA* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_GetPropertyAddData { static constexpr ::std::uintptr_t rva = 0xDCB5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyAddData"; using Fn = Fn_GetPropertyAddData; };
    ::AKHEOAIPAPA* GetPropertyAddData(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTYADDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKHEOAIPAPA* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETPROPERTYADDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseAddSequence = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_GetBaseAddSequence { static constexpr ::std::uintptr_t rva = 0xDCB5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseAddSequence"; using Fn = Fn_GetBaseAddSequence; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* GetBaseAddSequence(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBASEADDSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETBASEADDSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMultSequence = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_GetMultSequence { static constexpr ::std::uintptr_t rva = 0xDCB5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultSequence"; using Fn = Fn_GetMultSequence; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* GetMultSequence(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETMULTSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETMULTSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllEnchants = ::Il2CppList<::RPG::Client::ChenLingBattle::Enchant*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEnchants { static constexpr ::std::uintptr_t rva = 0xDCB6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEnchants"; using Fn = Fn_GetAllEnchants; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::Enchant*>* GetAllEnchants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLENCHANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::Enchant*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETALLENCHANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalEnchantsLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalEnchantsLevel { static constexpr ::std::uintptr_t rva = 0xDCB4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalEnchantsLevel"; using Fn = Fn_GetTotalEnchantsLevel; };
    ::System::UInt32 GetTotalEnchantsLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETTOTALENCHANTSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GETTOTALENCHANTSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelConfig = ::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfig { static constexpr ::std::uintptr_t rva = 0xDCB4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfig"; using Fn = Fn_get_LevelConfig; };
    ::RPG::Client::ChenLingBattleSoldierLevelConfig* get_LevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_LEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ServerEffectProvider = ::HGLIFHHGLAD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ServerEffectProvider { static constexpr ::std::uintptr_t rva = 0xDCB6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ServerEffectProvider"; using Fn = Fn_get_u_ServerEffectProvider; };
    ::HGLIFHHGLAD* get_u_ServerEffectProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SERVEREFFECTPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGLIFHHGLAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_SERVEREFFECTPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnchantDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnchantDict { static constexpr ::std::uintptr_t rva = 0xDCB6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnchantDict"; using Fn = Fn_get_EnchantDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>* get_EnchantDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ENCHANTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIER_GET_ENCHANTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Soldier) == 0x58, "Soldier size mismatch");
static_assert(offsetof(Soldier, u_u_ServerEffectProvider_k_u_BackingField) == 0x10, "Soldier.u_u_ServerEffectProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(Soldier, m_Units_k_u_BackingField) == 0x18, "Soldier.m_Units_k_u_BackingField offset mismatch");
static_assert(offsetof(Soldier, m_UnitDict) == 0x20, "Soldier.m_UnitDict offset mismatch");
static_assert(offsetof(Soldier, m_CardConfig) == 0x28, "Soldier.m_CardConfig offset mismatch");
static_assert(offsetof(Soldier, m_LevelConfig) == 0x30, "Soldier.m_LevelConfig offset mismatch");
static_assert(offsetof(Soldier, m_Config) == 0x38, "Soldier.m_Config offset mismatch");
static_assert(offsetof(Soldier, m_EnchantDict) == 0x40, "Soldier.m_EnchantDict offset mismatch");
static_assert(offsetof(Soldier, m_IsPromotion_k_u_BackingField) == 0x48, "Soldier.m_IsPromotion_k_u_BackingField offset mismatch");
static_assert(offsetof(Soldier, m_MaxLevel_k_u_BackingField) == 0x4C, "Soldier.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(Soldier, m_UniqueID_k_u_BackingField) == 0x50, "Soldier.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
