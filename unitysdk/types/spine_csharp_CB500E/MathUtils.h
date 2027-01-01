#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_MATHUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E51130)
#define SPINE_MATHUTILS_SIN_OFFSET UNITYSDK_OFFSET(0x20E4B2A0)
#define SPINE_MATHUTILS_COS_OFFSET UNITYSDK_OFFSET(0x20E4B280)
#define SPINE_MATHUTILS_SINDEG_OFFSET UNITYSDK_OFFSET(0x20E4B260)
#define SPINE_MATHUTILS_COSDEG_OFFSET UNITYSDK_OFFSET(0x20E4B240)
#define SPINE_MATHUTILS_ATAN2_OFFSET UNITYSDK_OFFSET(0x20E4A380)
#define SPINE_MATHUTILS_CLAMP_OFFSET UNITYSDK_OFFSET(0x20E50F30)
#define SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET UNITYSDK_OFFSET(0x20E50F50)
#define SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET_2 UNITYSDK_OFFSET(0x20E50FB0)

namespace Spine {
namespace offsets {
struct MathUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_random = 0x1DDF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E51130u;
    static constexpr ::std::uintptr_t kRva_Sin = 0x20E4B2A0u;
    static constexpr ::std::uintptr_t kRva_Cos = 0x20E4B280u;
    static constexpr ::std::uintptr_t kRva_SinDeg = 0x20E4B260u;
    static constexpr ::std::uintptr_t kRva_CosDeg = 0x20E4B240u;
    static constexpr ::std::uintptr_t kRva_Atan2 = 0x20E4A380u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x20E50F30u;
    static constexpr ::std::uintptr_t kRva_RandomTriangle = 0x20E50F50u;
    static constexpr ::std::uintptr_t kRva_RandomTriangle_2 = 0x20E50FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathUtils_TypeDefinitionIndex = 41264u;
#pragma pack(push, 1)
class MathUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Random** StaticGet_random() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(MathUtils_TypeDefinitionIndex, 0x1DDF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E51130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Sin = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sin { static constexpr ::std::uintptr_t rva = 0x20E4B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sin"; using Fn = Fn_Sin; };
    static ::System::Single Sin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_SIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_SIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cos = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Cos { static constexpr ::std::uintptr_t rva = 0x20E4B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cos"; using Fn = Fn_Cos; };
    static ::System::Single Cos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_COS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_COS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SinDeg = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SinDeg { static constexpr ::std::uintptr_t rva = 0x20E4B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SinDeg"; using Fn = Fn_SinDeg; };
    static ::System::Single SinDeg(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_SINDEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_SINDEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CosDeg = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CosDeg { static constexpr ::std::uintptr_t rva = 0x20E4B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CosDeg"; using Fn = Fn_CosDeg; };
    static ::System::Single CosDeg(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_COSDEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_COSDEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Atan2 { static constexpr ::std::uintptr_t rva = 0x20E4A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan2"; using Fn = Fn_Atan2; };
    static ::System::Single Atan2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clamp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x20E50F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    static ::System::Single Clamp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_CLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RandomTriangle = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RandomTriangle { static constexpr ::std::uintptr_t rva = 0x20E50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomTriangle"; using Fn = Fn_RandomTriangle; };
    static ::System::Single RandomTriangle(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RandomTriangle_2 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RandomTriangle_2 { static constexpr ::std::uintptr_t rva = 0x20E50FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomTriangle"; using Fn = Fn_RandomTriangle_2; };
    static ::System::Single RandomTriangle_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathUtils) == 0x10, "MathUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
