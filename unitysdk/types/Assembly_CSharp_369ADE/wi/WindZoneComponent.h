#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PrefabPropertyComponent.h"

#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17046560)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADING_OFFSET UNITYSDK_OFFSET(0x17045C80)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0x17045CE0)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x17045D30)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0x17045FB0)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x17046220)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x170462A0)
#define ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x17046410)

namespace EnviromentSystemV2Space {
namespace offsets {
struct WindZoneComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51279u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WindTriggerDatas = 0x18u;
    static constexpr ::std::size_t kField_m_EnbaleGpuWindZone = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17046560u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x17045C80u;
    static constexpr int kSlot_OnFading = 12;
    static constexpr ::std::uintptr_t kRva_OnFadingBegin = 0x17045CE0u;
    static constexpr int kSlot_OnFadingBegin = 13;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x17045D30u;
    static constexpr int kSlot_OnFadingEnd = 14;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17045FB0u;
    static constexpr int kSlot_Tick = 15;
    static constexpr ::std::uintptr_t kRva_Apply = 0x17046220u;
    static constexpr int kSlot_Apply = 16;
    static constexpr ::std::uintptr_t kRva_Release = 0x170462A0u;
    static constexpr int kSlot_Release = 17;
    static constexpr ::std::uintptr_t kRva_Init = 0x17046410u;
    static constexpr int kSlot_Init = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindZoneComponent_TypeDefinitionIndex = 51279u;
#pragma pack(push, 1)
class WindZoneComponent : public ::EnviromentSystemV2Space::PrefabPropertyComponent {
public:
    ::Il2CppList<::EnviromentSystem::WindTriggerData>* WindTriggerDatas; // 0x18
    ::System::Boolean m_EnbaleGpuWindZone; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17046560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x17045C80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnFadingBegin = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingBegin { static constexpr ::std::uintptr_t rva = 0x17045CE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFadingBegin"; using Fn = Fn_OnFadingBegin; };
    ::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingBegin(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x17045D30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17045FB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x17046220u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x170462A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17046410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_WINDZONECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindZoneComponent) == 0x28, "WindZoneComponent size mismatch");
static_assert(offsetof(WindZoneComponent, WindTriggerDatas) == 0x18, "WindZoneComponent.WindTriggerDatas offset mismatch");
static_assert(offsetof(WindZoneComponent, m_EnbaleGpuWindZone) == 0x20, "WindZoneComponent.m_EnbaleGpuWindZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
