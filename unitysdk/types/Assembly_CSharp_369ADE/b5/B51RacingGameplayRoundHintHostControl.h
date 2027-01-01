#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9A3E10)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9A32A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONROUNDHINT_OFFSET UNITYSDK_OFFSET(0xD9A3490)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SHOWROUNDHINT_OFFSET UNITYSDK_OFFSET(0xD9A3550)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_GETORCREATEROUNDHINTCONTROL_OFFSET UNITYSDK_OFFSET(0xD9A35C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYRESOLVESERVICES_OFFSET UNITYSDK_OFFSET(0xD9A32F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET UNITYSDK_OFFSET(0xD9A3910)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A3A40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9A3B50)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9A3C60)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9A3D30)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayRoundHintHostControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87347u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoundHintNode = 0x40u;
    static constexpr ::std::size_t kField_m_RoundHintPrefabLoadMeta = 0x48u;
    static constexpr ::std::size_t kField_m_RoundHintControl = 0x50u;
    static constexpr ::std::size_t kField_m_UIShowService = 0x58u;
    static constexpr ::std::size_t kField_m_ShowAdapter = 0x60u;
    static constexpr ::std::size_t kField_m_IsVisible = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9A3E10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9A32A0u;
    static constexpr ::std::uintptr_t kRva_m_OnRoundHint = 0xD9A3490u;
    static constexpr ::std::uintptr_t kRva_m_ShowRoundHint = 0xD9A3550u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateRoundHintControl = 0xD9A35C0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveServices = 0xD9A32F0u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterUIShowAdapter = 0xD9A3910u;
    static constexpr ::std::uintptr_t kRva_m_SetVisible = 0xD9A3A40u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9A3B50u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9A3C60u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9A3D30u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayRoundHintHostControl_TypeDefinitionIndex = 87347u;
#pragma pack(push, 1)
class B51RacingGameplayRoundHintHostControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Transform* m_RoundHintNode; // 0x40
    ::RPG::Client::PrefabLoadMeta* m_RoundHintPrefabLoadMeta; // 0x48
    ::RPG::Client::B51Racing::MonoB51RacingGameplayRoundHint* m_RoundHintControl; // 0x50
    ::EILKAMDFJPI* m_UIShowService; // 0x58
    ::HFGEKEIELBI* m_ShowAdapter; // 0x60
    ::System::Boolean m_IsVisible; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9A3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9A32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRoundHint = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRoundHint { static constexpr ::std::uintptr_t rva = 0xD9A3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRoundHint"; using Fn = Fn_m_OnRoundHint; };
    ::System::Void m_OnRoundHint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONROUNDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONROUNDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowRoundHint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShowRoundHint { static constexpr ::std::uintptr_t rva = 0xD9A3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowRoundHint"; using Fn = Fn_m_ShowRoundHint; };
    ::System::Void m_ShowRoundHint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SHOWROUNDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SHOWROUNDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreateRoundHintControl = ::RPG::Client::B51Racing::MonoB51RacingGameplayRoundHint* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOrCreateRoundHintControl { static constexpr ::std::uintptr_t rva = 0xD9A35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateRoundHintControl"; using Fn = Fn_m_GetOrCreateRoundHintControl; };
    ::RPG::Client::B51Racing::MonoB51RacingGameplayRoundHint* m_GetOrCreateRoundHintControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_GETORCREATEROUNDHINTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::MonoB51RacingGameplayRoundHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_GETORCREATEROUNDHINTCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveServices { static constexpr ::std::uintptr_t rva = 0xD9A32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveServices"; using Fn = Fn_m_TryResolveServices; };
    ::System::Void m_TryResolveServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYRESOLVESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYRESOLVESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRegisterUIShowAdapter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegisterUIShowAdapter { static constexpr ::std::uintptr_t rva = 0xD9A3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterUIShowAdapter"; using Fn = Fn_m_TryRegisterUIShowAdapter; };
    ::System::Void m_TryRegisterUIShowAdapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_TRYREGISTERUISHOWADAPTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetVisible { static constexpr ::std::uintptr_t rva = 0xD9A3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetVisible"; using Fn = Fn_m_SetVisible; };
    ::System::Void m_SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9A3B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9A3C60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9A3D30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYROUNDHINTHOSTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayRoundHintHostControl) == 0x70, "B51RacingGameplayRoundHintHostControl size mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_RoundHintNode) == 0x40, "B51RacingGameplayRoundHintHostControl.m_RoundHintNode offset mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_RoundHintPrefabLoadMeta) == 0x48, "B51RacingGameplayRoundHintHostControl.m_RoundHintPrefabLoadMeta offset mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_RoundHintControl) == 0x50, "B51RacingGameplayRoundHintHostControl.m_RoundHintControl offset mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_UIShowService) == 0x58, "B51RacingGameplayRoundHintHostControl.m_UIShowService offset mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_ShowAdapter) == 0x60, "B51RacingGameplayRoundHintHostControl.m_ShowAdapter offset mismatch");
static_assert(offsetof(B51RacingGameplayRoundHintHostControl, m_IsVisible) == 0x68, "B51RacingGameplayRoundHintHostControl.m_IsVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
