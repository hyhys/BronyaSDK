#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_CTOR_OFFSET UNITYSDK_OFFSET(0x2146BA90)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x2146C3B0)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTA_OFFSET UNITYSDK_OFFSET(0x2146C3F0)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTB_OFFSET UNITYSDK_OFFSET(0x2146C450)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTA_OFFSET UNITYSDK_OFFSET(0x2146C4B0)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTB_OFFSET UNITYSDK_OFFSET(0x2146C510)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTA_OFFSET UNITYSDK_OFFSET(0x2146C570)
#define UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTB_OFFSET UNITYSDK_OFFSET(0x2146C5D0)

namespace UnityEngine::Rendering {
namespace offsets {
struct HableCurve__Uniforms_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37289u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146BA90u;
    static constexpr ::std::uintptr_t kRva_get_curve = 0x2146C3B0u;
    static constexpr ::std::uintptr_t kRva_get_toeSegmentA = 0x2146C3F0u;
    static constexpr ::std::uintptr_t kRva_get_toeSegmentB = 0x2146C450u;
    static constexpr ::std::uintptr_t kRva_get_midSegmentA = 0x2146C4B0u;
    static constexpr ::std::uintptr_t kRva_get_midSegmentB = 0x2146C510u;
    static constexpr ::std::uintptr_t kRva_get_shoSegmentA = 0x2146C570u;
    static constexpr ::std::uintptr_t kRva_get_shoSegmentB = 0x2146C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HableCurve__Uniforms_TypeDefinitionIndex = 37289u;
#pragma pack(push, 1)
class HableCurve__Uniforms : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::HableCurve* parent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::HableCurve*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::HableCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::HableCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curve = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_curve { static constexpr ::std::uintptr_t rva = 0x2146C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curve"; using Fn = Fn_get_curve; };
    ::UnityEngine::Vector4 get_curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_CURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_toeSegmentA = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_toeSegmentA { static constexpr ::std::uintptr_t rva = 0x2146C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_toeSegmentA"; using Fn = Fn_get_toeSegmentA; };
    ::UnityEngine::Vector4 get_toeSegmentA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_toeSegmentB = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_toeSegmentB { static constexpr ::std::uintptr_t rva = 0x2146C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_toeSegmentB"; using Fn = Fn_get_toeSegmentB; };
    ::UnityEngine::Vector4 get_toeSegmentB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_TOESEGMENTB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_midSegmentA = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_midSegmentA { static constexpr ::std::uintptr_t rva = 0x2146C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_midSegmentA"; using Fn = Fn_get_midSegmentA; };
    ::UnityEngine::Vector4 get_midSegmentA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_midSegmentB = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_midSegmentB { static constexpr ::std::uintptr_t rva = 0x2146C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_midSegmentB"; using Fn = Fn_get_midSegmentB; };
    ::UnityEngine::Vector4 get_midSegmentB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_MIDSEGMENTB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shoSegmentA = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shoSegmentA { static constexpr ::std::uintptr_t rva = 0x2146C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shoSegmentA"; using Fn = Fn_get_shoSegmentA; };
    ::UnityEngine::Vector4 get_shoSegmentA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shoSegmentB = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shoSegmentB { static constexpr ::std::uintptr_t rva = 0x2146C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shoSegmentB"; using Fn = Fn_get_shoSegmentB; };
    ::UnityEngine::Vector4 get_shoSegmentB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_UNIFORMS_GET_SHOSEGMENTB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HableCurve__Uniforms) == 0x18, "HableCurve__Uniforms size mismatch");
static_assert(offsetof(HableCurve__Uniforms, parent) == 0x10, "HableCurve__Uniforms.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
