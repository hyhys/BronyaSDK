#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCE620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCDDC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCDEA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCE400)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesBuffItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86741u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconControl = 0x40u;
    static constexpr ::std::size_t kField_m_TextName = 0x48u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x50u;
    static constexpr ::std::size_t kField_m_NodeSplitLine = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCE620u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCDDC0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCDEA0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCE400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBuffItemControl_TypeDefinitionIndex = 86741u;
#pragma pack(push, 1)
class ChenLingFesBuffItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::ChenLingFes::ChenLingFesBuffIconControl* m_IconControl; // 0x40
    ::UnityEngine::UI::Text* m_TextName; // 0x48
    ::UnityEngine::UI::Text* m_TextDesc; // 0x50
    ::UnityEngine::Transform* m_NodeSplitLine; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCDDC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCDEA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesBuffItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesBuffItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBuffItemControl) == 0x60, "ChenLingFesBuffItemControl size mismatch");
static_assert(offsetof(ChenLingFesBuffItemControl, m_IconControl) == 0x40, "ChenLingFesBuffItemControl.m_IconControl offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemControl, m_TextName) == 0x48, "ChenLingFesBuffItemControl.m_TextName offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemControl, m_TextDesc) == 0x50, "ChenLingFesBuffItemControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemControl, m_NodeSplitLine) == 0x58, "ChenLingFesBuffItemControl.m_NodeSplitLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
