#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5D5B0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF5CE40)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5CF00)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CREATENODEITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xEF5D240)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_DESTROYNODEITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xEF5D0D0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5D020)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameProgressControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83922u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slider = 0x40u;
    static constexpr ::std::size_t kField_m_MonoSliderAnim = 0x48u;
    static constexpr ::std::size_t kField_m_PrefabLoadMeta = 0x50u;
    static constexpr ::std::size_t kField_m_NodeControls = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5D5B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF5CE40u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF5CF00u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_CreateNodeItemControls = 0xEF5D240u;
    static constexpr ::std::uintptr_t kRva_m_DestroyNodeItemControls = 0xEF5D0D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF5D020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameProgressControl_TypeDefinitionIndex = 83922u;
#pragma pack(push, 1)
class PixAirGameProgressControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Slider* m_Slider; // 0x40
    ::RPG::Client::MonoSliderAnim* m_MonoSliderAnim; // 0x48
    ::RPG::Client::PrefabLoadMeta* m_PrefabLoadMeta; // 0x50
    ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeControl*>* m_NodeControls; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF5CE40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF5CF00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_CreateNodeItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateNodeItemControls { static constexpr ::std::uintptr_t rva = 0xEF5D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNodeItemControls"; using Fn = Fn_m_CreateNodeItemControls; };
    ::System::Void m_CreateNodeItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CREATENODEITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_CREATENODEITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyNodeItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyNodeItemControls { static constexpr ::std::uintptr_t rva = 0xEF5D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyNodeItemControls"; using Fn = Fn_m_DestroyNodeItemControls; };
    ::System::Void m_DestroyNodeItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_DESTROYNODEITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_DESTROYNODEITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirGameProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF5D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirGameProgressViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameProgressControl) == 0x60, "PixAirGameProgressControl size mismatch");
static_assert(offsetof(PixAirGameProgressControl, m_Slider) == 0x40, "PixAirGameProgressControl.m_Slider offset mismatch");
static_assert(offsetof(PixAirGameProgressControl, m_MonoSliderAnim) == 0x48, "PixAirGameProgressControl.m_MonoSliderAnim offset mismatch");
static_assert(offsetof(PixAirGameProgressControl, m_PrefabLoadMeta) == 0x50, "PixAirGameProgressControl.m_PrefabLoadMeta offset mismatch");
static_assert(offsetof(PixAirGameProgressControl, m_NodeControls) == 0x58, "PixAirGameProgressControl.m_NodeControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
