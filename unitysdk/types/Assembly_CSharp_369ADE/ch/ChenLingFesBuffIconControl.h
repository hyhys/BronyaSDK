#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCDD70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCCDA30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCDAB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCDC80)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesBuffIconControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86740u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCDD70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCCDA30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCCDAB0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCCDC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBuffIconControl_TypeDefinitionIndex = 86740u;
#pragma pack(push, 1)
class ChenLingFesBuffIconControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Image* m_Icon; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCCDA30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCCDAB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCCDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFICONCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBuffIconControl) == 0x48, "ChenLingFesBuffIconControl size mismatch");
static_assert(offsetof(ChenLingFesBuffIconControl, m_Icon) == 0x40, "ChenLingFesBuffIconControl.m_Icon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
