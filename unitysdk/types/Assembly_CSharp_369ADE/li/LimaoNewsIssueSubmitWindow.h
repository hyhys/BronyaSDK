#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE793440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE793520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE793A30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE794070)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7940D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xE794170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE793FC0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueSubmitWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85070u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommentControls = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentLevelControl = 0x78u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x80u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x88u;
    static constexpr ::std::size_t kField_m_MonoAnimationTriggerRoot = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE793440u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE793520u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE793A30u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE794070u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsWebsiteStateChangeMessage = 0xE7940D0u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimationTrigger = 0xE794170u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE793FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueSubmitWindow_TypeDefinitionIndex = 85070u;
#pragma pack(push, 1)
class LimaoNewsIssueSubmitWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitWindow__u_u_c;
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentControl*>* m_CommentControls; // 0x68
    ::OBJANKHLNGO* m_Messenger; // 0x70
    ::RPG::Client::LimaoNews::LimaoNewsSubmitLevelControl* m_CurrentLevelControl; // 0x78
    ::UnityEngine::UI::Text* m_TextTitle; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x88
    ::RPG::Client::MonoAnimationTrigger* m_MonoAnimationTriggerRoot; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE793440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE793520u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE793A30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE794070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnLimaoNewsWebsiteStateChangeMessage = ::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsWebsiteStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE7940D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsWebsiteStateChangeMessage"; using Fn = Fn_m_OnLimaoNewsWebsiteStateChangeMessage; };
    ::System::Void m_OnLimaoNewsWebsiteStateChangeMessage(::BNIPDPNMLPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAnimationTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAnimationTrigger { static constexpr ::std::uintptr_t rva = 0xE794170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimationTrigger"; using Fn = Fn_m_OnAnimationTrigger; };
    ::System::Void m_OnAnimationTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE793FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueSubmitViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueSubmitWindow) == 0x98, "LimaoNewsIssueSubmitWindow size mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_CommentControls) == 0x68, "LimaoNewsIssueSubmitWindow.m_CommentControls offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_Messenger) == 0x70, "LimaoNewsIssueSubmitWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_CurrentLevelControl) == 0x78, "LimaoNewsIssueSubmitWindow.m_CurrentLevelControl offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_TextTitle) == 0x80, "LimaoNewsIssueSubmitWindow.m_TextTitle offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_BtnClose) == 0x88, "LimaoNewsIssueSubmitWindow.m_BtnClose offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitWindow, m_MonoAnimationTriggerRoot) == 0x90, "LimaoNewsIssueSubmitWindow.m_MonoAnimationTriggerRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
