#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE24F430)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE24FD50)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE250750)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCURTABCARDOWNERLIST_OFFSET UNITYSDK_OFFSET(0xE2507B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE24FE60)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHTABVIEWMODELSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xE250F80)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCARDVIEWMODELLISTBYTABOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE250A10)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONCARDUNLOCKEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE251200)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSELECTTAB_OFFSET UNITYSDK_OFFSET(0xE251260)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSETHANDBOOKFUNCSEEN_OFFSET UNITYSDK_OFFSET(0xE2512E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_ALLTABVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE251350)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SELECTTABACTION_OFFSET UNITYSDK_OFFSET(0xE251390)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SELECTTABACTION_OFFSET UNITYSDK_OFFSET(0xE2513A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ADD_ONTABCHANGE_OFFSET UNITYSDK_OFFSET(0xE2513B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REMOVE_ONTABCHANGE_OFFSET UNITYSDK_OFFSET(0xE251410)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SETHANDBOOKFUNCSEEN_OFFSET UNITYSDK_OFFSET(0xE251470)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SETHANDBOOKFUNCSEEN_OFFSET UNITYSDK_OFFSET(0xE251480)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_CURTABREPORTNAME_OFFSET UNITYSDK_OFFSET(0xE251490)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85896u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SetHandbookFuncSeen_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CardVmFactory = 0x28u;
    static constexpr ::std::size_t kField_m_SelectTabAction_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnTabChange = 0x38u;
    static constexpr ::std::size_t kField_m_AllTabViewModelList_ReadOnly = 0x40u;
    static constexpr ::std::size_t kField_m_TabVmFactory = 0x48u;
    static constexpr ::std::size_t kField_m_Messenger = 0x50u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x58u;
    static constexpr ::std::size_t kField_m_CardService = 0x60u;
    static constexpr ::std::size_t kField_m_AllCardOwnerViewModelList = 0x68u;
    static constexpr ::std::size_t kField_m_CurSelectedTabVM = 0x70u;
    static constexpr ::std::size_t kField_m_CardOwnerViewModelCacheDict = 0x78u;
    static constexpr ::std::size_t kField_m_AllTabViewModelList = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE24F430u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE24FD50u;
    static constexpr int kSlot_AsyncInitialize = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE250750u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_GetCurTabCardOwnerList = 0xE2507B0u;
    static constexpr int kSlot_GetCurTabCardOwnerList = 7;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewModel = 0xE24FE60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTabViewModelSelectState = 0xE250F80u;
    static constexpr ::std::uintptr_t kRva_m_GetCardViewModelListByTabOwnerType = 0xE250A10u;
    static constexpr ::std::uintptr_t kRva_m_OnCardUnlockedMessage = 0xE251200u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectTab = 0xE251260u;
    static constexpr ::std::uintptr_t kRva_m_OnSetHandbookFuncSeen = 0xE2512E0u;
    static constexpr ::std::uintptr_t kRva_get_AllTabViewModelList = 0xE251350u;
    static constexpr int kSlot_get_AllTabViewModelList = 6;
    static constexpr ::std::uintptr_t kRva_get_SelectTabAction = 0xE251390u;
    static constexpr int kSlot_get_SelectTabAction = 8;
    static constexpr ::std::uintptr_t kRva_set_SelectTabAction = 0xE2513A0u;
    static constexpr ::std::uintptr_t kRva_add_OnTabChange = 0xE2513B0u;
    static constexpr int kSlot_add_OnTabChange = 9;
    static constexpr ::std::uintptr_t kRva_remove_OnTabChange = 0xE251410u;
    static constexpr int kSlot_remove_OnTabChange = 10;
    static constexpr ::std::uintptr_t kRva_get_SetHandbookFuncSeen = 0xE251470u;
    static constexpr int kSlot_get_SetHandbookFuncSeen = 11;
    static constexpr ::std::uintptr_t kRva_set_SetHandbookFuncSeen = 0xE251480u;
    static constexpr ::std::uintptr_t kRva_get_CurTabReportName = 0xE251490u;
    static constexpr int kSlot_get_CurTabReportName = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHandbookCardViewModel_TypeDefinitionIndex = 85896u;
#pragma pack(push, 1)
class FateRinHandbookCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinHandbookCardViewModel__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::FateRin::Card::FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0;
    ::CEEGMMCFCBG* m_SetHandbookFuncSeen_k_u_BackingField; // 0x20
    ::KIEIGGGKJOD* m_CardVmFactory; // 0x28
    ::Il2CppObject* m_SelectTabAction_k_u_BackingField; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnTabChange; // 0x38
    ::Il2CppObject* m_AllTabViewModelList_ReadOnly; // 0x40
    ::FLNAHDFJBBA* m_TabVmFactory; // 0x48
    ::OBJANKHLNGO* m_Messenger; // 0x50
    ::PEAFBFCPFCC* m_RedDotService; // 0x58
    ::FNMDEKMKEKH* m_CardService; // 0x60
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*>* m_AllCardOwnerViewModelList; // 0x68
    ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* m_CurSelectedTabVM; // 0x70
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_CardOwnerViewModelCacheDict; // 0x78
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*>* m_AllTabViewModelList; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::FLNAHDFJBBA*, ::DEGELHCLDJB*, ::PEAFBFCPFCC*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE24F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNMDEKMKEKH* a1, ::KIEIGGGKJOD* a2, ::FLNAHDFJBBA* a3, ::DEGELHCLDJB* a4, ::PEAFBFCPFCC* a5, ::OBJANKHLNGO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::FLNAHDFJBBA*, ::DEGELHCLDJB*, ::PEAFBFCPFCC*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE24FD50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE250750u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetCurTabCardOwnerList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTabCardOwnerList { static constexpr ::std::uintptr_t rva = 0xE2507B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetCurTabCardOwnerList"; using Fn = Fn_GetCurTabCardOwnerList; };
    ::Il2CppObject* GetCurTabCardOwnerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCURTABCARDOWNERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCURTABCARDOWNERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCurTabCardOwnerList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE24FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewModel"; using Fn = Fn_m_RefreshViewModel; };
    ::System::Void m_RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTabViewModelSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTabViewModelSelectState { static constexpr ::std::uintptr_t rva = 0xE250F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTabViewModelSelectState"; using Fn = Fn_m_RefreshTabViewModelSelectState; };
    ::System::Void m_RefreshTabViewModelSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHTABVIEWMODELSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REFRESHTABVIEWMODELSELECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCardViewModelListByTabOwnerType = ::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_m_GetCardViewModelListByTabOwnerType { static constexpr ::std::uintptr_t rva = 0xE250A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardViewModelListByTabOwnerType"; using Fn = Fn_m_GetCardViewModelListByTabOwnerType; };
    ::Il2CppObject* m_GetCardViewModelListByTabOwnerType(::RPG::Client::FateRin::Card::FateRinHandbookCardTabType a1, ::RPG::GameCore::FateRinHouguOwnerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCARDVIEWMODELLISTBYTABOWNERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GETCARDVIEWMODELLISTBYTABOWNERTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCardUnlockedMessage = ::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook_m_OnCardUnlockedMessage { static constexpr ::std::uintptr_t rva = 0xE251200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardUnlockedMessage"; using Fn = Fn_m_OnCardUnlockedMessage; };
    ::System::Void m_OnCardUnlockedMessage(::KJCPCOELJAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONCARDUNLOCKEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONCARDUNLOCKEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelectTab = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, const ::MethodInfo*);
    struct Hook_m_OnSelectTab { static constexpr ::std::uintptr_t rva = 0xE251260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectTab"; using Fn = Fn_m_OnSelectTab; };
    ::System::Void m_OnSelectTab(::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetHandbookFuncSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSetHandbookFuncSeen { static constexpr ::std::uintptr_t rva = 0xE2512E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetHandbookFuncSeen"; using Fn = Fn_m_OnSetHandbookFuncSeen; };
    ::System::Void m_OnSetHandbookFuncSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSETHANDBOOKFUNCSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ONSETHANDBOOKFUNCSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllTabViewModelList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTabViewModelList { static constexpr ::std::uintptr_t rva = 0xE251350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AllTabViewModelList"; using Fn = Fn_get_AllTabViewModelList; };
    ::Il2CppObject* get_AllTabViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_ALLTABVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_ALLTABVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllTabViewModelList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SelectTabAction = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectTabAction { static constexpr ::std::uintptr_t rva = 0xE251390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SelectTabAction"; using Fn = Fn_get_SelectTabAction; };
    ::Il2CppObject* get_SelectTabAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SELECTTABACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SELECTTABACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectTabAction() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SelectTabAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SelectTabAction { static constexpr ::std::uintptr_t rva = 0xE2513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectTabAction"; using Fn = Fn_set_SelectTabAction; };
    ::System::Void set_SelectTabAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SELECTTABACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SELECTTABACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTabChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnTabChange { static constexpr ::std::uintptr_t rva = 0xE2513B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "add_OnTabChange"; using Fn = Fn_add_OnTabChange; };
    ::System::Void add_OnTabChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ADD_ONTABCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_ADD_ONTABCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnTabChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_remove_OnTabChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnTabChange { static constexpr ::std::uintptr_t rva = 0xE251410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "remove_OnTabChange"; using Fn = Fn_remove_OnTabChange; };
    ::System::Void remove_OnTabChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REMOVE_ONTABCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_REMOVE_ONTABCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnTabChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_SetHandbookFuncSeen = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetHandbookFuncSeen { static constexpr ::std::uintptr_t rva = 0xE251470u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SetHandbookFuncSeen"; using Fn = Fn_get_SetHandbookFuncSeen; };
    ::CEEGMMCFCBG* get_SetHandbookFuncSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SETHANDBOOKFUNCSEEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_SETHANDBOOKFUNCSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_SetHandbookFuncSeen() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_SetHandbookFuncSeen = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_SetHandbookFuncSeen { static constexpr ::std::uintptr_t rva = 0xE251480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetHandbookFuncSeen"; using Fn = Fn_set_SetHandbookFuncSeen; };
    ::System::Void set_SetHandbookFuncSeen(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SETHANDBOOKFUNCSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_SET_SETHANDBOOKFUNCSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTabReportName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTabReportName { static constexpr ::std::uintptr_t rva = 0xE251490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurTabReportName"; using Fn = Fn_get_CurTabReportName; };
    ::System::String* get_CurTabReportName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_CURTABREPORTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_GET_CURTABREPORTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CurTabReportName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHandbookCardViewModel) == 0x88, "FateRinHandbookCardViewModel size mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_SetHandbookFuncSeen_k_u_BackingField) == 0x20, "FateRinHandbookCardViewModel.m_SetHandbookFuncSeen_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_CardVmFactory) == 0x28, "FateRinHandbookCardViewModel.m_CardVmFactory offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_SelectTabAction_k_u_BackingField) == 0x30, "FateRinHandbookCardViewModel.m_SelectTabAction_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, OnTabChange) == 0x38, "FateRinHandbookCardViewModel.OnTabChange offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_AllTabViewModelList_ReadOnly) == 0x40, "FateRinHandbookCardViewModel.m_AllTabViewModelList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_TabVmFactory) == 0x48, "FateRinHandbookCardViewModel.m_TabVmFactory offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_Messenger) == 0x50, "FateRinHandbookCardViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_RedDotService) == 0x58, "FateRinHandbookCardViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_CardService) == 0x60, "FateRinHandbookCardViewModel.m_CardService offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_AllCardOwnerViewModelList) == 0x68, "FateRinHandbookCardViewModel.m_AllCardOwnerViewModelList offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_CurSelectedTabVM) == 0x70, "FateRinHandbookCardViewModel.m_CurSelectedTabVM offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_CardOwnerViewModelCacheDict) == 0x78, "FateRinHandbookCardViewModel.m_CardOwnerViewModelCacheDict offset mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel, m_AllTabViewModelList) == 0x80, "FateRinHandbookCardViewModel.m_AllTabViewModelList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
