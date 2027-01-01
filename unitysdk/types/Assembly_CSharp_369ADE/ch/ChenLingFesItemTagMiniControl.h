#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD122B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD11EB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD11F50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD12200)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemTagMiniControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86779u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x40u;
    static constexpr ::std::size_t kField_m_Icon = 0x48u;
    static constexpr ::std::size_t kField_m_ColorSwitcher = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD122B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDD11EB0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD11F50u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDD12200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemTagMiniControl_TypeDefinitionIndex = 86779u;
#pragma pack(push, 1)
class ChenLingFesItemTagMiniControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_Text; // 0x40
    ::UnityEngine::UI::Image* m_Icon; // 0x48
    ::RPG::Client::MonoUIColorSwitcher* m_ColorSwitcher; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD122B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDD11EB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD11F50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDD12200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMTAGMINICONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemTagMiniControl) == 0x58, "ChenLingFesItemTagMiniControl size mismatch");
static_assert(offsetof(ChenLingFesItemTagMiniControl, m_Text) == 0x40, "ChenLingFesItemTagMiniControl.m_Text offset mismatch");
static_assert(offsetof(ChenLingFesItemTagMiniControl, m_Icon) == 0x48, "ChenLingFesItemTagMiniControl.m_Icon offset mismatch");
static_assert(offsetof(ChenLingFesItemTagMiniControl, m_ColorSwitcher) == 0x50, "ChenLingFesItemTagMiniControl.m_ColorSwitcher offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
