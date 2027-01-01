#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23A800)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE23AE00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_LIGHTINITDATA_OFFSET UNITYSDK_OFFSET(0xE23AF40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_DECKFULLDESC_OFFSET UNITYSDK_OFFSET(0xE23AF50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTENTITY_OFFSET UNITYSDK_OFFSET(0xE23ABA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTAVATARINFO_OFFSET UNITYSDK_OFFSET(0xE23AFC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0xE23B000)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_STATUSLIST_OFFSET UNITYSDK_OFFSET(0xE23B040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_BUFFLISTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xE23B080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ULTRASKILLS_OFFSET UNITYSDK_OFFSET(0xE23B670)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GETSERVANTENTITY_OFFSET UNITYSDK_OFFSET(0xE23B6B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_BUILDBUFFLISTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xE23B0D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_QUERYFRIENDENTITIES_OFFSET UNITYSDK_OFFSET(0xE23A980)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_COLLECTULTRASKILLS_OFFSET UNITYSDK_OFFSET(0xE23AA70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_TRYAPPENDULTRASKILL_OFFSET UNITYSDK_OFFSET(0xE23B900)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleTeamInfoFriendTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85681u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Deck = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentAvatarInfo = 0x28u;
    static constexpr ::std::size_t kField_m_Entities = 0x30u;
    static constexpr ::std::size_t kField_m_StatusList = 0x38u;
    static constexpr ::std::size_t kField_m_LightInitData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UltraSkills = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23A800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE23AE00u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_get_LightInitData = 0xE23AF40u;
    static constexpr int kSlot_get_LightInitData = 6;
    static constexpr ::std::uintptr_t kRva_get_DeckFullDesc = 0xE23AF50u;
    static constexpr int kSlot_get_DeckFullDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentEntity = 0xE23ABA0u;
    static constexpr int kSlot_get_CurrentEntity = 8;
    static constexpr ::std::uintptr_t kRva_get_CurrentAvatarInfo = 0xE23AFC0u;
    static constexpr int kSlot_get_CurrentAvatarInfo = 9;
    static constexpr ::std::uintptr_t kRva_get_Entities = 0xE23B000u;
    static constexpr int kSlot_get_Entities = 10;
    static constexpr ::std::uintptr_t kRva_get_StatusList = 0xE23B040u;
    static constexpr int kSlot_get_StatusList = 11;
    static constexpr ::std::uintptr_t kRva_get_BuffListViewData = 0xE23B080u;
    static constexpr int kSlot_get_BuffListViewData = 12;
    static constexpr ::std::uintptr_t kRva_get_UltraSkills = 0xE23B670u;
    static constexpr int kSlot_get_UltraSkills = 13;
    static constexpr ::std::uintptr_t kRva_GetServantEntity = 0xE23B6B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBuffListViewData = 0xE23B0D0u;
    static constexpr ::std::uintptr_t kRva_m_QueryFriendEntities = 0xE23A980u;
    static constexpr ::std::uintptr_t kRva_m_CollectUltraSkills = 0xE23AA70u;
    static constexpr ::std::uintptr_t kRva_m_TryAppendUltraSkill = 0xE23B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleTeamInfoFriendTeamViewModel_TypeDefinitionIndex = 85681u;
#pragma pack(push, 1)
class FateRinBattleTeamInfoFriendTeamViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::EOPFDKJOBIO* m_Deck; // 0x20
    ::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel* m_CurrentAvatarInfo; // 0x28
    ::Il2CppObject* m_Entities; // 0x30
    ::FOOFKOELLGH* m_StatusList; // 0x38
    ::RPG::Client::BattleViewModeLightInitData* m_LightInitData_k_u_BackingField; // 0x40
    ::Il2CppObject* m_UltraSkills; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOPFDKJOBIO*, ::RPG::Client::BattleViewModeLightInitData*, ::RPG::GameCore::EntityManager*, ::AADIBKNAJJI*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOPFDKJOBIO* a1, ::RPG::Client::BattleViewModeLightInitData* a2, ::RPG::GameCore::EntityManager* a3, ::AADIBKNAJJI* a4, ::FEIPLKMMIOI* a5, ::OBJANKHLNGO* a6, ::ELDKPCBCIIO* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOPFDKJOBIO*, ::RPG::Client::BattleViewModeLightInitData*, ::RPG::GameCore::EntityManager*, ::AADIBKNAJJI*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE23AE00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_LightInitData = ::RPG::Client::BattleViewModeLightInitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightInitData { static constexpr ::std::uintptr_t rva = 0xE23AF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LightInitData"; using Fn = Fn_get_LightInitData; };
    ::RPG::Client::BattleViewModeLightInitData* get_LightInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_LIGHTINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_LIGHTINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleViewModeLightInitData* CallVirtual_get_LightInitData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleViewModeLightInitData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DeckFullDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckFullDesc { static constexpr ::std::uintptr_t rva = 0xE23AF50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DeckFullDesc"; using Fn = Fn_get_DeckFullDesc; };
    ::System::String* get_DeckFullDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_DECKFULLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_DECKFULLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DeckFullDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CurrentEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEntity { static constexpr ::std::uintptr_t rva = 0xE23ABA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentEntity"; using Fn = Fn_get_CurrentEntity; };
    ::RPG::GameCore::GameEntity* get_CurrentEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_CurrentEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurrentAvatarInfo = ::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAvatarInfo { static constexpr ::std::uintptr_t rva = 0xE23AFC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentAvatarInfo"; using Fn = Fn_get_CurrentAvatarInfo; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel* get_CurrentAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_CURRENTAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel* CallVirtual_get_CurrentAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleAvatarInfoViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Entities = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entities { static constexpr ::std::uintptr_t rva = 0xE23B000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Entities"; using Fn = Fn_get_Entities; };
    ::Il2CppObject* get_Entities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Entities() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_StatusList = ::FOOFKOELLGH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusList { static constexpr ::std::uintptr_t rva = 0xE23B040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_StatusList"; using Fn = Fn_get_StatusList; };
    ::FOOFKOELLGH* get_StatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_STATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOOFKOELLGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_STATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FOOFKOELLGH* CallVirtual_get_StatusList() {
        return ::unitysdk::invoke_virtual<::FOOFKOELLGH*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_BuffListViewData = ::RPG::Client::BattleBuffListViewData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffListViewData { static constexpr ::std::uintptr_t rva = 0xE23B080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BuffListViewData"; using Fn = Fn_get_BuffListViewData; };
    ::RPG::Client::BattleBuffListViewData* get_BuffListViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_BUFFLISTVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleBuffListViewData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_BUFFLISTVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleBuffListViewData* CallVirtual_get_BuffListViewData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleBuffListViewData*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_UltraSkills = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkills { static constexpr ::std::uintptr_t rva = 0xE23B670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UltraSkills"; using Fn = Fn_get_UltraSkills; };
    ::Il2CppObject* get_UltraSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ULTRASKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GET_ULTRASKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UltraSkills() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetServantEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_GetServantEntity { static constexpr ::std::uintptr_t rva = 0xE23B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServantEntity"; using Fn = Fn_GetServantEntity; };
    static ::RPG::GameCore::GameEntity* GetServantEntity(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GETSERVANTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_GETSERVANTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildBuffListViewData = ::RPG::Client::BattleBuffListViewData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBuffListViewData { static constexpr ::std::uintptr_t rva = 0xE23B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBuffListViewData"; using Fn = Fn_m_BuildBuffListViewData; };
    ::RPG::Client::BattleBuffListViewData* m_BuildBuffListViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_BUILDBUFFLISTVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleBuffListViewData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_BUILDBUFFLISTVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueryFriendEntities = ::Il2CppObject* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_m_QueryFriendEntities { static constexpr ::std::uintptr_t rva = 0xE23A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueryFriendEntities"; using Fn = Fn_m_QueryFriendEntities; };
    static ::Il2CppObject* m_QueryFriendEntities(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_QUERYFRIENDENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_QUERYFRIENDENTITIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CollectUltraSkills = ::Il2CppObject* (*)(::AADIBKNAJJI*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook_m_CollectUltraSkills { static constexpr ::std::uintptr_t rva = 0xE23AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectUltraSkills"; using Fn = Fn_m_CollectUltraSkills; };
    static ::Il2CppObject* m_CollectUltraSkills(::AADIBKNAJJI* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_COLLECTULTRASKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::AADIBKNAJJI*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_COLLECTULTRASKILLS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_TryAppendUltraSkill = ::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoUltraSkillItemViewModel*>*, ::IEODIJJGAGM*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook_m_TryAppendUltraSkill { static constexpr ::std::uintptr_t rva = 0xE23B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAppendUltraSkill"; using Fn = Fn_m_TryAppendUltraSkill; };
    static ::System::Void m_TryAppendUltraSkill(::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoUltraSkillItemViewModel*>* a1, ::IEODIJJGAGM* a2, ::FEIPLKMMIOI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_TRYAPPENDULTRASKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoUltraSkillItemViewModel*>*, ::IEODIJJGAGM*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOFRIENDTEAMVIEWMODEL_TRYAPPENDULTRASKILL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleTeamInfoFriendTeamViewModel) == 0x50, "FateRinBattleTeamInfoFriendTeamViewModel size mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_Deck) == 0x20, "FateRinBattleTeamInfoFriendTeamViewModel.m_Deck offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_CurrentAvatarInfo) == 0x28, "FateRinBattleTeamInfoFriendTeamViewModel.m_CurrentAvatarInfo offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_Entities) == 0x30, "FateRinBattleTeamInfoFriendTeamViewModel.m_Entities offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_StatusList) == 0x38, "FateRinBattleTeamInfoFriendTeamViewModel.m_StatusList offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_LightInitData_k_u_BackingField) == 0x40, "FateRinBattleTeamInfoFriendTeamViewModel.m_LightInitData_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoFriendTeamViewModel, m_UltraSkills) == 0x48, "FateRinBattleTeamInfoFriendTeamViewModel.m_UltraSkills offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
