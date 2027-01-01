#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystemGradientMode.h"

#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1D9D0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F1DA10)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F1DA40)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F1DA80)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_MODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMAX_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMAX_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMIN_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMIN_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMAX_OFFSET UNITYSDK_OFFSET(0x31B65A0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMAX_OFFSET UNITYSDK_OFFSET(0x3F1DAA0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMIN_OFFSET UNITYSDK_OFFSET(0x30AD440)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMIN_OFFSET UNITYSDK_OFFSET(0x3F04FF0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x31B65A0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x3F1DAA0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET UNITYSDK_OFFSET(0x3F1DAB0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET_2 UNITYSDK_OFFSET(0x3F1DAE0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2161B030)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__MinMaxGradient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5233u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x0u;
    static constexpr ::std::size_t kField_m_GradientMin = 0x8u;
    static constexpr ::std::size_t kField_m_GradientMax = 0x10u;
    static constexpr ::std::size_t kField_m_ColorMin = 0x18u;
    static constexpr ::std::size_t kField_m_ColorMax = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1D9D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F1DA10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F1DA40u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F1DA80u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_gradientMax = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_gradientMax = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_gradientMin = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_gradientMin = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_colorMax = 0x31B65A0u;
    static constexpr ::std::uintptr_t kRva_set_colorMax = 0x3F1DAA0u;
    static constexpr ::std::uintptr_t kRva_get_colorMin = 0x30AD440u;
    static constexpr ::std::uintptr_t kRva_set_colorMin = 0x3F04FF0u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x31B65A0u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x3F1DAA0u;
    static constexpr ::std::uintptr_t kRva_get_gradient = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_gradient = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x3F1DAB0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_2 = 0x3F1DAE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2161B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__MinMaxGradient_TypeDefinitionIndex = 5233u;
#pragma pack(push, 1)
struct ParticleSystem__MinMaxGradient {
    ::UnityEngine::ParticleSystemGradientMode m_Mode; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Gradient* m_GradientMin; // 0x8
    ::UnityEngine::Gradient* m_GradientMax; // 0x10
    ::UnityEngine::Color m_ColorMin; // 0x18
    ::UnityEngine::Color m_ColorMax; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F1DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F1DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F1DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::ParticleSystemGradientMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::ParticleSystemGradientMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemGradientMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemGradientMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::ParticleSystemGradientMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemGradientMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientMax = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientMax { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientMax"; using Fn = Fn_get_gradientMax; };
    ::UnityEngine::Gradient* get_gradientMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientMax = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_set_gradientMax { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientMax"; using Fn = Fn_set_gradientMax; };
    ::System::Void set_gradientMax(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientMin = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientMin { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientMin"; using Fn = Fn_get_gradientMin; };
    ::UnityEngine::Gradient* get_gradientMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENTMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientMin = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_set_gradientMin { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientMin"; using Fn = Fn_set_gradientMin; };
    ::System::Void set_gradientMin(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENTMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorMax = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMax { static constexpr ::std::uintptr_t rva = 0x31B65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorMax"; using Fn = Fn_get_colorMax; };
    ::UnityEngine::Color get_colorMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorMax = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorMax { static constexpr ::std::uintptr_t rva = 0x3F1DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorMax"; using Fn = Fn_set_colorMax; };
    ::System::Void set_colorMax(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorMin = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMin { static constexpr ::std::uintptr_t rva = 0x30AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorMin"; using Fn = Fn_get_colorMin; };
    ::UnityEngine::Color get_colorMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLORMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorMin = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorMin { static constexpr ::std::uintptr_t rva = 0x3F04FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorMin"; using Fn = Fn_set_colorMin; };
    ::System::Void set_colorMin(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLORMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x31B65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x3F1DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradient = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradient { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradient"; using Fn = Fn_get_gradient; };
    ::UnityEngine::Gradient* get_gradient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_GET_GRADIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradient = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_set_gradient { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradient"; using Fn = Fn_set_gradient; };
    ::System::Void set_gradient(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_SET_GRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x3F1DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::UnityEngine::Color Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_2 = ::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate_2 { static constexpr ::std::uintptr_t rva = 0x3F1DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_2; };
    ::UnityEngine::Color Evaluate_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_EVALUATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::ParticleSystem__MinMaxGradient (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2161B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::ParticleSystem__MinMaxGradient op_Implicit(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxGradient (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXGRADIENT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__MinMaxGradient) == 0x38, "ParticleSystem__MinMaxGradient size mismatch");
static_assert(offsetof(ParticleSystem__MinMaxGradient, m_Mode) == 0x0, "ParticleSystem__MinMaxGradient.m_Mode offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxGradient, m_GradientMin) == 0x8, "ParticleSystem__MinMaxGradient.m_GradientMin offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxGradient, m_GradientMax) == 0x10, "ParticleSystem__MinMaxGradient.m_GradientMax offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxGradient, m_ColorMin) == 0x18, "ParticleSystem__MinMaxGradient.m_ColorMin offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxGradient, m_ColorMax) == 0x28, "ParticleSystem__MinMaxGradient.m_ColorMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
