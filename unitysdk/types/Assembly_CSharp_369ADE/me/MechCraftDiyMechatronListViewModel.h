#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABE590)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xEABE420)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xEABE430)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEMINDEX_OFFSET UNITYSDK_OFFSET(0xEABE440)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEM_OFFSET UNITYSDK_OFFSET(0xEABE4C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDITEM_OFFSET UNITYSDK_OFFSET(0xEABE4D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_TABS_OFFSET UNITYSDK_OFFSET(0xEABE4E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_DISPLAYITEMS_OFFSET UNITYSDK_OFFSET(0xEABE520)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABE560)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTPREVCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABE570)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTNEXTCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABE580)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBECHANGED_OFFSET UNITYSDK_OFFSET(0xEABED40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET UNITYSDK_OFFSET(0xEABEDA0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_REQUESTLEFTLISTFADEIN_OFFSET UNITYSDK_OFFSET(0xEABEE30)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTPREV_OFFSET UNITYSDK_OFFSET(0xEABEEF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTNEXT_OFFSET UNITYSDK_OFFSET(0xEABEFE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTRELATIVETAB_OFFSET UNITYSDK_OFFSET(0xEABEF40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET UNITYSDK_OFFSET(0xEABF030)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET_2 UNITYSDK_OFFSET(0xEABEAE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xEABF2F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SETSELECTEDITEM_OFFSET UNITYSDK_OFFSET(0xEABF200)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDDEFAULTITEM_OFFSET UNITYSDK_OFFSET(0xEABF090)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDTABINDEX_OFFSET UNITYSDK_OFFSET(0xEABE860)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEABF420)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84317u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayItems = 0x10u;
    static constexpr ::std::size_t kField_m_TabItems = 0x18u;
    static constexpr ::std::size_t kField_m_SelectTabCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ViewEvent = 0x30u;
    static constexpr ::std::size_t kField_m_Tabs = 0x38u;
    static constexpr ::std::size_t kField_m_QueryUserPrefsService = 0x40u;
    static constexpr ::std::size_t kField_m_SelectPrevCommand_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SelectNextCommand_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Changed = 0x58u;
    static constexpr ::std::size_t kField_m_DefaultMechatronID = 0x60u;
    static constexpr ::std::size_t kField_m_SelectedTabIndex_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_Disposed = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABE590u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTabIndex = 0xEABE420u;
    static constexpr int kSlot_get_SelectedTabIndex = 4;
    static constexpr ::std::uintptr_t kRva_set_SelectedTabIndex = 0xEABE430u;
    static constexpr ::std::uintptr_t kRva_get_SelectedItemIndex = 0xEABE440u;
    static constexpr int kSlot_get_SelectedItemIndex = 5;
    static constexpr ::std::uintptr_t kRva_get_SelectedItem = 0xEABE4C0u;
    static constexpr int kSlot_get_SelectedItem = 6;
    static constexpr ::std::uintptr_t kRva_set_SelectedItem = 0xEABE4D0u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xEABE4E0u;
    static constexpr int kSlot_get_Tabs = 7;
    static constexpr ::std::uintptr_t kRva_get_DisplayItems = 0xEABE520u;
    static constexpr int kSlot_get_DisplayItems = 8;
    static constexpr ::std::uintptr_t kRva_get_SelectTabCommand = 0xEABE560u;
    static constexpr int kSlot_get_SelectTabCommand = 9;
    static constexpr ::std::uintptr_t kRva_get_SelectPrevCommand = 0xEABE570u;
    static constexpr int kSlot_get_SelectPrevCommand = 12;
    static constexpr ::std::uintptr_t kRva_get_SelectNextCommand = 0xEABE580u;
    static constexpr int kSlot_get_SelectNextCommand = 13;
    static constexpr ::std::uintptr_t kRva_SubscribeChanged = 0xEABED40u;
    static constexpr int kSlot_SubscribeChanged = 14;
    static constexpr ::std::uintptr_t kRva_SubscribeViewEvent = 0xEABEDA0u;
    static constexpr int kSlot_SubscribeViewEvent = 15;
    static constexpr ::std::uintptr_t kRva_RequestLeftListFadeIn = 0xEABEE30u;
    static constexpr int kSlot_RequestLeftListFadeIn = 11;
    static constexpr ::std::uintptr_t kRva_m_OnSelectPrev = 0xEABEEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectNext = 0xEABEFE0u;
    static constexpr ::std::uintptr_t kRva_m_SelectRelativeTab = 0xEABEF40u;
    static constexpr ::std::uintptr_t kRva_m_SelectTab = 0xEABF030u;
    static constexpr ::std::uintptr_t kRva_m_SelectTab_2 = 0xEABEAE0u;
    static constexpr ::std::uintptr_t kRva_SelectItem = 0xEABF2F0u;
    static constexpr int kSlot_SelectItem = 10;
    static constexpr ::std::uintptr_t kRva_m_SetSelectedItem = 0xEABF200u;
    static constexpr ::std::uintptr_t kRva_m_FindDefaultItem = 0xEABF090u;
    static constexpr ::std::uintptr_t kRva_m_FindTabIndex = 0xEABE860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEABF420u;
    static constexpr int kSlot_Dispose = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronListViewModel_TypeDefinitionIndex = 84317u;
#pragma pack(push, 1)
class MechCraftDiyMechatronListViewModel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronListViewModel__u_u_c_u_DisplayClass42_0;
    ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* m_DisplayItems; // 0x10
    ::Il2CppList<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>*>* m_TabItems; // 0x18
    ::Il2CppObject* m_SelectTabCommand_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* m_SelectedItem_k_u_BackingField; // 0x28
    ::Il2CppObject* m_ViewEvent; // 0x30
    ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronTabViewModel*>* m_Tabs; // 0x38
    ::EJCLAFODBMD* m_QueryUserPrefsService; // 0x40
    ::CEEGMMCFCBG* m_SelectPrevCommand_k_u_BackingField; // 0x48
    ::CEEGMMCFCBG* m_SelectNextCommand_k_u_BackingField; // 0x50
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiySignal* m_Changed; // 0x58
    ::System::UInt32 m_DefaultMechatronID; // 0x60
    ::System::Int32 m_SelectedTabIndex_k_u_BackingField; // 0x64
    ::System::Boolean m_Disposed; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EJCLAFODBMD*, ::Il2CppList<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EJCLAFODBMD* a1, ::Il2CppList<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJCLAFODBMD*, ::Il2CppList<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SelectedTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xEABE420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SelectedTabIndex"; using Fn = Fn_get_SelectedTabIndex; };
    ::System::Int32 get_SelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SelectedTabIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SelectedTabIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xEABE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedTabIndex"; using Fn = Fn_set_SelectedTabIndex; };
    ::System::Void set_SelectedTabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedItemIndex { static constexpr ::std::uintptr_t rva = 0xEABE440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SelectedItemIndex"; using Fn = Fn_get_SelectedItemIndex; };
    ::System::Int32 get_SelectedItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SelectedItemIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SelectedItem = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedItem { static constexpr ::std::uintptr_t rva = 0xEABE4C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SelectedItem"; using Fn = Fn_get_SelectedItem; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* get_SelectedItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTEDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* CallVirtual_get_SelectedItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_SelectedItem = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*);
    struct Hook_set_SelectedItem { static constexpr ::std::uintptr_t rva = 0xEABE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedItem"; using Fn = Fn_set_SelectedItem; };
    ::System::Void set_SelectedItem(::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SET_SELECTEDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xEABE4E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Tabs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DisplayItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItems { static constexpr ::std::uintptr_t rva = 0xEABE520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DisplayItems"; using Fn = Fn_get_DisplayItems; };
    ::Il2CppObject* get_DisplayItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_DISPLAYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_DISPLAYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SelectTabCommand = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectTabCommand { static constexpr ::std::uintptr_t rva = 0xEABE560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SelectTabCommand"; using Fn = Fn_get_SelectTabCommand; };
    ::Il2CppObject* get_SelectTabCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTTABCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTTABCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectTabCommand() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SelectPrevCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectPrevCommand { static constexpr ::std::uintptr_t rva = 0xEABE570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SelectPrevCommand"; using Fn = Fn_get_SelectPrevCommand; };
    ::CEEGMMCFCBG* get_SelectPrevCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTPREVCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTPREVCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_SelectPrevCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SelectNextCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectNextCommand { static constexpr ::std::uintptr_t rva = 0xEABE580u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SelectNextCommand"; using Fn = Fn_get_SelectNextCommand; };
    ::CEEGMMCFCBG* get_SelectNextCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTNEXTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_GET_SELECTNEXTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_SelectNextCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SubscribeChanged = ::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SubscribeChanged { static constexpr ::std::uintptr_t rva = 0xEABED40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "SubscribeChanged"; using Fn = Fn_SubscribeChanged; };
    ::System::IDisposable* SubscribeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBECHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_SubscribeViewEvent = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeViewEvent { static constexpr ::std::uintptr_t rva = 0xEABEDA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SubscribeViewEvent"; using Fn = Fn_SubscribeViewEvent; };
    ::System::IDisposable* SubscribeViewEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeViewEvent(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_RequestLeftListFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestLeftListFadeIn { static constexpr ::std::uintptr_t rva = 0xEABEE30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RequestLeftListFadeIn"; using Fn = Fn_RequestLeftListFadeIn; };
    ::System::Void RequestLeftListFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_REQUESTLEFTLISTFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_REQUESTLEFTLISTFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestLeftListFadeIn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnSelectPrev = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSelectPrev { static constexpr ::std::uintptr_t rva = 0xEABEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectPrev"; using Fn = Fn_m_OnSelectPrev; };
    ::System::Void m_OnSelectPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTPREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTPREV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSelectNext { static constexpr ::std::uintptr_t rva = 0xEABEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectNext"; using Fn = Fn_m_OnSelectNext; };
    ::System::Void m_OnSelectNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_ONSELECTNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectRelativeTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SelectRelativeTab { static constexpr ::std::uintptr_t rva = 0xEABEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectRelativeTab"; using Fn = Fn_m_SelectRelativeTab; };
    ::System::Void m_SelectRelativeTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTRELATIVETAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTRELATIVETAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SelectTab { static constexpr ::std::uintptr_t rva = 0xEABF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectTab"; using Fn = Fn_m_SelectTab; };
    ::System::Void m_SelectTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectTab_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SelectTab_2 { static constexpr ::std::uintptr_t rva = 0xEABEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectTab"; using Fn = Fn_m_SelectTab_2; };
    ::System::Void m_SelectTab_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTTAB_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectItem = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*);
    struct Hook_SelectItem { static constexpr ::std::uintptr_t rva = 0xEABF2F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SelectItem"; using Fn = Fn_SelectItem; };
    ::System::Void SelectItem(::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectItem(::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_SetSelectedItem = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*);
    struct Hook_m_SetSelectedItem { static constexpr ::std::uintptr_t rva = 0xEABF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSelectedItem"; using Fn = Fn_m_SetSelectedItem; };
    ::System::Void m_SetSelectedItem(::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SETSELECTEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_SETSELECTEDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindDefaultItem = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindDefaultItem { static constexpr ::std::uintptr_t rva = 0xEABF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindDefaultItem"; using Fn = Fn_m_FindDefaultItem; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* m_FindDefaultItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDDEFAULTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDDEFAULTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindTabIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindTabIndex { static constexpr ::std::uintptr_t rva = 0xEABE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindTabIndex"; using Fn = Fn_m_FindTabIndex; };
    ::System::Int32 m_FindTabIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_FINDTABINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEABF420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONLISTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronListViewModel) == 0x70, "MechCraftDiyMechatronListViewModel size mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_DisplayItems) == 0x10, "MechCraftDiyMechatronListViewModel.m_DisplayItems offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_TabItems) == 0x18, "MechCraftDiyMechatronListViewModel.m_TabItems offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_SelectTabCommand_k_u_BackingField) == 0x20, "MechCraftDiyMechatronListViewModel.m_SelectTabCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_SelectedItem_k_u_BackingField) == 0x28, "MechCraftDiyMechatronListViewModel.m_SelectedItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_ViewEvent) == 0x30, "MechCraftDiyMechatronListViewModel.m_ViewEvent offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_Tabs) == 0x38, "MechCraftDiyMechatronListViewModel.m_Tabs offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_QueryUserPrefsService) == 0x40, "MechCraftDiyMechatronListViewModel.m_QueryUserPrefsService offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_SelectPrevCommand_k_u_BackingField) == 0x48, "MechCraftDiyMechatronListViewModel.m_SelectPrevCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_SelectNextCommand_k_u_BackingField) == 0x50, "MechCraftDiyMechatronListViewModel.m_SelectNextCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_Changed) == 0x58, "MechCraftDiyMechatronListViewModel.m_Changed offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_DefaultMechatronID) == 0x60, "MechCraftDiyMechatronListViewModel.m_DefaultMechatronID offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_SelectedTabIndex_k_u_BackingField) == 0x64, "MechCraftDiyMechatronListViewModel.m_SelectedTabIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronListViewModel, m_Disposed) == 0x68, "MechCraftDiyMechatronListViewModel.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
