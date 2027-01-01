#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/ha/HableCurve__DirectParams.h"

#define UNITYENGINE_RENDERING_HABLECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x2146B900)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_WHITEPOINT_OFFSET UNITYSDK_OFFSET(0x2146B880)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_WHITEPOINT_OFFSET UNITYSDK_OFFSET(0x2146B890)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_INVERSEWHITEPOINT_OFFSET UNITYSDK_OFFSET(0x2146B8A0)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_INVERSEWHITEPOINT_OFFSET UNITYSDK_OFFSET(0x2146B8B0)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_X0_OFFSET UNITYSDK_OFFSET(0x2146B8C0)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_X0_OFFSET UNITYSDK_OFFSET(0x2146B8D0)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_X1_OFFSET UNITYSDK_OFFSET(0x2146B8E0)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_X1_OFFSET UNITYSDK_OFFSET(0x2146B8F0)
#define UNITYENGINE_RENDERING_HABLECURVE_EVAL_OFFSET UNITYSDK_OFFSET(0x2146BAA0)
#define UNITYENGINE_RENDERING_HABLECURVE_INIT_OFFSET UNITYSDK_OFFSET(0x2146BBB0)
#define UNITYENGINE_RENDERING_HABLECURVE_INITSEGMENTS_OFFSET UNITYSDK_OFFSET(0x2146BDC0)
#define UNITYENGINE_RENDERING_HABLECURVE_SOLVEAB_OFFSET UNITYSDK_OFFSET(0x2146C330)
#define UNITYENGINE_RENDERING_HABLECURVE_ASSLOPEINTERCEPT_OFFSET UNITYSDK_OFFSET(0x2146C290)
#define UNITYENGINE_RENDERING_HABLECURVE_EVALDERIVATIVELINEARGAMMA_OFFSET UNITYSDK_OFFSET(0x2146C2E0)

namespace UnityEngine::Rendering {
namespace offsets {
struct HableCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_segments = 0x10u;
    static constexpr ::std::size_t kField_uniforms = 0x18u;
    static constexpr ::std::size_t kField__whitePoint_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__inverseWhitePoint_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__x0_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__x1_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146B900u;
    static constexpr ::std::uintptr_t kRva_get_whitePoint = 0x2146B880u;
    static constexpr ::std::uintptr_t kRva_set_whitePoint = 0x2146B890u;
    static constexpr ::std::uintptr_t kRva_get_inverseWhitePoint = 0x2146B8A0u;
    static constexpr ::std::uintptr_t kRva_set_inverseWhitePoint = 0x2146B8B0u;
    static constexpr ::std::uintptr_t kRva_get_x0 = 0x2146B8C0u;
    static constexpr ::std::uintptr_t kRva_set_x0 = 0x2146B8D0u;
    static constexpr ::std::uintptr_t kRva_get_x1 = 0x2146B8E0u;
    static constexpr ::std::uintptr_t kRva_set_x1 = 0x2146B8F0u;
    static constexpr ::std::uintptr_t kRva_Eval = 0x2146BAA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x2146BBB0u;
    static constexpr ::std::uintptr_t kRva_InitSegments = 0x2146BDC0u;
    static constexpr ::std::uintptr_t kRva_SolveAB = 0x2146C330u;
    static constexpr ::std::uintptr_t kRva_AsSlopeIntercept = 0x2146C290u;
    static constexpr ::std::uintptr_t kRva_EvalDerivativeLinearGamma = 0x2146C2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HableCurve_TypeDefinitionIndex = 37286u;
#pragma pack(push, 1)
class HableCurve : public ::Il2CppObject {
public:
    using Segment = ::UnityEngine::Rendering::HableCurve__Segment;
    using DirectParams = ::UnityEngine::Rendering::HableCurve__DirectParams;
    using Uniforms = ::UnityEngine::Rendering::HableCurve__Uniforms;
    ::Il2CppArray<::UnityEngine::Rendering::HableCurve__Segment*>* segments; // 0x10
    ::UnityEngine::Rendering::HableCurve__Uniforms* uniforms; // 0x18
    ::System::Single _whitePoint_k_u_BackingField; // 0x20
    ::System::Single _inverseWhitePoint_k_u_BackingField; // 0x24
    ::System::Single _x0_k_u_BackingField; // 0x28
    ::System::Single _x1_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_whitePoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_whitePoint { static constexpr ::std::uintptr_t rva = 0x2146B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_whitePoint"; using Fn = Fn_get_whitePoint; };
    ::System::Single get_whitePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_GET_WHITEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_GET_WHITEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_whitePoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_whitePoint { static constexpr ::std::uintptr_t rva = 0x2146B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_whitePoint"; using Fn = Fn_set_whitePoint; };
    ::System::Void set_whitePoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SET_WHITEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SET_WHITEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inverseWhitePoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inverseWhitePoint { static constexpr ::std::uintptr_t rva = 0x2146B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inverseWhitePoint"; using Fn = Fn_get_inverseWhitePoint; };
    ::System::Single get_inverseWhitePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_GET_INVERSEWHITEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_GET_INVERSEWHITEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inverseWhitePoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_inverseWhitePoint { static constexpr ::std::uintptr_t rva = 0x2146B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inverseWhitePoint"; using Fn = Fn_set_inverseWhitePoint; };
    ::System::Void set_inverseWhitePoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SET_INVERSEWHITEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SET_INVERSEWHITEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_x0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_x0 { static constexpr ::std::uintptr_t rva = 0x2146B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x0"; using Fn = Fn_get_x0; };
    ::System::Single get_x0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_GET_X0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_GET_X0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_x0 { static constexpr ::std::uintptr_t rva = 0x2146B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x0"; using Fn = Fn_set_x0; };
    ::System::Void set_x0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SET_X0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SET_X0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_x1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_x1 { static constexpr ::std::uintptr_t rva = 0x2146B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x1"; using Fn = Fn_get_x1; };
    ::System::Single get_x1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_GET_X1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_GET_X1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_x1 { static constexpr ::std::uintptr_t rva = 0x2146B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x1"; using Fn = Fn_set_x1; };
    ::System::Void set_x1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SET_X1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SET_X1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Eval = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Eval { static constexpr ::std::uintptr_t rva = 0x2146BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Eval"; using Fn = Fn_Eval; };
    ::System::Single Eval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_EVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_EVAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2146BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitSegments = ::System::Void (*)(void*, ::UnityEngine::Rendering::HableCurve__DirectParams, const ::MethodInfo*);
    struct Hook_InitSegments { static constexpr ::std::uintptr_t rva = 0x2146BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSegments"; using Fn = Fn_InitSegments; };
    ::System::Void InitSegments(::UnityEngine::Rendering::HableCurve__DirectParams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_INITSEGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::HableCurve__DirectParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_INITSEGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SolveAB = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SolveAB { static constexpr ::std::uintptr_t rva = 0x2146C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveAB"; using Fn = Fn_SolveAB; };
    ::System::Void SolveAB(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SOLVEAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SOLVEAB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AsSlopeIntercept = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AsSlopeIntercept { static constexpr ::std::uintptr_t rva = 0x2146C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSlopeIntercept"; using Fn = Fn_AsSlopeIntercept; };
    ::System::Void AsSlopeIntercept(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_ASSLOPEINTERCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_ASSLOPEINTERCEPT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EvalDerivativeLinearGamma = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EvalDerivativeLinearGamma { static constexpr ::std::uintptr_t rva = 0x2146C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvalDerivativeLinearGamma"; using Fn = Fn_EvalDerivativeLinearGamma; };
    ::System::Single EvalDerivativeLinearGamma(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_EVALDERIVATIVELINEARGAMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_EVALDERIVATIVELINEARGAMMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HableCurve) == 0x30, "HableCurve size mismatch");
static_assert(offsetof(HableCurve, segments) == 0x10, "HableCurve.segments offset mismatch");
static_assert(offsetof(HableCurve, uniforms) == 0x18, "HableCurve.uniforms offset mismatch");
static_assert(offsetof(HableCurve, _whitePoint_k_u_BackingField) == 0x20, "HableCurve._whitePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HableCurve, _inverseWhitePoint_k_u_BackingField) == 0x24, "HableCurve._inverseWhitePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HableCurve, _x0_k_u_BackingField) == 0x28, "HableCurve._x0_k_u_BackingField offset mismatch");
static_assert(offsetof(HableCurve, _x1_k_u_BackingField) == 0x2C, "HableCurve._x1_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
