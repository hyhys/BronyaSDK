#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BB2C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7BB3B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BB770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE7BBEC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7BBF20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xE7BBFC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BBD80)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostSubmitWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85100u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostTitle = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentLevelControl = 0x70u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x78u;
    static constexpr ::std::size_t kField_m_PanelTitle = 0x80u;
    static constexpr ::std::size_t kField_m_InteractionControl = 0x88u;
    static constexpr ::std::size_t kField_m_Messenger = 0x90u;
    static constexpr ::std::size_t kField_m_MonoAnimationTriggerRoot = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BB2C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7BB3B0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7BB770u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE7BBEC0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsWebsiteStateChangeMessage = 0xE7BBF20u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimationTrigger = 0xE7BBFC0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7BBD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostSubmitWindow_TypeDefinitionIndex = 85100u;
#pragma pack(push, 1)
class LimaoNewsPostSubmitWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostSubmitWindow__u_u_c;
    ::UnityEngine::UI::Text* m_PostTitle; // 0x68
    ::RPG::Client::LimaoNews::LimaoNewsSubmitLevelControl* m_CurrentLevelControl; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x78
    ::UnityEngine::UI::Text* m_PanelTitle; // 0x80
    ::RPG::Client::LimaoNews::LimaoNewsInteractionControl* m_InteractionControl; // 0x88
    ::OBJANKHLNGO* m_Messenger; // 0x90
    ::RPG::Client::MonoAnimationTrigger* m_MonoAnimationTriggerRoot; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7BB3B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7BB770u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE7BBEC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnLimaoNewsWebsiteStateChangeMessage = ::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsWebsiteStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE7BBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsWebsiteStateChangeMessage"; using Fn = Fn_m_OnLimaoNewsWebsiteStateChangeMessage; };
    ::System::Void m_OnLimaoNewsWebsiteStateChangeMessage(::BNIPDPNMLPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAnimationTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAnimationTrigger { static constexpr ::std::uintptr_t rva = 0xE7BBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimationTrigger"; using Fn = Fn_m_OnAnimationTrigger; };
    ::System::Void m_OnAnimationTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_ONANIMATIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7BBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostSubmitWindow) == 0xA0, "LimaoNewsPostSubmitWindow size mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_PostTitle) == 0x68, "LimaoNewsPostSubmitWindow.m_PostTitle offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_CurrentLevelControl) == 0x70, "LimaoNewsPostSubmitWindow.m_CurrentLevelControl offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_BtnClose) == 0x78, "LimaoNewsPostSubmitWindow.m_BtnClose offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_PanelTitle) == 0x80, "LimaoNewsPostSubmitWindow.m_PanelTitle offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_InteractionControl) == 0x88, "LimaoNewsPostSubmitWindow.m_InteractionControl offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_Messenger) == 0x90, "LimaoNewsPostSubmitWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitWindow, m_MonoAnimationTriggerRoot) == 0x98, "LimaoNewsPostSubmitWindow.m_MonoAnimationTriggerRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
