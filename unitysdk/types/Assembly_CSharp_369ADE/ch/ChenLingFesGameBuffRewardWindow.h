#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD3180)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCD3290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD35C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDCD3CD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDCD3D30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCD3F10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDCD3C80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xDCD40B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHICON_OFFSET UNITYSDK_OFFSET(0xDCD4270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBUFFREWARDCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCD43D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD3BD0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameBuffRewardWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86783u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextTitle = 0x68u;
    static constexpr ::std::size_t kField_m_ImageIcon = 0x70u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x78u;
    static constexpr ::std::size_t kField_m_Messenger = 0x80u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x88u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD3180u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCD3290u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCD35C0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xDCD3CD0u;
    static constexpr int kSlot_m_OnStartExit = 16;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDCD3D30u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCD3F10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xDCD3C80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshText = 0xDCD40B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIcon = 0xDCD4270u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffRewardCloseMessage = 0xDCD43D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCD3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameBuffRewardWindow_TypeDefinitionIndex = 86783u;
#pragma pack(push, 1)
class ChenLingFesGameBuffRewardWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardWindow__u_u_c;
    ::UnityEngine::UI::Text* m_TextTitle; // 0x68
    ::UnityEngine::UI::Image* m_ImageIcon; // 0x70
    ::UnityEngine::UI::Button* m_BtnClose; // 0x78
    ::OBJANKHLNGO* m_Messenger; // 0x80
    ::UnityEngine::UI::Text* m_TextDesc; // 0x88
    ::EKOGCACGADH* m_AssetLoader; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCD3290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCD35C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xDCD3CD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDCD3D30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCD3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xDCD3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshText { static constexpr ::std::uintptr_t rva = 0xDCD40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshText"; using Fn = Fn_m_RefreshText; };
    ::System::Void m_RefreshText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIcon { static constexpr ::std::uintptr_t rva = 0xDCD4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIcon"; using Fn = Fn_m_RefreshIcon; };
    ::System::Void m_RefreshIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_REFRESHICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBuffRewardCloseMessage = ::System::Void (*)(void*, ::DMDBFINNIMA*, const ::MethodInfo*);
    struct Hook_m_OnBuffRewardCloseMessage { static constexpr ::std::uintptr_t rva = 0xDCD43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffRewardCloseMessage"; using Fn = Fn_m_OnBuffRewardCloseMessage; };
    ::System::Void m_OnBuffRewardCloseMessage(::DMDBFINNIMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBUFFREWARDCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDBFINNIMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_ONBUFFREWARDCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCD3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEBUFFREWARDWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameBuffRewardWindow) == 0x98, "ChenLingFesGameBuffRewardWindow size mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_TextTitle) == 0x68, "ChenLingFesGameBuffRewardWindow.m_TextTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_ImageIcon) == 0x70, "ChenLingFesGameBuffRewardWindow.m_ImageIcon offset mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_BtnClose) == 0x78, "ChenLingFesGameBuffRewardWindow.m_BtnClose offset mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_Messenger) == 0x80, "ChenLingFesGameBuffRewardWindow.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_TextDesc) == 0x88, "ChenLingFesGameBuffRewardWindow.m_TextDesc offset mismatch");
static_assert(offsetof(ChenLingFesGameBuffRewardWindow, m_AssetLoader) == 0x90, "ChenLingFesGameBuffRewardWindow.m_AssetLoader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
