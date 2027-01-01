#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F20110)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F20120)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_OFFSET UNITYSDK_OFFSET(0x3F20130)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_OFFSET UNITYSDK_OFFSET(0x3F20140)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_OFFSET UNITYSDK_OFFSET(0x3F20150)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_OFFSET UNITYSDK_OFFSET(0x3F20160)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_OFFSET UNITYSDK_OFFSET(0x3F20170)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_OFFSET UNITYSDK_OFFSET(0x3F20180)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_OFFSET UNITYSDK_OFFSET(0x3F20190)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_OFFSET UNITYSDK_OFFSET(0x3F201A0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_OFFSET UNITYSDK_OFFSET(0x3F201B0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_OFFSET UNITYSDK_OFFSET(0x3F201C0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_OFFSET UNITYSDK_OFFSET(0x3F201D0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_OFFSET UNITYSDK_OFFSET(0x3F201E0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_OFFSET UNITYSDK_OFFSET(0x3F201F0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623030)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623050)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623070)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623090)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216230B0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216230D0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216230F0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623110)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623130)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623150)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623170)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623190)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216231B0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216231D0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x216231F0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__TriggerModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5262u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F20110u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F20120u;
    static constexpr ::std::uintptr_t kRva_get_inside = 0x3F20130u;
    static constexpr ::std::uintptr_t kRva_set_inside = 0x3F20140u;
    static constexpr ::std::uintptr_t kRva_get_outside = 0x3F20150u;
    static constexpr ::std::uintptr_t kRva_set_outside = 0x3F20160u;
    static constexpr ::std::uintptr_t kRva_get_enter = 0x3F20170u;
    static constexpr ::std::uintptr_t kRva_set_enter = 0x3F20180u;
    static constexpr ::std::uintptr_t kRva_get_exit = 0x3F20190u;
    static constexpr ::std::uintptr_t kRva_set_exit = 0x3F201A0u;
    static constexpr ::std::uintptr_t kRva_get_radiusScale = 0x3F201B0u;
    static constexpr ::std::uintptr_t kRva_set_radiusScale = 0x3F201C0u;
    static constexpr ::std::uintptr_t kRva_SetCollider = 0x3F201D0u;
    static constexpr ::std::uintptr_t kRva_GetCollider = 0x3F201E0u;
    static constexpr ::std::uintptr_t kRva_get_maxColliderCount = 0x3F201F0u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x21623030u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x21623050u;
    static constexpr ::std::uintptr_t kRva_get_inside_Injected = 0x21623070u;
    static constexpr ::std::uintptr_t kRva_set_inside_Injected = 0x21623090u;
    static constexpr ::std::uintptr_t kRva_get_outside_Injected = 0x216230B0u;
    static constexpr ::std::uintptr_t kRva_set_outside_Injected = 0x216230D0u;
    static constexpr ::std::uintptr_t kRva_get_enter_Injected = 0x216230F0u;
    static constexpr ::std::uintptr_t kRva_set_enter_Injected = 0x21623110u;
    static constexpr ::std::uintptr_t kRva_get_exit_Injected = 0x21623130u;
    static constexpr ::std::uintptr_t kRva_set_exit_Injected = 0x21623150u;
    static constexpr ::std::uintptr_t kRva_get_radiusScale_Injected = 0x21623170u;
    static constexpr ::std::uintptr_t kRva_set_radiusScale_Injected = 0x21623190u;
    static constexpr ::std::uintptr_t kRva_SetCollider_Injected = 0x216231B0u;
    static constexpr ::std::uintptr_t kRva_GetCollider_Injected = 0x216231D0u;
    static constexpr ::std::uintptr_t kRva_get_maxColliderCount_Injected = 0x216231F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__TriggerModule_TypeDefinitionIndex = 5262u;
#pragma pack(push, 1)
struct ParticleSystem__TriggerModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F20110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F20120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inside = ::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_inside { static constexpr ::std::uintptr_t rva = 0x3F20130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inside"; using Fn = Fn_get_inside; };
    ::UnityEngine::ParticleSystemOverlapAction get_inside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inside = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_inside { static constexpr ::std::uintptr_t rva = 0x3F20140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inside"; using Fn = Fn_set_inside; };
    ::System::Void set_inside(::UnityEngine::ParticleSystemOverlapAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outside = ::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_outside { static constexpr ::std::uintptr_t rva = 0x3F20150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outside"; using Fn = Fn_get_outside; };
    ::UnityEngine::ParticleSystemOverlapAction get_outside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outside = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_outside { static constexpr ::std::uintptr_t rva = 0x3F20160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outside"; using Fn = Fn_set_outside; };
    ::System::Void set_outside(::UnityEngine::ParticleSystemOverlapAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enter = ::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_enter { static constexpr ::std::uintptr_t rva = 0x3F20170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enter"; using Fn = Fn_get_enter; };
    ::UnityEngine::ParticleSystemOverlapAction get_enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enter = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_enter { static constexpr ::std::uintptr_t rva = 0x3F20180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enter"; using Fn = Fn_set_enter; };
    ::System::Void set_enter(::UnityEngine::ParticleSystemOverlapAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_exit = ::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_exit { static constexpr ::std::uintptr_t rva = 0x3F20190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_exit"; using Fn = Fn_get_exit; };
    ::UnityEngine::ParticleSystemOverlapAction get_exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_exit = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_exit { static constexpr ::std::uintptr_t rva = 0x3F201A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_exit"; using Fn = Fn_set_exit; };
    ::System::Void set_exit(::UnityEngine::ParticleSystemOverlapAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusScale { static constexpr ::std::uintptr_t rva = 0x3F201B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusScale"; using Fn = Fn_get_radiusScale; };
    ::System::Single get_radiusScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusScale { static constexpr ::std::uintptr_t rva = 0x3F201C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusScale"; using Fn = Fn_set_radiusScale; };
    ::System::Void set_radiusScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCollider = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_SetCollider { static constexpr ::std::uintptr_t rva = 0x3F201D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollider"; using Fn = Fn_SetCollider; };
    ::System::Void SetCollider(::System::Int32 a1, ::UnityEngine::Component* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCollider = ::UnityEngine::Component* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCollider { static constexpr ::std::uintptr_t rva = 0x3F201E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollider"; using Fn = Fn_GetCollider; };
    ::UnityEngine::Component* GetCollider(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxColliderCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxColliderCount { static constexpr ::std::uintptr_t rva = 0x3F201F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxColliderCount"; using Fn = Fn_get_maxColliderCount; };
    ::System::Int32 get_maxColliderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x21623030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x21623050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_inside_Injected = ::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_inside_Injected { static constexpr ::std::uintptr_t rva = 0x21623070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inside_Injected"; using Fn = Fn_get_inside_Injected; };
    static ::UnityEngine::ParticleSystemOverlapAction get_inside_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_INSIDE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_inside_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_inside_Injected { static constexpr ::std::uintptr_t rva = 0x21623090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inside_Injected"; using Fn = Fn_set_inside_Injected; };
    static ::System::Void set_inside_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::UnityEngine::ParticleSystemOverlapAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_INSIDE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_outside_Injected = ::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_outside_Injected { static constexpr ::std::uintptr_t rva = 0x216230B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outside_Injected"; using Fn = Fn_get_outside_Injected; };
    static ::UnityEngine::ParticleSystemOverlapAction get_outside_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_OUTSIDE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_outside_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_outside_Injected { static constexpr ::std::uintptr_t rva = 0x216230D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outside_Injected"; using Fn = Fn_set_outside_Injected; };
    static ::System::Void set_outside_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::UnityEngine::ParticleSystemOverlapAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_OUTSIDE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_enter_Injected = ::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_enter_Injected { static constexpr ::std::uintptr_t rva = 0x216230F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enter_Injected"; using Fn = Fn_get_enter_Injected; };
    static ::UnityEngine::ParticleSystemOverlapAction get_enter_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_ENTER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enter_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_enter_Injected { static constexpr ::std::uintptr_t rva = 0x21623110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enter_Injected"; using Fn = Fn_set_enter_Injected; };
    static ::System::Void set_enter_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::UnityEngine::ParticleSystemOverlapAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_ENTER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_exit_Injected = ::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_exit_Injected { static constexpr ::std::uintptr_t rva = 0x21623130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_exit_Injected"; using Fn = Fn_get_exit_Injected; };
    static ::UnityEngine::ParticleSystemOverlapAction get_exit_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemOverlapAction (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_EXIT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_exit_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*);
    struct Hook_set_exit_Injected { static constexpr ::std::uintptr_t rva = 0x21623150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_exit_Injected"; using Fn = Fn_set_exit_Injected; };
    static ::System::Void set_exit_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::UnityEngine::ParticleSystemOverlapAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::UnityEngine::ParticleSystemOverlapAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_EXIT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_radiusScale_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_radiusScale_Injected { static constexpr ::std::uintptr_t rva = 0x21623170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusScale_Injected"; using Fn = Fn_get_radiusScale_Injected; };
    static ::System::Single get_radiusScale_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_RADIUSSCALE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_radiusScale_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusScale_Injected { static constexpr ::std::uintptr_t rva = 0x21623190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusScale_Injected"; using Fn = Fn_set_radiusScale_Injected; };
    static ::System::Void set_radiusScale_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SET_RADIUSSCALE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCollider_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Int32, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_SetCollider_Injected { static constexpr ::std::uintptr_t rva = 0x216231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollider_Injected"; using Fn = Fn_SetCollider_Injected; };
    static ::System::Void SetCollider_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::System::Int32 a2, ::UnityEngine::Component* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Int32, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_SETCOLLIDER_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCollider_Injected = ::UnityEngine::Component* (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCollider_Injected { static constexpr ::std::uintptr_t rva = 0x216231D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollider_Injected"; using Fn = Fn_GetCollider_Injected; };
    static ::UnityEngine::Component* GetCollider_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(::UnityEngine::ParticleSystem__TriggerModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GETCOLLIDER_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_maxColliderCount_Injected = ::System::Int32 (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*);
    struct Hook_get_maxColliderCount_Injected { static constexpr ::std::uintptr_t rva = 0x216231F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxColliderCount_Injected"; using Fn = Fn_get_maxColliderCount_Injected; };
    static ::System::Int32 get_maxColliderCount_Injected(::UnityEngine::ParticleSystem__TriggerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem__TriggerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERMODULE_GET_MAXCOLLIDERCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__TriggerModule) == 0x8, "ParticleSystem__TriggerModule size mismatch");
static_assert(offsetof(ParticleSystem__TriggerModule, m_ParticleSystem) == 0x0, "ParticleSystem__TriggerModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
