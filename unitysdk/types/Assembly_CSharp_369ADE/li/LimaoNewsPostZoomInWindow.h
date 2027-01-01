#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BF0E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7BF1C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BF5A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE7BFFE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONCONTENTLOADED_OFFSET UNITYSDK_OFFSET(0xE7C0040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7BF4E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7C0200)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONMOUSEWHEELROLL_OFFSET UNITYSDK_OFFSET(0xE7C02A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLEFTTRIGGERPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0310)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTTRIGGERPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKUPPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKDOWNPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0480)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKLEFTPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRIGHTPRESS_OFFSET UNITYSDK_OFFSET(0xE7C0580)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xE7C0600)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostZoomInWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85098u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeLoaderRoot = 0x68u;
    static constexpr ::std::size_t kField_m_NavigationZone = 0x70u;
    static constexpr ::std::size_t kField_m_Messenger = 0x78u;
    static constexpr ::std::size_t kField_m_ZoomControl = 0x80u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BF0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7BF1C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7BF5A0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE7BFFE0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_OnContentLoaded = 0xE7C0040u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xE7BF4E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsPostMessage = 0xE7C0200u;
    static constexpr ::std::uintptr_t kRva_m_OnMouseWheelRoll = 0xE7C02A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLeftTriggerPress = 0xE7C0310u;
    static constexpr ::std::uintptr_t kRva_m_OnRightTriggerPress = 0xE7C0380u;
    static constexpr ::std::uintptr_t kRva_m_OnRightStickUpPress = 0xE7C0400u;
    static constexpr ::std::uintptr_t kRva_m_OnRightStickDownPress = 0xE7C0480u;
    static constexpr ::std::uintptr_t kRva_m_OnRightStickLeftPress = 0xE7C0500u;
    static constexpr ::std::uintptr_t kRva_m_OnRightStickRightPress = 0xE7C0580u;
    static constexpr ::std::uintptr_t kRva_m_OnRightStickRelease = 0xE7C0600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostZoomInWindow_TypeDefinitionIndex = 85098u;
#pragma pack(push, 1)
class LimaoNewsPostZoomInWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostZoomInWindow__u_u_c;
    ::UnityEngine::Transform* m_NodeLoaderRoot; // 0x68
    ::RPG::UINavigation::UINavigationZone* m_NavigationZone; // 0x70
    ::OBJANKHLNGO* m_Messenger; // 0x78
    ::RPG::Client::LimaoNews::LimaoNewsPostZoomControl* m_ZoomControl; // 0x80
    ::UnityEngine::UI::Button* m_BtnClose; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostZoomInViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostZoomInViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostZoomInViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7BF1C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7BF5A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE7BFFE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnContentLoaded = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnContentLoaded { static constexpr ::std::uintptr_t rva = 0xE7C0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContentLoaded"; using Fn = Fn_OnContentLoaded; };
    ::System::Void OnContentLoaded(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONCONTENTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONCONTENTLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xE7BF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsPostMessage = ::System::Void (*)(void*, ::MGPHMNHKHIE*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsPostMessage { static constexpr ::std::uintptr_t rva = 0xE7C0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsPostMessage"; using Fn = Fn_m_OnLimaoNewsPostMessage; };
    ::System::Void m_OnLimaoNewsPostMessage(::MGPHMNHKHIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGPHMNHKHIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMouseWheelRoll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnMouseWheelRoll { static constexpr ::std::uintptr_t rva = 0xE7C02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMouseWheelRoll"; using Fn = Fn_m_OnMouseWheelRoll; };
    ::System::Void m_OnMouseWheelRoll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONMOUSEWHEELROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONMOUSEWHEELROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLeftTriggerPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnLeftTriggerPress { static constexpr ::std::uintptr_t rva = 0xE7C0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeftTriggerPress"; using Fn = Fn_m_OnLeftTriggerPress; };
    ::System::Void m_OnLeftTriggerPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLEFTTRIGGERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONLEFTTRIGGERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightTriggerPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightTriggerPress { static constexpr ::std::uintptr_t rva = 0xE7C0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightTriggerPress"; using Fn = Fn_m_OnRightTriggerPress; };
    ::System::Void m_OnRightTriggerPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTTRIGGERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTTRIGGERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightStickUpPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightStickUpPress { static constexpr ::std::uintptr_t rva = 0xE7C0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightStickUpPress"; using Fn = Fn_m_OnRightStickUpPress; };
    ::System::Void m_OnRightStickUpPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKUPPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKUPPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightStickDownPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightStickDownPress { static constexpr ::std::uintptr_t rva = 0xE7C0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightStickDownPress"; using Fn = Fn_m_OnRightStickDownPress; };
    ::System::Void m_OnRightStickDownPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKDOWNPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKDOWNPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightStickLeftPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightStickLeftPress { static constexpr ::std::uintptr_t rva = 0xE7C0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightStickLeftPress"; using Fn = Fn_m_OnRightStickLeftPress; };
    ::System::Void m_OnRightStickLeftPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKLEFTPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKLEFTPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightStickRightPress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightStickRightPress { static constexpr ::std::uintptr_t rva = 0xE7C0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightStickRightPress"; using Fn = Fn_m_OnRightStickRightPress; };
    ::System::Void m_OnRightStickRightPress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRIGHTPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRIGHTPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRightStickRelease = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRightStickRelease { static constexpr ::std::uintptr_t rva = 0xE7C0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightStickRelease"; using Fn = Fn_m_OnRightStickRelease; };
    ::System::Void m_OnRightStickRelease(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMINWINDOW_ONRIGHTSTICKRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostZoomInWindow) == 0x90, "LimaoNewsPostZoomInWindow size mismatch");
static_assert(offsetof(LimaoNewsPostZoomInWindow, m_NodeLoaderRoot) == 0x68, "LimaoNewsPostZoomInWindow.m_NodeLoaderRoot offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomInWindow, m_NavigationZone) == 0x70, "LimaoNewsPostZoomInWindow.m_NavigationZone offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomInWindow, m_Messenger) == 0x78, "LimaoNewsPostZoomInWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomInWindow, m_ZoomControl) == 0x80, "LimaoNewsPostZoomInWindow.m_ZoomControl offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomInWindow, m_BtnClose) == 0x88, "LimaoNewsPostZoomInWindow.m_BtnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
