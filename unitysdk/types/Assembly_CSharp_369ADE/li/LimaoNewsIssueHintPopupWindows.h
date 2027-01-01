#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_CTOR_OFFSET UNITYSDK_OFFSET(0xE78FD10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE78FE00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7904B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE791050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7903F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONLIMAONEWSISSUEHINTPOPUPMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7910E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE790FA0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueHintPopupWindows_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85059u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x68u;
    static constexpr ::std::size_t kField_m_ContentText = 0x70u;
    static constexpr ::std::size_t kField_m_SpeakText = 0x78u;
    static constexpr ::std::size_t kField_m_Messenger = 0x80u;
    static constexpr ::std::size_t kField_m_CancelText = 0x88u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x90u;
    static constexpr ::std::size_t kField_m_ConfirmText = 0x98u;
    static constexpr ::std::size_t kField_m_BtnPanel = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnClose = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78FD10u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE78FE00u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7904B0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE791050u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xE7903F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsIssueHintPopupMessage = 0xE7910E0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE790FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueHintPopupWindows_TypeDefinitionIndex = 85059u;
#pragma pack(push, 1)
class LimaoNewsIssueHintPopupWindows : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupWindows__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x68
    ::RPG::Client::LocalizedText* m_ContentText; // 0x70
    ::RPG::Client::LocalizedText* m_SpeakText; // 0x78
    ::OBJANKHLNGO* m_Messenger; // 0x80
    ::RPG::Client::LocalizedText* m_CancelText; // 0x88
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x90
    ::RPG::Client::LocalizedText* m_ConfirmText; // 0x98
    ::UnityEngine::Transform* m_BtnPanel; // 0xA0
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE78FE00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7904B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE791050u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xE7903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsIssueHintPopupMessage = ::System::Void (*)(void*, ::MDOBEOFHBMK*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsIssueHintPopupMessage { static constexpr ::std::uintptr_t rva = 0xE7910E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsIssueHintPopupMessage"; using Fn = Fn_m_OnLimaoNewsIssueHintPopupMessage; };
    ::System::Void m_OnLimaoNewsIssueHintPopupMessage(::MDOBEOFHBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONLIMAONEWSISSUEHINTPOPUPMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDOBEOFHBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_ONLIMAONEWSISSUEHINTPOPUPMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE790FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueHintPopupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPWINDOWS_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueHintPopupWindows) == 0xB0, "LimaoNewsIssueHintPopupWindows size mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_BtnConfirm) == 0x68, "LimaoNewsIssueHintPopupWindows.m_BtnConfirm offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_ContentText) == 0x70, "LimaoNewsIssueHintPopupWindows.m_ContentText offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_SpeakText) == 0x78, "LimaoNewsIssueHintPopupWindows.m_SpeakText offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_Messenger) == 0x80, "LimaoNewsIssueHintPopupWindows.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_CancelText) == 0x88, "LimaoNewsIssueHintPopupWindows.m_CancelText offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_BtnEmptyClose) == 0x90, "LimaoNewsIssueHintPopupWindows.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_ConfirmText) == 0x98, "LimaoNewsIssueHintPopupWindows.m_ConfirmText offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_BtnPanel) == 0xA0, "LimaoNewsIssueHintPopupWindows.m_BtnPanel offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupWindows, m_BtnClose) == 0xA8, "LimaoNewsIssueHintPopupWindows.m_BtnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
