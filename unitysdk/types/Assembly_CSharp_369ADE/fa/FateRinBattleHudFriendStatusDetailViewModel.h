#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE22E150)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE22E3D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE22E860)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSESTATUSLIST_OFFSET UNITYSDK_OFFSET(0xE22E8E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ISSAMEWITHLOCATESTATUS_OFFSET UNITYSDK_OFFSET(0xE22EB70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE22EC40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLISTWITHALLTYPE_OFFSET UNITYSDK_OFFSET(0xE22E600)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLIST_OFFSET UNITYSDK_OFFSET(0xE22ED60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHALLMODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0xE22E680)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHMODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0xE22F830)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GETALLSTATUSES_OFFSET UNITYSDK_OFFSET(0xE22F670)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET UNITYSDK_OFFSET(0xE22FDB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE22FE80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_BUFFSTATUSLIST_OFFSET UNITYSDK_OFFSET(0xE22FF00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_DEBUFFSTATUSLIST_OFFSET UNITYSDK_OFFSET(0xE22FF40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_OTHERSTATUSLIST_OFFSET UNITYSDK_OFFSET(0xE22FF80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_MODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0xE22FFC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_LOCATESTATUSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE230010)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_SET_LOCATESTATUSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE230020)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET UNITYSDK_OFFSET(0xE230030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_ISSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xE230040)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFriendStatusDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85626u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffStatusList = 0x20u;
    static constexpr ::std::size_t kField_m_BuffStatusList_ReadOnly = 0x28u;
    static constexpr ::std::size_t kField_m_OtherStatusList_ReadOnly = 0x30u;
    static constexpr ::std::size_t kField_m_LocateStatusViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Deck = 0x40u;
    static constexpr ::std::size_t kField_m_DebuffStatusList = 0x48u;
    static constexpr ::std::size_t kField_m_NavigateToTeamDetail_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DebuffStatusList_ReadOnly = 0x58u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x60u;
    static constexpr ::std::size_t kField_m_ModifierHintList = 0x68u;
    static constexpr ::std::size_t kField_m_Model = 0x70u;
    static constexpr ::std::size_t kField_m_Messenger = 0x78u;
    static constexpr ::std::size_t kField_m_OtherStatusList = 0x80u;
    static constexpr ::std::size_t kField_m_ModifierHintList_ReadOnly = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE22E150u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE22E3D0u;
    static constexpr int kSlot_AsyncInitialize = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE22E860u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_m_DisposeStatusList = 0xE22E8E0u;
    static constexpr ::std::uintptr_t kRva_IsSameWithLocateStatus = 0xE22EB70u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleStatusesModelChangeMessage = 0xE22EC40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatusListWithAllType = 0xE22E600u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatusList = 0xE22ED60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllModifierHintList = 0xE22E680u;
    static constexpr ::std::uintptr_t kRva_m_RefreshModifierHintList = 0xE22F830u;
    static constexpr ::std::uintptr_t kRva_m_GetAllStatuses = 0xE22F670u;
    static constexpr ::std::uintptr_t kRva_m_NavigateToTeamDetail = 0xE22FDB0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE22FE80u;
    static constexpr int kSlot_get_Title = 6;
    static constexpr ::std::uintptr_t kRva_get_BuffStatusList = 0xE22FF00u;
    static constexpr int kSlot_get_BuffStatusList = 7;
    static constexpr ::std::uintptr_t kRva_get_DebuffStatusList = 0xE22FF40u;
    static constexpr int kSlot_get_DebuffStatusList = 8;
    static constexpr ::std::uintptr_t kRva_get_OtherStatusList = 0xE22FF80u;
    static constexpr int kSlot_get_OtherStatusList = 9;
    static constexpr ::std::uintptr_t kRva_get_ModifierHintList = 0xE22FFC0u;
    static constexpr int kSlot_get_ModifierHintList = 10;
    static constexpr ::std::uintptr_t kRva_get_LocateStatusViewModel = 0xE230010u;
    static constexpr int kSlot_get_LocateStatusViewModel = 11;
    static constexpr ::std::uintptr_t kRva_set_LocateStatusViewModel = 0xE230020u;
    static constexpr ::std::uintptr_t kRva_get_NavigateToTeamDetail = 0xE230030u;
    static constexpr int kSlot_get_NavigateToTeamDetail = 12;
    static constexpr ::std::uintptr_t kRva_get_IsShowDetail = 0xE230040u;
    static constexpr int kSlot_get_IsShowDetail = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFriendStatusDetailViewModel_TypeDefinitionIndex = 85626u;
#pragma pack(push, 1)
class FateRinBattleHudFriendStatusDetailViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendStatusDetailViewModel__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* m_BuffStatusList; // 0x20
    ::Il2CppObject* m_BuffStatusList_ReadOnly; // 0x28
    ::Il2CppObject* m_OtherStatusList_ReadOnly; // 0x30
    ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* m_LocateStatusViewModel_k_u_BackingField; // 0x38
    ::EOPFDKJOBIO* m_Deck; // 0x40
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* m_DebuffStatusList; // 0x48
    ::CEEGMMCFCBG* m_NavigateToTeamDetail_k_u_BackingField; // 0x50
    ::Il2CppObject* m_DebuffStatusList_ReadOnly; // 0x58
    ::ELDKPCBCIIO* m_UIPresentService; // 0x60
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleModifierHintViewModel*>* m_ModifierHintList; // 0x68
    ::AADIBKNAJJI* m_Model; // 0x70
    ::OBJANKHLNGO* m_Messenger; // 0x78
    ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* m_OtherStatusList; // 0x80
    ::Il2CppObject* m_ModifierHintList_ReadOnly; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, ::EAHCLJPMCIG*, ::HPOCHBIJIHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE22E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::ELDKPCBCIIO* a2, ::EAHCLJPMCIG* a3, ::HPOCHBIJIHH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, ::EAHCLJPMCIG*, ::HPOCHBIJIHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE22E3D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE22E860u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_DisposeStatusList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>*, const ::MethodInfo*);
    struct Hook_m_DisposeStatusList { static constexpr ::std::uintptr_t rva = 0xE22E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeStatusList"; using Fn = Fn_m_DisposeStatusList; };
    ::System::Void m_DisposeStatusList(::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSESTATUSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_DISPOSESTATUSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameWithLocateStatus = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*);
    struct Hook_IsSameWithLocateStatus { static constexpr ::std::uintptr_t rva = 0xE22EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameWithLocateStatus"; using Fn = Fn_IsSameWithLocateStatus; };
    ::System::Boolean IsSameWithLocateStatus(::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ISSAMEWITHLOCATESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ISSAMEWITHLOCATESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleStatusesModelChangeMessage = ::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*);
    struct Hook_m_OnBattleStatusesModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE22EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleStatusesModelChangeMessage"; using Fn = Fn_m_OnBattleStatusesModelChangeMessage; };
    ::System::Void m_OnBattleStatusesModelChangeMessage(::FEOJDGBAEDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatusListWithAllType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStatusListWithAllType { static constexpr ::std::uintptr_t rva = 0xE22E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatusListWithAllType"; using Fn = Fn_m_RefreshStatusListWithAllType; };
    ::System::Void m_RefreshStatusListWithAllType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLISTWITHALLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLISTWITHALLTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStatusList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>**, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_m_RefreshStatusList { static constexpr ::std::uintptr_t rva = 0xE22ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatusList"; using Fn = Fn_m_RefreshStatusList; };
    ::System::Void m_RefreshStatusList(::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>** a1, ::RPG::GameCore::EnumStatusType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>**, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHSTATUSLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshAllModifierHintList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAllModifierHintList { static constexpr ::std::uintptr_t rva = 0xE22E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllModifierHintList"; using Fn = Fn_m_RefreshAllModifierHintList; };
    ::System::Void m_RefreshAllModifierHintList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHALLMODIFIERHINTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHALLMODIFIERHINTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshModifierHintList = ::System::Void (*)(void*, ::Il2CppList<::MALMDHMLGDE*>*, const ::MethodInfo*);
    struct Hook_m_RefreshModifierHintList { static constexpr ::std::uintptr_t rva = 0xE22F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshModifierHintList"; using Fn = Fn_m_RefreshModifierHintList; };
    ::System::Void m_RefreshModifierHintList(::Il2CppList<::MALMDHMLGDE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHMODIFIERHINTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MALMDHMLGDE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_REFRESHMODIFIERHINTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllStatuses = ::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllStatuses { static constexpr ::std::uintptr_t rva = 0xE22F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllStatuses"; using Fn = Fn_m_GetAllStatuses; };
    ::Il2CppList<::AOFHFKPKKJI*>* m_GetAllStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GETALLSTATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GETALLSTATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NavigateToTeamDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NavigateToTeamDetail { static constexpr ::std::uintptr_t rva = 0xE22FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NavigateToTeamDetail"; using Fn = Fn_m_NavigateToTeamDetail; };
    ::System::Void m_NavigateToTeamDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE22FE80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BuffStatusList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffStatusList { static constexpr ::std::uintptr_t rva = 0xE22FF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BuffStatusList"; using Fn = Fn_get_BuffStatusList; };
    ::Il2CppObject* get_BuffStatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_BUFFSTATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_BUFFSTATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BuffStatusList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DebuffStatusList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebuffStatusList { static constexpr ::std::uintptr_t rva = 0xE22FF40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DebuffStatusList"; using Fn = Fn_get_DebuffStatusList; };
    ::Il2CppObject* get_DebuffStatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_DEBUFFSTATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_DEBUFFSTATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DebuffStatusList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_OtherStatusList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherStatusList { static constexpr ::std::uintptr_t rva = 0xE22FF80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_OtherStatusList"; using Fn = Fn_get_OtherStatusList; };
    ::Il2CppObject* get_OtherStatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_OTHERSTATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_OTHERSTATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OtherStatusList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ModifierHintList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierHintList { static constexpr ::std::uintptr_t rva = 0xE22FFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ModifierHintList"; using Fn = Fn_get_ModifierHintList; };
    ::Il2CppObject* get_ModifierHintList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_MODIFIERHINTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_MODIFIERHINTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ModifierHintList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_LocateStatusViewModel = ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocateStatusViewModel { static constexpr ::std::uintptr_t rva = 0xE230010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_LocateStatusViewModel"; using Fn = Fn_get_LocateStatusViewModel; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* get_LocateStatusViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_LOCATESTATUSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_LOCATESTATUSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* CallVirtual_get_LocateStatusViewModel() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_LocateStatusViewModel = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*);
    struct Hook_set_LocateStatusViewModel { static constexpr ::std::uintptr_t rva = 0xE230020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocateStatusViewModel"; using Fn = Fn_set_LocateStatusViewModel; };
    ::System::Void set_LocateStatusViewModel(::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_SET_LOCATESTATUSVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_SET_LOCATESTATUSVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NavigateToTeamDetail = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigateToTeamDetail { static constexpr ::std::uintptr_t rva = 0xE230030u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_NavigateToTeamDetail"; using Fn = Fn_get_NavigateToTeamDetail; };
    ::CEEGMMCFCBG* get_NavigateToTeamDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_NavigateToTeamDetail() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsShowDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowDetail { static constexpr ::std::uintptr_t rva = 0xE230040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsShowDetail"; using Fn = Fn_get_IsShowDetail; };
    ::System::Boolean get_IsShowDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_ISSHOWDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFRIENDSTATUSDETAILVIEWMODEL_GET_ISSHOWDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowDetail() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFriendStatusDetailViewModel) == 0x90, "FateRinBattleHudFriendStatusDetailViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_BuffStatusList) == 0x20, "FateRinBattleHudFriendStatusDetailViewModel.m_BuffStatusList offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_BuffStatusList_ReadOnly) == 0x28, "FateRinBattleHudFriendStatusDetailViewModel.m_BuffStatusList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_OtherStatusList_ReadOnly) == 0x30, "FateRinBattleHudFriendStatusDetailViewModel.m_OtherStatusList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_LocateStatusViewModel_k_u_BackingField) == 0x38, "FateRinBattleHudFriendStatusDetailViewModel.m_LocateStatusViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_Deck) == 0x40, "FateRinBattleHudFriendStatusDetailViewModel.m_Deck offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_DebuffStatusList) == 0x48, "FateRinBattleHudFriendStatusDetailViewModel.m_DebuffStatusList offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_NavigateToTeamDetail_k_u_BackingField) == 0x50, "FateRinBattleHudFriendStatusDetailViewModel.m_NavigateToTeamDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_DebuffStatusList_ReadOnly) == 0x58, "FateRinBattleHudFriendStatusDetailViewModel.m_DebuffStatusList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_UIPresentService) == 0x60, "FateRinBattleHudFriendStatusDetailViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_ModifierHintList) == 0x68, "FateRinBattleHudFriendStatusDetailViewModel.m_ModifierHintList offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_Model) == 0x70, "FateRinBattleHudFriendStatusDetailViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_Messenger) == 0x78, "FateRinBattleHudFriendStatusDetailViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_OtherStatusList) == 0x80, "FateRinBattleHudFriendStatusDetailViewModel.m_OtherStatusList offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendStatusDetailViewModel, m_ModifierHintList_ReadOnly) == 0x88, "FateRinBattleHudFriendStatusDetailViewModel.m_ModifierHintList_ReadOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
