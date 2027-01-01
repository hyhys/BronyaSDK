#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystemCurveMode.h"

#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1D920)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F1D940)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F1D960)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F1D980)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_MODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMAX_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMAX_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMIN_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMIN_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMAX_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMAX_OFFSET UNITYSDK_OFFSET(0x3EFDF30)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMIN_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMIN_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANT_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANT_OFFSET UNITYSDK_OFFSET(0x3EFDF30)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVE_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x3F1D9A0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET_2 UNITYSDK_OFFSET(0x3F1D9C0)
#define UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2161ADF0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__MinMaxCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x0u;
    static constexpr ::std::size_t kField_m_CurveMultiplier = 0x4u;
    static constexpr ::std::size_t kField_m_CurveMin = 0x8u;
    static constexpr ::std::size_t kField_m_CurveMax = 0x10u;
    static constexpr ::std::size_t kField_m_ConstantMin = 0x18u;
    static constexpr ::std::size_t kField_m_ConstantMax = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1D920u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F1D940u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F1D960u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F1D980u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_curveMultiplier = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_curveMultiplier = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_curveMax = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_curveMax = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_curveMin = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_curveMin = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_constantMax = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_constantMax = 0x3EFDF30u;
    static constexpr ::std::uintptr_t kRva_get_constantMin = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_set_constantMin = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_get_constant = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_constant = 0x3EFDF30u;
    static constexpr ::std::uintptr_t kRva_get_curve = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_curve = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x3F1D9A0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_2 = 0x3F1D9C0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2161ADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__MinMaxCurve_TypeDefinitionIndex = 5232u;
#pragma pack(push, 1)
struct ParticleSystem__MinMaxCurve {
    ::UnityEngine::ParticleSystemCurveMode m_Mode; // 0x0
    ::System::Single m_CurveMultiplier; // 0x4
    ::UnityEngine::AnimationCurve* m_CurveMin; // 0x8
    ::UnityEngine::AnimationCurve* m_CurveMax; // 0x10
    ::System::Single m_ConstantMin; // 0x18
    ::System::Single m_ConstantMax; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F1D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F1D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Single a1, ::UnityEngine::AnimationCurve* a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F1D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::ParticleSystemCurveMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::ParticleSystemCurveMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemCurveMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemCurveMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::ParticleSystemCurveMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemCurveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curveMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_curveMultiplier { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveMultiplier"; using Fn = Fn_get_curveMultiplier; };
    ::System::Single get_curveMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curveMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_curveMultiplier { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curveMultiplier"; using Fn = Fn_set_curveMultiplier; };
    ::System::Void set_curveMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curveMax = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curveMax { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveMax"; using Fn = Fn_get_curveMax; };
    ::UnityEngine::AnimationCurve* get_curveMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curveMax = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_curveMax { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curveMax"; using Fn = Fn_set_curveMax; };
    ::System::Void set_curveMax(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curveMin = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curveMin { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveMin"; using Fn = Fn_get_curveMin; };
    ::UnityEngine::AnimationCurve* get_curveMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVEMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curveMin = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_curveMin { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curveMin"; using Fn = Fn_set_curveMin; };
    ::System::Void set_curveMin(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVEMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constantMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_constantMax { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constantMax"; using Fn = Fn_get_constantMax; };
    ::System::Single get_constantMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constantMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_constantMax { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constantMax"; using Fn = Fn_set_constantMax; };
    ::System::Void set_constantMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constantMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_constantMin { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constantMin"; using Fn = Fn_get_constantMin; };
    ::System::Single get_constantMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANTMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constantMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_constantMin { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constantMin"; using Fn = Fn_set_constantMin; };
    ::System::Void set_constantMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANTMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constant = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_constant { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constant"; using Fn = Fn_get_constant; };
    ::System::Single get_constant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CONSTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constant = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_constant { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constant"; using Fn = Fn_set_constant; };
    ::System::Void set_constant(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CONSTANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curve { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curve"; using Fn = Fn_get_curve; };
    ::UnityEngine::AnimationCurve* get_curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_curve { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curve"; using Fn = Fn_set_curve; };
    ::System::Void set_curve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_SET_CURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x3F1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Single Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate_2 { static constexpr ::std::uintptr_t rva = 0x3F1D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_2; };
    ::System::Single Evaluate_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_EVALUATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2161ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::ParticleSystem__MinMaxCurve op_Implicit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MINMAXCURVE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__MinMaxCurve) == 0x20, "ParticleSystem__MinMaxCurve size mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_Mode) == 0x0, "ParticleSystem__MinMaxCurve.m_Mode offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_CurveMultiplier) == 0x4, "ParticleSystem__MinMaxCurve.m_CurveMultiplier offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_CurveMin) == 0x8, "ParticleSystem__MinMaxCurve.m_CurveMin offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_CurveMax) == 0x10, "ParticleSystem__MinMaxCurve.m_CurveMax offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_ConstantMin) == 0x18, "ParticleSystem__MinMaxCurve.m_ConstantMin offset mismatch");
static_assert(offsetof(ParticleSystem__MinMaxCurve, m_ConstantMax) == 0x1C, "ParticleSystem__MinMaxCurve.m_ConstantMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
