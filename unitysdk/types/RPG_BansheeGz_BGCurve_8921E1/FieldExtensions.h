#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_IN_OFFSET UNITYSDK_OFFSET(0x1E4EE8E0)
#define BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_VAL_OFFSET UNITYSDK_OFFSET(0x1E4EE8F0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct FieldExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37591u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_In = 0x1E4EE8E0u;
    static constexpr ::std::uintptr_t kRva_Val = 0x1E4EE8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldExtensions_TypeDefinitionIndex = 37591u;
#pragma pack(push, 1)
class FieldExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_In = ::System::Boolean (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Int32, const ::MethodInfo*);
    struct Hook_In { static constexpr ::std::uintptr_t rva = 0x1E4EE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "In"; using Fn = Fn_In; };
    static ::System::Boolean In(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_IN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_IN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Val = ::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*);
    struct Hook_Val { static constexpr ::std::uintptr_t rva = 0x1E4EE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Val"; using Fn = Fn_Val; };
    static ::System::Int32 Val(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_FIELDEXTENSIONS_VAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldExtensions) == 0x10, "FieldExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
