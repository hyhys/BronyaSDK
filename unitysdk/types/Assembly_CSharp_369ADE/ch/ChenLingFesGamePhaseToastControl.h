#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD5310)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCD44B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD46F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCD4F50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCD4BF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xDCD4A20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEINEND_OFFSET UNITYSDK_OFFSET(0xDCD5150)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEOUTEND_OFFSET UNITYSDK_OFFSET(0xDCD51C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD4970)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGamePhaseToastControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86804u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x40u;
    static constexpr ::std::size_t kField_m_Animation = 0x48u;
    static constexpr ::std::size_t kField_m_AnimationEvent = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD5310u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCD44B0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCD46F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnPropertyChanged = 0xDCD4F50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xDCD4BF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshText = 0xDCD4A20u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeInEnd = 0xDCD5150u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeOutEnd = 0xDCD51C0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCD4970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGamePhaseToastControl_TypeDefinitionIndex = 86804u;
#pragma pack(push, 1)
class ChenLingFesGamePhaseToastControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_Text; // 0x40
    ::UnityEngine::Animation* m_Animation; // 0x48
    ::RPG::Client::RPGAnimationEvent* m_AnimationEvent; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCD44B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCD46F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCD4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropertyChanged"; using Fn = Fn_m_OnPropertyChanged; };
    ::System::Void m_OnPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xDCD4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshText { static constexpr ::std::uintptr_t rva = 0xDCD4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshText"; using Fn = Fn_m_RefreshText; };
    ::System::Void m_RefreshText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_REFRESHTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFadeInEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeInEnd { static constexpr ::std::uintptr_t rva = 0xDCD5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeInEnd"; using Fn = Fn_m_OnFadeInEnd; };
    ::System::Void m_OnFadeInEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEINEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEINEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFadeOutEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeOutEnd { static constexpr ::std::uintptr_t rva = 0xDCD51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeOutEnd"; using Fn = Fn_m_OnFadeOutEnd; };
    ::System::Void m_OnFadeOutEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEOUTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_ONFADEOUTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCD4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGamePhaseToastControl) == 0x58, "ChenLingFesGamePhaseToastControl size mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastControl, m_Text) == 0x40, "ChenLingFesGamePhaseToastControl.m_Text offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastControl, m_Animation) == 0x48, "ChenLingFesGamePhaseToastControl.m_Animation offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastControl, m_AnimationEvent) == 0x50, "ChenLingFesGamePhaseToastControl.m_AnimationEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
