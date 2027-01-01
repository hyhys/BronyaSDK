#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4CD3C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_COMPLY_OFFSET UNITYSDK_OFFSET(0x1E4CD1B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_GETINDEX_OFFSET UNITYSDK_OFFSET(0x1E4CD2E0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4CD440)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve__FieldsTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37582u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldName2Index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4CD3C0u;
    static constexpr ::std::uintptr_t kRva_Comply = 0x1E4CD1B0u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0x1E4CD2E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4CD440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurve__FieldsTree_TypeDefinitionIndex = 37582u;
#pragma pack(push, 1)
class BGCurve__FieldsTree : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* fieldName2Index; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4CD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Comply = ::System::Boolean (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>*, const ::MethodInfo*);
    struct Hook_Comply { static constexpr ::std::uintptr_t rva = 0x1E4CD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Comply"; using Fn = Fn_Comply; };
    ::System::Boolean Comply(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_COMPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_COMPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0x1E4CD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    ::System::Int32 GetIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_GETINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4CD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIELDSTREE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurve__FieldsTree) == 0x18, "BGCurve__FieldsTree size mismatch");
static_assert(offsetof(BGCurve__FieldsTree, fieldName2Index) == 0x10, "BGCurve__FieldsTree.fieldName2Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
