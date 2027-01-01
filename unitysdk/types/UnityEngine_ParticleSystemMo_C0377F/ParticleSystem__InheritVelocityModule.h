#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C830)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C840)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x3F1C850)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x3F1C860)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x3F1C870)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_OFFSET UNITYSDK_OFFSET(0x3F1C8B0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C8E0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C8F0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DEE0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DF00)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DF20)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DF40)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DF90)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DFB0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DFD0)
#define UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DFF0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__InheritVelocityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5251u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1C830u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1C840u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0x3F1C850u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0x3F1C860u;
    static constexpr ::std::uintptr_t kRva_get_curve = 0x3F1C870u;
    static constexpr ::std::uintptr_t kRva_set_curve = 0x3F1C8B0u;
    static constexpr ::std::uintptr_t kRva_get_curveMultiplier = 0x3F1C8E0u;
    static constexpr ::std::uintptr_t kRva_set_curveMultiplier = 0x3F1C8F0u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161DEE0u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161DF00u;
    static constexpr ::std::uintptr_t kRva_get_mode_Injected = 0x2161DF20u;
    static constexpr ::std::uintptr_t kRva_set_mode_Injected = 0x2161DF40u;
    static constexpr ::std::uintptr_t kRva_get_curve_Injected = 0x2161DF90u;
    static constexpr ::std::uintptr_t kRva_set_curve_Injected = 0x2161DFB0u;
    static constexpr ::std::uintptr_t kRva_get_curveMultiplier_Injected = 0x2161DFD0u;
    static constexpr ::std::uintptr_t kRva_set_curveMultiplier_Injected = 0x2161DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__InheritVelocityModule_TypeDefinitionIndex = 5251u;
#pragma pack(push, 1)
struct ParticleSystem__InheritVelocityModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::ParticleSystemInheritVelocityMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0x3F1C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::ParticleSystemInheritVelocityMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemInheritVelocityMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemInheritVelocityMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0x3F1C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::ParticleSystemInheritVelocityMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemInheritVelocityMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_curve { static constexpr ::std::uintptr_t rva = 0x3F1C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curve"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_curve { static constexpr ::std::uintptr_t rva = 0x3F1C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curve"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_curve(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curveMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_curveMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveMultiplier"; using Fn = Fn_get_curveMultiplier; };
    ::System::Single get_curveMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curveMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_curveMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curveMultiplier"; using Fn = Fn_set_curveMultiplier; };
    ::System::Void set_curveMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_mode_Injected = ::UnityEngine::ParticleSystemInheritVelocityMode (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*);
    struct Hook_get_mode_Injected { static constexpr ::std::uintptr_t rva = 0x2161DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode_Injected"; using Fn = Fn_get_mode_Injected; };
    static ::UnityEngine::ParticleSystemInheritVelocityMode get_mode_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemInheritVelocityMode (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_MODE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_mode_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystemInheritVelocityMode, const ::MethodInfo*);
    struct Hook_set_mode_Injected { static constexpr ::std::uintptr_t rva = 0x2161DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode_Injected"; using Fn = Fn_set_mode_Injected; };
    static ::System::Void set_mode_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, ::UnityEngine::ParticleSystemInheritVelocityMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystemInheritVelocityMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_MODE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_curve_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_curve_Injected { static constexpr ::std::uintptr_t rva = 0x2161DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curve_Injected"; using Fn = Fn_get_curve_Injected; };
    static ::System::Void get_curve_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_curve_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_curve_Injected { static constexpr ::std::uintptr_t rva = 0x2161DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curve_Injected"; using Fn = Fn_set_curve_Injected; };
    static ::System::Void set_curve_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_curveMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*);
    struct Hook_get_curveMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveMultiplier_Injected"; using Fn = Fn_get_curveMultiplier_Injected; };
    static ::System::Single get_curveMultiplier_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_GET_CURVEMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_curveMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_curveMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curveMultiplier_Injected"; using Fn = Fn_set_curveMultiplier_Injected; };
    static ::System::Void set_curveMultiplier_Injected(::UnityEngine::ParticleSystem__InheritVelocityModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__InheritVelocityModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INHERITVELOCITYMODULE_SET_CURVEMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__InheritVelocityModule) == 0x8, "ParticleSystem__InheritVelocityModule size mismatch");
static_assert(offsetof(ParticleSystem__InheritVelocityModule, m_ParticleSystem) == 0x0, "ParticleSystem__InheritVelocityModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
