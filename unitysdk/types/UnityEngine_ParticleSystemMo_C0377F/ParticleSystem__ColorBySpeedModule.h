#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1B770)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1B780)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x3F1B790)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x3F1B7F0)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_OFFSET UNITYSDK_OFFSET(0x3F1B830)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_OFFSET UNITYSDK_OFFSET(0x3F1B860)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CC50)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CC70)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CCE0)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CD00)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CD40)
#define UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CD70)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__ColorBySpeedModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5254u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1B770u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1B780u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x3F1B790u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x3F1B7F0u;
    static constexpr ::std::uintptr_t kRva_get_range = 0x3F1B830u;
    static constexpr ::std::uintptr_t kRva_set_range = 0x3F1B860u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161CC50u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161CC70u;
    static constexpr ::std::uintptr_t kRva_get_color_Injected = 0x2161CCE0u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x2161CD00u;
    static constexpr ::std::uintptr_t kRva_get_range_Injected = 0x2161CD40u;
    static constexpr ::std::uintptr_t kRva_set_range_Injected = 0x2161CD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__ColorBySpeedModule_TypeDefinitionIndex = 5254u;
#pragma pack(push, 1)
struct ParticleSystem__ColorBySpeedModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x3F1B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxGradient>
    _SdkRet get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x3F1B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxGradient>
    ::System::Void set_color(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_range = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_range { static constexpr ::std::uintptr_t rva = 0x3F1B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_range"; using Fn = Fn_get_range; };
    ::UnityEngine::Vector2 get_range(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_range = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_range { static constexpr ::std::uintptr_t rva = 0x3F1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_range"; using Fn = Fn_set_range; };
    ::System::Void set_range(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_color_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*);
    struct Hook_get_color_Injected { static constexpr ::std::uintptr_t rva = 0x2161CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color_Injected"; using Fn = Fn_get_color_Injected; };
    static ::System::Void get_color_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxGradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x2161CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    static ::System::Void set_color_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxGradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_range_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_range_Injected { static constexpr ::std::uintptr_t rva = 0x2161CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_range_Injected"; using Fn = Fn_get_range_Injected; };
    static ::System::Void get_range_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_range_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_range_Injected { static constexpr ::std::uintptr_t rva = 0x2161CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_range_Injected"; using Fn = Fn_set_range_Injected; };
    static ::System::Void set_range_Injected(::UnityEngine::ParticleSystem__ColorBySpeedModule* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ColorBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COLORBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__ColorBySpeedModule) == 0x8, "ParticleSystem__ColorBySpeedModule size mismatch");
static_assert(offsetof(ParticleSystem__ColorBySpeedModule, m_ParticleSystem) == 0x0, "ParticleSystem__ColorBySpeedModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
