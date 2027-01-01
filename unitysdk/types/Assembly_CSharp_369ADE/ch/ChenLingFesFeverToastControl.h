#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD1B70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCD1090)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD12C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCD15E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCD1720)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEINFINISHED_OFFSET UNITYSDK_OFFSET(0xDCD1AC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEOUTFINISHED_OFFSET UNITYSDK_OFFSET(0xDCD1B30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD1530)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesFeverToastControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86746u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_AnimationEvent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD1B70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCD1090u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCD12C0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnPropertyChanged = 0xDCD15E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xDCD1720u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeInFinished = 0xDCD1AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeOutFinished = 0xDCD1B30u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCD1530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesFeverToastControl_TypeDefinitionIndex = 86746u;
#pragma pack(push, 1)
class ChenLingFesFeverToastControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::RPG::Client::RPGAnimationEvent* m_AnimationEvent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCD1090u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCD12C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCD15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropertyChanged"; using Fn = Fn_m_OnPropertyChanged; };
    ::System::Void m_OnPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xDCD1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFadeInFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeInFinished { static constexpr ::std::uintptr_t rva = 0xDCD1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeInFinished"; using Fn = Fn_m_OnFadeInFinished; };
    ::System::Void m_OnFadeInFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFadeOutFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeOutFinished { static constexpr ::std::uintptr_t rva = 0xDCD1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeOutFinished"; using Fn = Fn_m_OnFadeOutFinished; };
    ::System::Void m_OnFadeOutFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEOUTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_ONFADEOUTFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCD1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERTOASTCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesFeverToastControl) == 0x50, "ChenLingFesFeverToastControl size mismatch");
static_assert(offsetof(ChenLingFesFeverToastControl, m_Animation) == 0x40, "ChenLingFesFeverToastControl.m_Animation offset mismatch");
static_assert(offsetof(ChenLingFesFeverToastControl, m_AnimationEvent) == 0x48, "ChenLingFesFeverToastControl.m_AnimationEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
