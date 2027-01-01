#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__CurveMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SHADERCURVEBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D5D370)
#define SHADERCURVEBUNDLE_GET_PREVIEW_OFFSET UNITYSDK_OFFSET(0x20D6B4C0)
#define SHADERCURVEBUNDLE_SET_PREVIEW_OFFSET UNITYSDK_OFFSET(0x20D6B4D0)
#define SHADERCURVEBUNDLE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x20D6B4E0)
#define SHADERCURVEBUNDLE_GET_CURVEPREVIEW_OFFSET UNITYSDK_OFFSET(0x20D6B620)
#define SHADERCURVEBUNDLE_SET_CURVEPREVIEW_OFFSET UNITYSDK_OFFSET(0x20D6B630)

namespace offsets {
struct ShaderCurveBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45779u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_multiplier = 0x14u;
    static constexpr ::std::size_t kField_skew = 0x18u;
    static constexpr ::std::size_t kField_invert = 0x1Cu;
    static constexpr ::std::size_t kField_curve1 = 0x20u;
    static constexpr ::std::size_t kField_curve2 = 0x28u;
    static constexpr ::std::size_t kField_minMax = 0x30u;
    static constexpr ::std::size_t kField_seed = 0x38u;
    static constexpr ::std::size_t kField_bezier1 = 0x40u;
    static constexpr ::std::size_t kField_bezier2 = 0x48u;
    static constexpr ::std::size_t kField__preview_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D5D370u;
    static constexpr ::std::uintptr_t kRva_get_preview = 0x20D6B4C0u;
    static constexpr ::std::uintptr_t kRva_set_preview = 0x20D6B4D0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x20D6B4E0u;
    static constexpr ::std::uintptr_t kRva_get_curvePreview = 0x20D6B620u;
    static constexpr ::std::uintptr_t kRva_set_curvePreview = 0x20D6B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderCurveBundle_TypeDefinitionIndex = 45779u;
#pragma pack(push, 1)
class ShaderCurveBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__CurveMode mode; // 0x10
    ::System::Single multiplier; // 0x14
    ::System::Single skew; // 0x18
    ::System::Boolean invert; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::AnimationCurve* curve1; // 0x20
    ::UnityEngine::AnimationCurve* curve2; // 0x28
    ::UnityEngine::Vector2 minMax; // 0x30
    ::System::Single seed; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::UnityEngine::Vector4>* bezier1; // 0x40
    ::Il2CppArray<::UnityEngine::Vector4>* bezier2; // 0x48
    ::UnityEngine::Material* _preview_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D5D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preview = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_preview { static constexpr ::std::uintptr_t rva = 0x20D6B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preview"; using Fn = Fn_get_preview; };
    ::UnityEngine::Material* get_preview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_GET_PREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_GET_PREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_preview = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_preview { static constexpr ::std::uintptr_t rva = 0x20D6B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preview"; using Fn = Fn_set_preview; };
    ::System::Void set_preview(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_SET_PREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_SET_PREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x20D6B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_curvePreview = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curvePreview { static constexpr ::std::uintptr_t rva = 0x20D6B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curvePreview"; using Fn = Fn_get_curvePreview; };
    ::UnityEngine::Material* get_curvePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_GET_CURVEPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_GET_CURVEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_curvePreview = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_curvePreview { static constexpr ::std::uintptr_t rva = 0x20D6B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curvePreview"; using Fn = Fn_set_curvePreview; };
    ::System::Void set_curvePreview(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERCURVEBUNDLE_SET_CURVEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERCURVEBUNDLE_SET_CURVEPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderCurveBundle) == 0x58, "ShaderCurveBundle size mismatch");
static_assert(offsetof(ShaderCurveBundle, mode) == 0x10, "ShaderCurveBundle.mode offset mismatch");
static_assert(offsetof(ShaderCurveBundle, multiplier) == 0x14, "ShaderCurveBundle.multiplier offset mismatch");
static_assert(offsetof(ShaderCurveBundle, skew) == 0x18, "ShaderCurveBundle.skew offset mismatch");
static_assert(offsetof(ShaderCurveBundle, invert) == 0x1C, "ShaderCurveBundle.invert offset mismatch");
static_assert(offsetof(ShaderCurveBundle, curve1) == 0x20, "ShaderCurveBundle.curve1 offset mismatch");
static_assert(offsetof(ShaderCurveBundle, curve2) == 0x28, "ShaderCurveBundle.curve2 offset mismatch");
static_assert(offsetof(ShaderCurveBundle, minMax) == 0x30, "ShaderCurveBundle.minMax offset mismatch");
static_assert(offsetof(ShaderCurveBundle, seed) == 0x38, "ShaderCurveBundle.seed offset mismatch");
static_assert(offsetof(ShaderCurveBundle, bezier1) == 0x40, "ShaderCurveBundle.bezier1 offset mismatch");
static_assert(offsetof(ShaderCurveBundle, bezier2) == 0x48, "ShaderCurveBundle.bezier2 offset mismatch");
static_assert(offsetof(ShaderCurveBundle, _preview_k_u_BackingField) == 0x50, "ShaderCurveBundle._preview_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
