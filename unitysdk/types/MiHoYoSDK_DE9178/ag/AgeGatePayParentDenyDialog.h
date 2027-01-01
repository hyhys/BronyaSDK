#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD83B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD81C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD81D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD81E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD81F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFD8200)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD8220)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD8320)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DFD83C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_1_OFFSET UNITYSDK_OFFSET(0x1DFD83E0)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AgeGatePayParentDenyDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnSendBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD83B0u;
    static constexpr ::std::uintptr_t kRva_get_OnSendBtnClicked = 0x1DFD81C0u;
    static constexpr int kSlot_get_OnSendBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnSendBtnClicked = 0x1DFD81D0u;
    static constexpr int kSlot_set_OnSendBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD81E0u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD81F0u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DFD8200u;
    static constexpr int kSlot_StartCountDown = 8;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD8220u;
    static constexpr int kSlot_Show = 9;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD8320u;
    static constexpr int kSlot_Hide = 10;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_9_0 = 0x1DFD83C0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_9_1 = 0x1DFD83E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayParentDenyDialog_TypeDefinitionIndex = 8488u;
#pragma pack(push, 1)
class AgeGatePayParentDenyDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnSendBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSendBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSendBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD81C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnSendBtnClicked"; using Fn = Fn_get_OnSendBtnClicked; };
    ::System::Action* get_OnSendBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnSendBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnSendBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnSendBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD81D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnSendBtnClicked"; using Fn = Fn_set_OnSendBtnClicked; };
    ::System::Void set_OnSendBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSendBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD81E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD81F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DFD8200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartCountDown(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD8220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD8320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_Show_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DFD83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__9_0"; using Fn = Fn_m_Show_b_u_9_0; };
    ::System::Void m_Show_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_9_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x1DFD83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__9_1"; using Fn = Fn_m_Show_b_u_9_1; };
    ::System::Void m_Show_b_u_9_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPAYPARENTDENYDIALOG_SHOW_B_9_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayParentDenyDialog) == 0x20, "AgeGatePayParentDenyDialog size mismatch");
static_assert(offsetof(AgeGatePayParentDenyDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x10, "AgeGatePayParentDenyDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayParentDenyDialog, m_OnSendBtnClicked_k_u_BackingField) == 0x18, "AgeGatePayParentDenyDialog.m_OnSendBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
