#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF0010)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_ISFIRSTSHOW_OFFSET UNITYSDK_OFFSET(0xDCEED40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_SET_ISFIRSTSHOW_OFFSET UNITYSDK_OFFSET(0xDCEED50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCEED60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCEEED0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_INITVIEW_OFFSET UNITYSDK_OFFSET(0xDCEF2A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONITEMVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCEF910)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHITEM_OFFSET UNITYSDK_OFFSET(0xDCEF880)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_RESETREFRESHANIMTOEND_OFFSET UNITYSDK_OFFSET(0xDCEDF00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONANIMCALLBACK_OFFSET UNITYSDK_OFFSET(0xDCEFBC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDCEF450)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHICONPATH_OFFSET UNITYSDK_OFFSET(0xDCEFC60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDCEFEE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCEF1F0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayRankItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86759u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstShow_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_Icon = 0x50u;
    static constexpr ::std::size_t kField_m_TextIndex = 0x58u;
    static constexpr ::std::size_t kField_m_TextNum = 0x60u;
    static constexpr ::std::size_t kField_m_Anim = 0x68u;
    static constexpr ::std::size_t kField_m_AnimTrigger = 0x70u;
    static constexpr ::std::size_t kField_m_BindedViewModel = 0x78u;
    static constexpr ::std::size_t kField_m_IsInAnim = 0x80u;
    static constexpr ::std::size_t kField_m_SkipNextRefreshAnimation = 0x81u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF0010u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstShow = 0xDCEED40u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstShow = 0xDCEED50u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCEED60u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCEEED0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xDCEF2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemViewModelPropertyChanged = 0xDCEF910u;
    static constexpr ::std::uintptr_t kRva_m_RefreshItem = 0xDCEF880u;
    static constexpr ::std::uintptr_t kRva_ResetRefreshAnimToEnd = 0xDCEDF00u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimCallback = 0xDCEFBC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xDCEF450u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIconPath = 0xDCEFC60u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDCEFEE0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCEF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayRankItemControl_TypeDefinitionIndex = 86759u;
#pragma pack(push, 1)
class ChenLingFesGameplayRankItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Boolean m_IsFirstShow_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x48
    ::UnityEngine::UI::Image* m_Icon; // 0x50
    ::UnityEngine::UI::Text* m_TextIndex; // 0x58
    ::UnityEngine::UI::Text* m_TextNum; // 0x60
    ::UnityEngine::Animation* m_Anim; // 0x68
    ::RPG::Client::MonoAnimationTrigger* m_AnimTrigger; // 0x70
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayRankItemViewModel* m_BindedViewModel; // 0x78
    ::System::Boolean m_IsInAnim; // 0x80
    ::System::Boolean m_SkipNextRefreshAnimation; // 0x81
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstShow { static constexpr ::std::uintptr_t rva = 0xDCEED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstShow"; using Fn = Fn_get_IsFirstShow; };
    ::System::Boolean get_IsFirstShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_ISFIRSTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_ISFIRSTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstShow { static constexpr ::std::uintptr_t rva = 0xDCEED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstShow"; using Fn = Fn_set_IsFirstShow; };
    ::System::Void set_IsFirstShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_SET_ISFIRSTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_SET_ISFIRSTSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCEED60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCEEED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xDCEF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItemViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnItemViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCEF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemViewModelPropertyChanged"; using Fn = Fn_m_OnItemViewModelPropertyChanged; };
    ::System::Void m_OnItemViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONITEMVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONITEMVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshItem { static constexpr ::std::uintptr_t rva = 0xDCEF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshItem"; using Fn = Fn_m_RefreshItem; };
    ::System::Void m_RefreshItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetRefreshAnimToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRefreshAnimToEnd { static constexpr ::std::uintptr_t rva = 0xDCEDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRefreshAnimToEnd"; using Fn = Fn_ResetRefreshAnimToEnd; };
    ::System::Void ResetRefreshAnimToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_RESETREFRESHANIMTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_RESETREFRESHANIMTOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAnimCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAnimCallback { static constexpr ::std::uintptr_t rva = 0xDCEFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimCallback"; using Fn = Fn_m_OnAnimCallback; };
    ::System::Void m_OnAnimCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONANIMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONANIMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xDCEF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIconPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIconPath { static constexpr ::std::uintptr_t rva = 0xDCEFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIconPath"; using Fn = Fn_m_RefreshIconPath; };
    ::System::Void m_RefreshIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_REFRESHICONPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDCEFEE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayRankItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayRankItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayRankItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayRankItemControl) == 0x88, "ChenLingFesGameplayRankItemControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_IsFirstShow_k_u_BackingField) == 0x40, "ChenLingFesGameplayRankItemControl.m_IsFirstShow_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_StateCtrl) == 0x48, "ChenLingFesGameplayRankItemControl.m_StateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_Icon) == 0x50, "ChenLingFesGameplayRankItemControl.m_Icon offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_TextIndex) == 0x58, "ChenLingFesGameplayRankItemControl.m_TextIndex offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_TextNum) == 0x60, "ChenLingFesGameplayRankItemControl.m_TextNum offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_Anim) == 0x68, "ChenLingFesGameplayRankItemControl.m_Anim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_AnimTrigger) == 0x70, "ChenLingFesGameplayRankItemControl.m_AnimTrigger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_BindedViewModel) == 0x78, "ChenLingFesGameplayRankItemControl.m_BindedViewModel offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_IsInAnim) == 0x80, "ChenLingFesGameplayRankItemControl.m_IsInAnim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankItemControl, m_SkipNextRefreshAnimation) == 0x81, "ChenLingFesGameplayRankItemControl.m_SkipNextRefreshAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
