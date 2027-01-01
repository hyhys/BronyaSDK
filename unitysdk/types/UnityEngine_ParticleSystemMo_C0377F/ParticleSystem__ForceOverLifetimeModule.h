#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C600)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C610)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_OFFSET UNITYSDK_OFFSET(0x3F1C620)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_OFFSET UNITYSDK_OFFSET(0x3F1C660)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_OFFSET UNITYSDK_OFFSET(0x3F1C690)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_OFFSET UNITYSDK_OFFSET(0x3F1C6D0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_OFFSET UNITYSDK_OFFSET(0x3F1C700)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_OFFSET UNITYSDK_OFFSET(0x3F1C740)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C770)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C780)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C790)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C7A0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C7B0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C7C0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_OFFSET UNITYSDK_OFFSET(0x3F1C7D0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_OFFSET UNITYSDK_OFFSET(0x3F1C7E0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_OFFSET UNITYSDK_OFFSET(0x3F1C7F0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_OFFSET UNITYSDK_OFFSET(0x3F1C800)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DC10)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DC30)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DC80)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DCA0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DCF0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DD10)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DD60)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DD80)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DDA0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DDC0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DDE0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DE00)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DE20)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DE40)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DE60)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DE80)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DEA0)
#define UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DEC0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__ForceOverLifetimeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5252u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1C600u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1C610u;
    static constexpr ::std::uintptr_t kRva_get_x = 0x3F1C620u;
    static constexpr ::std::uintptr_t kRva_set_x = 0x3F1C660u;
    static constexpr ::std::uintptr_t kRva_get_y = 0x3F1C690u;
    static constexpr ::std::uintptr_t kRva_set_y = 0x3F1C6D0u;
    static constexpr ::std::uintptr_t kRva_get_z = 0x3F1C700u;
    static constexpr ::std::uintptr_t kRva_set_z = 0x3F1C740u;
    static constexpr ::std::uintptr_t kRva_get_xMultiplier = 0x3F1C770u;
    static constexpr ::std::uintptr_t kRva_set_xMultiplier = 0x3F1C780u;
    static constexpr ::std::uintptr_t kRva_get_yMultiplier = 0x3F1C790u;
    static constexpr ::std::uintptr_t kRva_set_yMultiplier = 0x3F1C7A0u;
    static constexpr ::std::uintptr_t kRva_get_zMultiplier = 0x3F1C7B0u;
    static constexpr ::std::uintptr_t kRva_set_zMultiplier = 0x3F1C7C0u;
    static constexpr ::std::uintptr_t kRva_get_space = 0x3F1C7D0u;
    static constexpr ::std::uintptr_t kRva_set_space = 0x3F1C7E0u;
    static constexpr ::std::uintptr_t kRva_get_randomized = 0x3F1C7F0u;
    static constexpr ::std::uintptr_t kRva_set_randomized = 0x3F1C800u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161DC10u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161DC30u;
    static constexpr ::std::uintptr_t kRva_get_x_Injected = 0x2161DC80u;
    static constexpr ::std::uintptr_t kRva_set_x_Injected = 0x2161DCA0u;
    static constexpr ::std::uintptr_t kRva_get_y_Injected = 0x2161DCF0u;
    static constexpr ::std::uintptr_t kRva_set_y_Injected = 0x2161DD10u;
    static constexpr ::std::uintptr_t kRva_get_z_Injected = 0x2161DD60u;
    static constexpr ::std::uintptr_t kRva_set_z_Injected = 0x2161DD80u;
    static constexpr ::std::uintptr_t kRva_get_xMultiplier_Injected = 0x2161DDA0u;
    static constexpr ::std::uintptr_t kRva_set_xMultiplier_Injected = 0x2161DDC0u;
    static constexpr ::std::uintptr_t kRva_get_yMultiplier_Injected = 0x2161DDE0u;
    static constexpr ::std::uintptr_t kRva_set_yMultiplier_Injected = 0x2161DE00u;
    static constexpr ::std::uintptr_t kRva_get_zMultiplier_Injected = 0x2161DE20u;
    static constexpr ::std::uintptr_t kRva_set_zMultiplier_Injected = 0x2161DE40u;
    static constexpr ::std::uintptr_t kRva_get_space_Injected = 0x2161DE60u;
    static constexpr ::std::uintptr_t kRva_set_space_Injected = 0x2161DE80u;
    static constexpr ::std::uintptr_t kRva_get_randomized_Injected = 0x2161DEA0u;
    static constexpr ::std::uintptr_t kRva_set_randomized_Injected = 0x2161DEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__ForceOverLifetimeModule_TypeDefinitionIndex = 5252u;
#pragma pack(push, 1)
struct ParticleSystem__ForceOverLifetimeModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0x3F1C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0x3F1C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_x(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0x3F1C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0x3F1C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_y(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_z { static constexpr ::std::uintptr_t rva = 0x3F1C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_z"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_z(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_z { static constexpr ::std::uintptr_t rva = 0x3F1C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_z"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_z(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMultiplier"; using Fn = Fn_get_xMultiplier; };
    ::System::Single get_xMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMultiplier"; using Fn = Fn_set_xMultiplier; };
    ::System::Void set_xMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMultiplier"; using Fn = Fn_get_yMultiplier; };
    ::System::Single get_yMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMultiplier"; using Fn = Fn_set_yMultiplier; };
    ::System::Void set_yMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_zMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMultiplier"; using Fn = Fn_get_zMultiplier; };
    ::System::Single get_zMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_zMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMultiplier"; using Fn = Fn_set_zMultiplier; };
    ::System::Void set_zMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_space = ::UnityEngine::ParticleSystemSimulationSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_space { static constexpr ::std::uintptr_t rva = 0x3F1C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_space"; using Fn = Fn_get_space; };
    ::UnityEngine::ParticleSystemSimulationSpace get_space(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSimulationSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_space = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*);
    struct Hook_set_space { static constexpr ::std::uintptr_t rva = 0x3F1C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_space"; using Fn = Fn_set_space; };
    ::System::Void set_space(::UnityEngine::ParticleSystemSimulationSpace a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_randomized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomized { static constexpr ::std::uintptr_t rva = 0x3F1C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomized"; using Fn = Fn_get_randomized; };
    ::System::Boolean get_randomized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_randomized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_randomized { static constexpr ::std::uintptr_t rva = 0x3F1C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomized"; using Fn = Fn_set_randomized; };
    ::System::Void set_randomized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_x_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_x_Injected { static constexpr ::std::uintptr_t rva = 0x2161DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x_Injected"; using Fn = Fn_get_x_Injected; };
    static ::System::Void get_x_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_X_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_x_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_x_Injected { static constexpr ::std::uintptr_t rva = 0x2161DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x_Injected"; using Fn = Fn_set_x_Injected; };
    static ::System::Void set_x_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_X_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_y_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_y_Injected { static constexpr ::std::uintptr_t rva = 0x2161DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y_Injected"; using Fn = Fn_get_y_Injected; };
    static ::System::Void get_y_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Y_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_y_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_y_Injected { static constexpr ::std::uintptr_t rva = 0x2161DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y_Injected"; using Fn = Fn_set_y_Injected; };
    static ::System::Void set_y_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Y_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_z_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_z_Injected { static constexpr ::std::uintptr_t rva = 0x2161DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_z_Injected"; using Fn = Fn_get_z_Injected; };
    static ::System::Void get_z_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_Z_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_z_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_z_Injected { static constexpr ::std::uintptr_t rva = 0x2161DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_z_Injected"; using Fn = Fn_set_z_Injected; };
    static ::System::Void set_z_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_Z_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_xMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_xMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMultiplier_Injected"; using Fn = Fn_get_xMultiplier_Injected; };
    static ::System::Single get_xMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_XMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_xMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMultiplier_Injected"; using Fn = Fn_set_xMultiplier_Injected; };
    static ::System::Void set_xMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_XMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_yMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_yMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMultiplier_Injected"; using Fn = Fn_get_yMultiplier_Injected; };
    static ::System::Single get_yMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_YMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_yMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMultiplier_Injected"; using Fn = Fn_set_yMultiplier_Injected; };
    static ::System::Void set_yMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_YMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_zMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_zMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMultiplier_Injected"; using Fn = Fn_get_zMultiplier_Injected; };
    static ::System::Single get_zMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_zMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_zMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMultiplier_Injected"; using Fn = Fn_set_zMultiplier_Injected; };
    static ::System::Void set_zMultiplier_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_space_Injected = ::UnityEngine::ParticleSystemSimulationSpace (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_space_Injected { static constexpr ::std::uintptr_t rva = 0x2161DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_space_Injected"; using Fn = Fn_get_space_Injected; };
    static ::UnityEngine::ParticleSystemSimulationSpace get_space_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSimulationSpace (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_SPACE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_space_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*);
    struct Hook_set_space_Injected { static constexpr ::std::uintptr_t rva = 0x2161DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_space_Injected"; using Fn = Fn_set_space_Injected; };
    static ::System::Void set_space_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::UnityEngine::ParticleSystemSimulationSpace a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_SPACE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_randomized_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*);
    struct Hook_get_randomized_Injected { static constexpr ::std::uintptr_t rva = 0x2161DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomized_Injected"; using Fn = Fn_get_randomized_Injected; };
    static ::System::Boolean get_randomized_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_GET_RANDOMIZED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_randomized_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_randomized_Injected { static constexpr ::std::uintptr_t rva = 0x2161DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomized_Injected"; using Fn = Fn_set_randomized_Injected; };
    static ::System::Void set_randomized_Injected(::UnityEngine::ParticleSystem__ForceOverLifetimeModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ForceOverLifetimeModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEOVERLIFETIMEMODULE_SET_RANDOMIZED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__ForceOverLifetimeModule) == 0x8, "ParticleSystem__ForceOverLifetimeModule size mismatch");
static_assert(offsetof(ParticleSystem__ForceOverLifetimeModule, m_ParticleSystem) == 0x0, "ParticleSystem__ForceOverLifetimeModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
