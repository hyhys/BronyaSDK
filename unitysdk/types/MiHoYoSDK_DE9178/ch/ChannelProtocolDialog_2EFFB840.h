#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD8A10)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCLOSEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8850)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCLOSEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8860)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8870)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8880)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8890)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD88A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCANCELBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD88B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCANCELBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD88C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONACCEPTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD88D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONACCEPTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD88E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD88F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD8960)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct ChannelProtocolDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8496u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnAcceptButtonClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnViewPrivacyProtocolButtonClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnCancelButtonClicked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnViewUserAgreementButtonClicked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnCloseButtonClicked_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD8A10u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseButtonClicked = 0x1DFD8850u;
    static constexpr int kSlot_get_OnCloseButtonClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnCloseButtonClicked = 0x1DFD8860u;
    static constexpr int kSlot_set_OnCloseButtonClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnViewUserAgreementButtonClicked = 0x1DFD8870u;
    static constexpr int kSlot_get_OnViewUserAgreementButtonClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnViewUserAgreementButtonClicked = 0x1DFD8880u;
    static constexpr int kSlot_set_OnViewUserAgreementButtonClicked = 7;
    static constexpr ::std::uintptr_t kRva_get_OnViewPrivacyProtocolButtonClicked = 0x1DFD8890u;
    static constexpr int kSlot_get_OnViewPrivacyProtocolButtonClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_OnViewPrivacyProtocolButtonClicked = 0x1DFD88A0u;
    static constexpr int kSlot_set_OnViewPrivacyProtocolButtonClicked = 9;
    static constexpr ::std::uintptr_t kRva_get_OnCancelButtonClicked = 0x1DFD88B0u;
    static constexpr int kSlot_get_OnCancelButtonClicked = 10;
    static constexpr ::std::uintptr_t kRva_set_OnCancelButtonClicked = 0x1DFD88C0u;
    static constexpr int kSlot_set_OnCancelButtonClicked = 11;
    static constexpr ::std::uintptr_t kRva_get_OnAcceptButtonClicked = 0x1DFD88D0u;
    static constexpr int kSlot_get_OnAcceptButtonClicked = 12;
    static constexpr ::std::uintptr_t kRva_set_OnAcceptButtonClicked = 0x1DFD88E0u;
    static constexpr int kSlot_set_OnAcceptButtonClicked = 13;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD88F0u;
    static constexpr int kSlot_Hide = 15;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD8960u;
    static constexpr int kSlot_Show = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelProtocolDialog_TypeDefinitionIndex = 8496u;
#pragma pack(push, 1)
class ChannelProtocolDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnAcceptButtonClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnViewPrivacyProtocolButtonClicked_k_u_BackingField; // 0x18
    ::System::Action* m_OnCancelButtonClicked_k_u_BackingField; // 0x20
    ::System::Action* m_OnViewUserAgreementButtonClicked_k_u_BackingField; // 0x28
    ::System::Action* m_OnCloseButtonClicked_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCloseButtonClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnCloseButtonClicked"; using Fn = Fn_get_OnCloseButtonClicked; };
    ::System::Action* get_OnCloseButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCLOSEBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCLOSEBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseButtonClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnCloseButtonClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnCloseButtonClicked"; using Fn = Fn_set_OnCloseButtonClicked; };
    ::System::Void set_OnCloseButtonClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCLOSEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCLOSEBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseButtonClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnViewUserAgreementButtonClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnViewUserAgreementButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnViewUserAgreementButtonClicked"; using Fn = Fn_get_OnViewUserAgreementButtonClicked; };
    ::System::Action* get_OnViewUserAgreementButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnViewUserAgreementButtonClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnViewUserAgreementButtonClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnViewUserAgreementButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnViewUserAgreementButtonClicked"; using Fn = Fn_set_OnViewUserAgreementButtonClicked; };
    ::System::Void set_OnViewUserAgreementButtonClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWUSERAGREEMENTBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnViewUserAgreementButtonClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnViewPrivacyProtocolButtonClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnViewPrivacyProtocolButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnViewPrivacyProtocolButtonClicked"; using Fn = Fn_get_OnViewPrivacyProtocolButtonClicked; };
    ::System::Action* get_OnViewPrivacyProtocolButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnViewPrivacyProtocolButtonClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnViewPrivacyProtocolButtonClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnViewPrivacyProtocolButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD88A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnViewPrivacyProtocolButtonClicked"; using Fn = Fn_set_OnViewPrivacyProtocolButtonClicked; };
    ::System::Void set_OnViewPrivacyProtocolButtonClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONVIEWPRIVACYPROTOCOLBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnViewPrivacyProtocolButtonClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_OnCancelButtonClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCancelButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD88B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnCancelButtonClicked"; using Fn = Fn_get_OnCancelButtonClicked; };
    ::System::Action* get_OnCancelButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCANCELBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONCANCELBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCancelButtonClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnCancelButtonClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCancelButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD88C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnCancelButtonClicked"; using Fn = Fn_set_OnCancelButtonClicked; };
    ::System::Void set_OnCancelButtonClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCANCELBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONCANCELBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCancelButtonClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnAcceptButtonClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAcceptButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD88D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnAcceptButtonClicked"; using Fn = Fn_get_OnAcceptButtonClicked; };
    ::System::Action* get_OnAcceptButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONACCEPTBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_GET_ONACCEPTBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnAcceptButtonClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnAcceptButtonClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnAcceptButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD88E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnAcceptButtonClicked"; using Fn = Fn_set_OnAcceptButtonClicked; };
    ::System::Void set_OnAcceptButtonClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONACCEPTBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SET_ONACCEPTBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnAcceptButtonClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD88F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Show = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD8960u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_CHANNELPROTOCOLDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelProtocolDialog) == 0x38, "ChannelProtocolDialog size mismatch");
static_assert(offsetof(ChannelProtocolDialog, m_OnAcceptButtonClicked_k_u_BackingField) == 0x10, "ChannelProtocolDialog.m_OnAcceptButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, m_OnViewPrivacyProtocolButtonClicked_k_u_BackingField) == 0x18, "ChannelProtocolDialog.m_OnViewPrivacyProtocolButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, m_OnCancelButtonClicked_k_u_BackingField) == 0x20, "ChannelProtocolDialog.m_OnCancelButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, m_OnViewUserAgreementButtonClicked_k_u_BackingField) == 0x28, "ChannelProtocolDialog.m_OnViewUserAgreementButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, m_OnCloseButtonClicked_k_u_BackingField) == 0x30, "ChannelProtocolDialog.m_OnCloseButtonClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
