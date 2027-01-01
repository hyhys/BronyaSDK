#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23C030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE23C080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ISCANPRESENT_OFFSET UNITYSDK_OFFSET(0xE23C1B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE23C4F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xE23CBC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETSPECIFIEDINITENTITY_OFFSET UNITYSDK_OFFSET(0xE23C450)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETDEFAULTINITENTITY_OFFSET UNITYSDK_OFFSET(0xE23CAD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETBATTLEDECK_OFFSET UNITYSDK_OFFSET(0xE23CB50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ONPAGEENTER_OFFSET UNITYSDK_OFFSET(0xE23CC90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE23CE60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_BLOCKID_OFFSET UNITYSDK_OFFSET(0xE23CEB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_DARKINITDATA_OFFSET UNITYSDK_OFFSET(0xE23CF00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_FRIENDTEAM_OFFSET UNITYSDK_OFFSET(0xE23CF50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_SET_FRIENDTEAM_OFFSET UNITYSDK_OFFSET(0xE23CF60)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleTeamInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85684u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitData = 0x20u;
    static constexpr ::std::size_t kField_m_GameState = 0x28u;
    static constexpr ::std::size_t kField_m_DeckRepository = 0x30u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarService = 0x40u;
    static constexpr ::std::size_t kField_m_Messenger = 0x48u;
    static constexpr ::std::size_t kField_m_FriendTeam_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23C030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE23C080u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_IsCanPresent = 0xE23C1B0u;
    static constexpr int kSlot_IsCanPresent = 7;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE23C4F0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_GetPageEnterCallback = 0xE23CBC0u;
    static constexpr ::std::uintptr_t kRva_m_GetSpecifiedInitEntity = 0xE23C450u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultInitEntity = 0xE23CAD0u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleDeck = 0xE23CB50u;
    static constexpr ::std::uintptr_t kRva_m_OnPageEnter = 0xE23CC90u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE23CE60u;
    static constexpr ::std::uintptr_t kRva_get_BlockID = 0xE23CEB0u;
    static constexpr ::std::uintptr_t kRva_get_DarkInitData = 0xE23CF00u;
    static constexpr ::std::uintptr_t kRva_get_FriendTeam = 0xE23CF50u;
    static constexpr ::std::uintptr_t kRva_set_FriendTeam = 0xE23CF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleTeamInfoViewModel_TypeDefinitionIndex = 85684u;
#pragma pack(push, 1)
class FateRinBattleTeamInfoViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_O = ::RPG::Client::FateRin::Battle::FateRinBattleTeamInfoViewModel__u_u_O;
    ::RPG::Client::BattleViewModeInitData* m_InitData; // 0x20
    ::EAHCLJPMCIG* m_GameState; // 0x28
    ::HPOCHBIJIHH* m_DeckRepository; // 0x30
    ::ELDKPCBCIIO* m_UIPresentService; // 0x38
    ::FEIPLKMMIOI* m_AvatarService; // 0x40
    ::OBJANKHLNGO* m_Messenger; // 0x48
    ::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel* m_FriendTeam_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::EAHCLJPMCIG*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::EAHCLJPMCIG* a2, ::FEIPLKMMIOI* a3, ::OBJANKHLNGO* a4, ::ELDKPCBCIIO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::EAHCLJPMCIG*, ::FEIPLKMMIOI*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE23C080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsCanPresent = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IsCanPresent { static constexpr ::std::uintptr_t rva = 0xE23C1B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsCanPresent"; using Fn = Fn_IsCanPresent; };
    ::System::Boolean IsCanPresent(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ISCANPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ISCANPRESENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanPresent(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE23C4F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetPageEnterCallback = ::System::Action* (*)(const ::MethodInfo*);
    struct Hook_GetPageEnterCallback { static constexpr ::std::uintptr_t rva = 0xE23CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageEnterCallback"; using Fn = Fn_GetPageEnterCallback; };
    static ::System::Action* GetPageEnterCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetSpecifiedInitEntity = ::RPG::GameCore::GameEntity* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_GetSpecifiedInitEntity { static constexpr ::std::uintptr_t rva = 0xE23C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpecifiedInitEntity"; using Fn = Fn_m_GetSpecifiedInitEntity; };
    static ::RPG::GameCore::GameEntity* m_GetSpecifiedInitEntity(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETSPECIFIEDINITENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETSPECIFIEDINITENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetDefaultInitEntity = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_m_GetDefaultInitEntity { static constexpr ::std::uintptr_t rva = 0xE23CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultInitEntity"; using Fn = Fn_m_GetDefaultInitEntity; };
    static ::RPG::GameCore::GameEntity* m_GetDefaultInitEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETDEFAULTINITENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETDEFAULTINITENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetBattleDeck = ::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBattleDeck { static constexpr ::std::uintptr_t rva = 0xE23CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleDeck"; using Fn = Fn_m_GetBattleDeck; };
    ::EOPFDKJOBIO* m_GetBattleDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETBATTLEDECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GETBATTLEDECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPageEnter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnPageEnter { static constexpr ::std::uintptr_t rva = 0xE23CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPageEnter"; using Fn = Fn_m_OnPageEnter; };
    static ::System::Void m_OnPageEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ONPAGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_ONPAGEENTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE23CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockID { static constexpr ::std::uintptr_t rva = 0xE23CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockID"; using Fn = Fn_get_BlockID; };
    ::System::UInt32 get_BlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_BLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_BLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DarkInitData = ::RPG::Client::BattleViewModeDarkInitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DarkInitData { static constexpr ::std::uintptr_t rva = 0xE23CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DarkInitData"; using Fn = Fn_get_DarkInitData; };
    ::RPG::Client::BattleViewModeDarkInitData* get_DarkInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_DARKINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_DARKINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendTeam = ::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendTeam { static constexpr ::std::uintptr_t rva = 0xE23CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendTeam"; using Fn = Fn_get_FriendTeam; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel* get_FriendTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_FRIENDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_GET_FRIENDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendTeam = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel*, const ::MethodInfo*);
    struct Hook_set_FriendTeam { static constexpr ::std::uintptr_t rva = 0xE23CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendTeam"; using Fn = Fn_set_FriendTeam; };
    ::System::Void set_FriendTeam(::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_SET_FRIENDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleTeamInfoFriendTeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOVIEWMODEL_SET_FRIENDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleTeamInfoViewModel) == 0x58, "FateRinBattleTeamInfoViewModel size mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_InitData) == 0x20, "FateRinBattleTeamInfoViewModel.m_InitData offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_GameState) == 0x28, "FateRinBattleTeamInfoViewModel.m_GameState offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_DeckRepository) == 0x30, "FateRinBattleTeamInfoViewModel.m_DeckRepository offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_UIPresentService) == 0x38, "FateRinBattleTeamInfoViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_AvatarService) == 0x40, "FateRinBattleTeamInfoViewModel.m_AvatarService offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_Messenger) == 0x48, "FateRinBattleTeamInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoViewModel, m_FriendTeam_k_u_BackingField) == 0x50, "FateRinBattleTeamInfoViewModel.m_FriendTeam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
