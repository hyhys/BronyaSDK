#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDE020)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCDE110)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDE7F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDCDFB80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDCDFDC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONREQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDCDFF00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDFAD0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayExitConfirmWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86750u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnSettleAndExit = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger = 0x70u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x78u;
    static constexpr ::std::size_t kField_m_BtnSaveAndExit = 0x80u;
    static constexpr ::std::size_t kField_m_NodeStar = 0x88u;
    static constexpr ::std::size_t kField_m_TextStar = 0x90u;
    static constexpr ::std::size_t kField_m_TextScore = 0x98u;
    static constexpr ::std::size_t kField_m_BtnClose = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnSetting = 0xA8u;
    static constexpr ::std::size_t kField_m_TextDay = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDE020u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCDE110u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCDE7F0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDCDFB80u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressedCallback = 0xDCDFDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestClose = 0xDCDFF00u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCDFAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayExitConfirmWindow_TypeDefinitionIndex = 86750u;
#pragma pack(push, 1)
class ChenLingFesGameplayExitConfirmWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmWindow__u_u_c;
    ::UnityEngine::UI::Button* m_BtnSettleAndExit; // 0x68
    ::OBJANKHLNGO* m_Messenger; // 0x70
    ::UnityEngine::UI::Button* m_BtnEmptyClose; // 0x78
    ::UnityEngine::UI::Button* m_BtnSaveAndExit; // 0x80
    ::UnityEngine::Transform* m_NodeStar; // 0x88
    ::UnityEngine::UI::Text* m_TextStar; // 0x90
    ::UnityEngine::UI::Text* m_TextScore; // 0x98
    ::UnityEngine::UI::Button* m_BtnClose; // 0xA0
    ::UnityEngine::UI::Button* m_BtnSetting; // 0xA8
    ::UnityEngine::UI::Text* m_TextDay; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCDE110u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCDE7F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDCDFB80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnBackPressedCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xDCDFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressedCallback"; using Fn = Fn_m_OnBackPressedCallback; };
    ::System::Boolean m_OnBackPressedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONBACKPRESSEDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRequestClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRequestClose { static constexpr ::std::uintptr_t rva = 0xDCDFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequestClose"; using Fn = Fn_m_OnRequestClose; };
    ::System::Void m_OnRequestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONREQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_ONREQUESTCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCDFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayExitConfirmWindow) == 0xB8, "ChenLingFesGameplayExitConfirmWindow size mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_BtnSettleAndExit) == 0x68, "ChenLingFesGameplayExitConfirmWindow.m_BtnSettleAndExit offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_Messenger) == 0x70, "ChenLingFesGameplayExitConfirmWindow.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_BtnEmptyClose) == 0x78, "ChenLingFesGameplayExitConfirmWindow.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_BtnSaveAndExit) == 0x80, "ChenLingFesGameplayExitConfirmWindow.m_BtnSaveAndExit offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_NodeStar) == 0x88, "ChenLingFesGameplayExitConfirmWindow.m_NodeStar offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_TextStar) == 0x90, "ChenLingFesGameplayExitConfirmWindow.m_TextStar offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_TextScore) == 0x98, "ChenLingFesGameplayExitConfirmWindow.m_TextScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_BtnClose) == 0xA0, "ChenLingFesGameplayExitConfirmWindow.m_BtnClose offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_BtnSetting) == 0xA8, "ChenLingFesGameplayExitConfirmWindow.m_BtnSetting offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmWindow, m_TextDay) == 0xB0, "ChenLingFesGameplayExitConfirmWindow.m_TextDay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
