#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_FIELDSEXTENSIONS_VAL_OFFSET UNITYSDK_OFFSET(0x1E4EE900)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct FieldsExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Val = 0x1E4EE900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldsExtensions_TypeDefinitionIndex = 37592u;
#pragma pack(push, 1)
class FieldsExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Val = ::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*);
    struct Hook_Val { static constexpr ::std::uintptr_t rva = 0x1E4EE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Val"; using Fn = Fn_Val; };
    static ::System::Int32 Val(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_FIELDSEXTENSIONS_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_FIELDSEXTENSIONS_VAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldsExtensions) == 0x10, "FieldsExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
