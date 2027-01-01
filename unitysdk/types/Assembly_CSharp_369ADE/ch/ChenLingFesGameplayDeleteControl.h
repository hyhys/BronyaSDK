#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDD0C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCDC420)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDC4C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCDCD40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCDCAE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xDCDCD00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ISSCREENPOINTINDELETEAREA_OFFSET UNITYSDK_OFFSET(0xDCDCE90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDCA30)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayDeleteControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86748u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDelete = 0x40u;
    static constexpr ::std::size_t kField_m_TextHint = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDD0C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCDC420u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCDC4C0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCDCD40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xDCDCAE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState = 0xDCDCD00u;
    static constexpr ::std::uintptr_t kRva_IsScreenPointInDeleteArea = 0xDCDCE90u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCDCA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayDeleteControl_TypeDefinitionIndex = 86748u;
#pragma pack(push, 1)
class ChenLingFesGameplayDeleteControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnDelete; // 0x40
    ::UnityEngine::UI::Text* m_TextHint; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCDC420u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCDC4C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCDCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xDCDCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState { static constexpr ::std::uintptr_t rva = 0xDCDCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState"; using Fn = Fn_m_RefreshState; };
    ::System::Void m_RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsScreenPointInDeleteArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsScreenPointInDeleteArea { static constexpr ::std::uintptr_t rva = 0xDCDCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScreenPointInDeleteArea"; using Fn = Fn_IsScreenPointInDeleteArea; };
    ::System::Boolean IsScreenPointInDeleteArea(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ISSCREENPOINTINDELETEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_ISSCREENPOINTINDELETEAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCDCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETECONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayDeleteControl) == 0x50, "ChenLingFesGameplayDeleteControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteControl, m_BtnDelete) == 0x40, "ChenLingFesGameplayDeleteControl.m_BtnDelete offset mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteControl, m_TextHint) == 0x48, "ChenLingFesGameplayDeleteControl.m_TextHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
