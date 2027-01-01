#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABF7B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONLIST_OFFSET UNITYSDK_OFFSET(0xEABF6C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONEDIT_OFFSET UNITYSDK_OFFSET(0xEABF6D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xEABF6E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_ISPREVIEWING_OFFSET UNITYSDK_OFFSET(0xEABF740)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SET_ISPREVIEWING_OFFSET UNITYSDK_OFFSET(0xEABF750)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABF760)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_CONFIRMEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABF770)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_DISCARDEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABF780)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_PREVIEWCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABF790)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITPREVIEWCOMMAND_OFFSET UNITYSDK_OFFSET(0xEABF7A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBECHANGED_OFFSET UNITYSDK_OFFSET(0xEABFC10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET UNITYSDK_OFFSET(0xEABFC70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_UPDATEMECHATRONITEM_OFFSET UNITYSDK_OFFSET(0xEABFD00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEABFDC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONCONFIRMEXIT_OFFSET UNITYSDK_OFFSET(0xEAC0040)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONDISCARDEXIT_OFFSET UNITYSDK_OFFSET(0xEAC0190)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_COMPLETEEXIT_OFFSET UNITYSDK_OFFSET(0xEABFF50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONPREVIEW_OFFSET UNITYSDK_OFFSET(0xEAC0210)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXITPREVIEW_OFFSET UNITYSDK_OFFSET(0xEAC02C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAC0370)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84312u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MechatronEdit_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PreviewCommand_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MechatronList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Changed = 0x28u;
    static constexpr ::std::size_t kField_m_ExitPreviewCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ConfirmExitCommand_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ViewEvent = 0x40u;
    static constexpr ::std::size_t kField_m_ExitSaveSucceededSubscription = 0x48u;
    static constexpr ::std::size_t kField_m_MechatronList = 0x50u;
    static constexpr ::std::size_t kField_m_ExitCommand_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ListChangedSubscription = 0x60u;
    static constexpr ::std::size_t kField_m_GameSessionService = 0x68u;
    static constexpr ::std::size_t kField_m_MechatronEdit = 0x70u;
    static constexpr ::std::size_t kField_m_DiscardExitCommand_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_IsPreviewing_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ExitRequested = 0x81u;
    static constexpr ::std::size_t kField_m_Disposed = 0x82u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABF7B0u;
    static constexpr ::std::uintptr_t kRva_get_MechatronList = 0xEABF6C0u;
    static constexpr int kSlot_get_MechatronList = 4;
    static constexpr ::std::uintptr_t kRva_get_MechatronEdit = 0xEABF6D0u;
    static constexpr int kSlot_get_MechatronEdit = 5;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xEABF6E0u;
    static constexpr int kSlot_get_StateName = 6;
    static constexpr ::std::uintptr_t kRva_get_IsPreviewing = 0xEABF740u;
    static constexpr int kSlot_get_IsPreviewing = 7;
    static constexpr ::std::uintptr_t kRva_set_IsPreviewing = 0xEABF750u;
    static constexpr ::std::uintptr_t kRva_get_ExitCommand = 0xEABF760u;
    static constexpr int kSlot_get_ExitCommand = 8;
    static constexpr ::std::uintptr_t kRva_get_ConfirmExitCommand = 0xEABF770u;
    static constexpr int kSlot_get_ConfirmExitCommand = 9;
    static constexpr ::std::uintptr_t kRva_get_DiscardExitCommand = 0xEABF780u;
    static constexpr int kSlot_get_DiscardExitCommand = 10;
    static constexpr ::std::uintptr_t kRva_get_PreviewCommand = 0xEABF790u;
    static constexpr int kSlot_get_PreviewCommand = 11;
    static constexpr ::std::uintptr_t kRva_get_ExitPreviewCommand = 0xEABF7A0u;
    static constexpr int kSlot_get_ExitPreviewCommand = 12;
    static constexpr ::std::uintptr_t kRva_SubscribeChanged = 0xEABFC10u;
    static constexpr int kSlot_SubscribeChanged = 13;
    static constexpr ::std::uintptr_t kRva_SubscribeViewEvent = 0xEABFC70u;
    static constexpr int kSlot_SubscribeViewEvent = 14;
    static constexpr ::std::uintptr_t kRva_m_UpdateMechatronItem = 0xEABFD00u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xEABFDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmExit = 0xEAC0040u;
    static constexpr ::std::uintptr_t kRva_m_OnDiscardExit = 0xEAC0190u;
    static constexpr ::std::uintptr_t kRva_m_CompleteExit = 0xEABFF50u;
    static constexpr ::std::uintptr_t kRva_m_OnPreview = 0xEAC0210u;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreview = 0xEAC02C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAC0370u;
    static constexpr int kSlot_Dispose = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyViewModel_TypeDefinitionIndex = 84312u;
#pragma pack(push, 1)
class MechCraftDiyViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel* m_MechatronEdit_k_u_BackingField; // 0x10
    ::CEEGMMCFCBG* m_PreviewCommand_k_u_BackingField; // 0x18
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel* m_MechatronList_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiySignal* m_Changed; // 0x28
    ::CEEGMMCFCBG* m_ExitPreviewCommand_k_u_BackingField; // 0x30
    ::CEEGMMCFCBG* m_ConfirmExitCommand_k_u_BackingField; // 0x38
    ::Il2CppObject* m_ViewEvent; // 0x40
    ::System::IDisposable* m_ExitSaveSucceededSubscription; // 0x48
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronListViewModel* m_MechatronList; // 0x50
    ::CEEGMMCFCBG* m_ExitCommand_k_u_BackingField; // 0x58
    ::System::IDisposable* m_ListChangedSubscription; // 0x60
    ::EABFLAJLMHM* m_GameSessionService; // 0x68
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel* m_MechatronEdit; // 0x70
    ::CEEGMMCFCBG* m_DiscardExitCommand_k_u_BackingField; // 0x78
    ::System::Boolean m_IsPreviewing_k_u_BackingField; // 0x80
    ::System::Boolean m_ExitRequested; // 0x81
    ::System::Boolean m_Disposed; // 0x82
    ::std::uint8_t _tail_pad_0x83[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EABFLAJLMHM*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronListViewModel*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EABFLAJLMHM* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronListViewModel* a2, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EABFLAJLMHM*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronListViewModel*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MechatronList = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechatronList { static constexpr ::std::uintptr_t rva = 0xEABF6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MechatronList"; using Fn = Fn_get_MechatronList; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel* get_MechatronList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel* CallVirtual_get_MechatronList() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronListViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MechatronEdit = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechatronEdit { static constexpr ::std::uintptr_t rva = 0xEABF6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MechatronEdit"; using Fn = Fn_get_MechatronEdit; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel* get_MechatronEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_MECHATRONEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel* CallVirtual_get_MechatronEdit() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEditViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xEABF6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsPreviewing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreviewing { static constexpr ::std::uintptr_t rva = 0xEABF740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsPreviewing"; using Fn = Fn_get_IsPreviewing; };
    ::System::Boolean get_IsPreviewing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_ISPREVIEWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_ISPREVIEWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPreviewing() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsPreviewing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPreviewing { static constexpr ::std::uintptr_t rva = 0xEABF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPreviewing"; using Fn = Fn_set_IsPreviewing; };
    ::System::Void set_IsPreviewing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SET_ISPREVIEWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SET_ISPREVIEWING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCommand { static constexpr ::std::uintptr_t rva = 0xEABF760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ExitCommand"; using Fn = Fn_get_ExitCommand; };
    ::CEEGMMCFCBG* get_ExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ExitCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ConfirmExitCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmExitCommand { static constexpr ::std::uintptr_t rva = 0xEABF770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfirmExitCommand"; using Fn = Fn_get_ConfirmExitCommand; };
    ::CEEGMMCFCBG* get_ConfirmExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_CONFIRMEXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_CONFIRMEXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ConfirmExitCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DiscardExitCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscardExitCommand { static constexpr ::std::uintptr_t rva = 0xEABF780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DiscardExitCommand"; using Fn = Fn_get_DiscardExitCommand; };
    ::CEEGMMCFCBG* get_DiscardExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_DISCARDEXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_DISCARDEXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_DiscardExitCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PreviewCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewCommand { static constexpr ::std::uintptr_t rva = 0xEABF790u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_PreviewCommand"; using Fn = Fn_get_PreviewCommand; };
    ::CEEGMMCFCBG* get_PreviewCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_PREVIEWCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_PREVIEWCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_PreviewCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ExitPreviewCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitPreviewCommand { static constexpr ::std::uintptr_t rva = 0xEABF7A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ExitPreviewCommand"; using Fn = Fn_get_ExitPreviewCommand; };
    ::CEEGMMCFCBG* get_ExitPreviewCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITPREVIEWCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_GET_EXITPREVIEWCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ExitPreviewCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SubscribeChanged = ::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SubscribeChanged { static constexpr ::std::uintptr_t rva = 0xEABFC10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SubscribeChanged"; using Fn = Fn_SubscribeChanged; };
    ::System::IDisposable* SubscribeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBECHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_SubscribeViewEvent = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeViewEvent { static constexpr ::std::uintptr_t rva = 0xEABFC70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "SubscribeViewEvent"; using Fn = Fn_SubscribeViewEvent; };
    ::System::IDisposable* SubscribeViewEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_SUBSCRIBEVIEWEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeViewEvent(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_UpdateMechatronItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMechatronItem { static constexpr ::std::uintptr_t rva = 0xEABFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMechatronItem"; using Fn = Fn_m_UpdateMechatronItem; };
    ::System::Void m_UpdateMechatronItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_UPDATEMECHATRONITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_UPDATEMECHATRONITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xEABFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConfirmExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirmExit { static constexpr ::std::uintptr_t rva = 0xEAC0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirmExit"; using Fn = Fn_m_OnConfirmExit; };
    ::System::Void m_OnConfirmExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONCONFIRMEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONCONFIRMEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDiscardExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDiscardExit { static constexpr ::std::uintptr_t rva = 0xEAC0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDiscardExit"; using Fn = Fn_m_OnDiscardExit; };
    ::System::Void m_OnDiscardExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONDISCARDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONDISCARDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompleteExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CompleteExit { static constexpr ::std::uintptr_t rva = 0xEABFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompleteExit"; using Fn = Fn_m_CompleteExit; };
    ::System::Void m_CompleteExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_COMPLETEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_COMPLETEEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPreview { static constexpr ::std::uintptr_t rva = 0xEAC0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreview"; using Fn = Fn_m_OnPreview; };
    ::System::Void m_OnPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreview { static constexpr ::std::uintptr_t rva = 0xEAC02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitPreview"; using Fn = Fn_m_OnExitPreview; };
    ::System::Void m_OnExitPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXITPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_ONEXITPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAC0370u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyViewModel) == 0x88, "MechCraftDiyViewModel size mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_MechatronEdit_k_u_BackingField) == 0x10, "MechCraftDiyViewModel.m_MechatronEdit_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_PreviewCommand_k_u_BackingField) == 0x18, "MechCraftDiyViewModel.m_PreviewCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_MechatronList_k_u_BackingField) == 0x20, "MechCraftDiyViewModel.m_MechatronList_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_Changed) == 0x28, "MechCraftDiyViewModel.m_Changed offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ExitPreviewCommand_k_u_BackingField) == 0x30, "MechCraftDiyViewModel.m_ExitPreviewCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ConfirmExitCommand_k_u_BackingField) == 0x38, "MechCraftDiyViewModel.m_ConfirmExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ViewEvent) == 0x40, "MechCraftDiyViewModel.m_ViewEvent offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ExitSaveSucceededSubscription) == 0x48, "MechCraftDiyViewModel.m_ExitSaveSucceededSubscription offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_MechatronList) == 0x50, "MechCraftDiyViewModel.m_MechatronList offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ExitCommand_k_u_BackingField) == 0x58, "MechCraftDiyViewModel.m_ExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ListChangedSubscription) == 0x60, "MechCraftDiyViewModel.m_ListChangedSubscription offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_GameSessionService) == 0x68, "MechCraftDiyViewModel.m_GameSessionService offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_MechatronEdit) == 0x70, "MechCraftDiyViewModel.m_MechatronEdit offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_DiscardExitCommand_k_u_BackingField) == 0x78, "MechCraftDiyViewModel.m_DiscardExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_IsPreviewing_k_u_BackingField) == 0x80, "MechCraftDiyViewModel.m_IsPreviewing_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_ExitRequested) == 0x81, "MechCraftDiyViewModel.m_ExitRequested offset mismatch");
static_assert(offsetof(MechCraftDiyViewModel, m_Disposed) == 0x82, "MechCraftDiyViewModel.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
