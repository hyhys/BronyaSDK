#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGPolylineSplitter__PositionsProvider.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C02C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_COMPLY_OFFSET UNITYSDK_OFFSET(0x1E4C1A20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_FILLINSPLITSECTION_OFFSET UNITYSDK_OFFSET(0x1E4C1A30)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter__PositionsProviderMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C02C0u;
    static constexpr ::std::uintptr_t kRva_Comply = 0x1E4C1A20u;
    static constexpr int kSlot_Comply = 5;
    static constexpr ::std::uintptr_t kRva_FillInSplitSection = 0x1E4C1A30u;
    static constexpr int kSlot_FillInSplitSection = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter__PositionsProviderMath_TypeDefinitionIndex = 37657u;
#pragma pack(push, 1)
class BGPolylineSplitter__PositionsProviderMath : public ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Comply = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*);
    struct Hook_Comply { static constexpr ::std::uintptr_t rva = 0x1E4C1A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Comply"; using Fn = Fn_Comply; };
    ::System::Boolean Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_COMPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_COMPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FillInSplitSection = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_FillInSplitSection { static constexpr ::std::uintptr_t rva = 0x1E4C1A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FillInSplitSection"; using Fn = Fn_FillInSplitSection; };
    ::System::Void FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_FILLINSPLITSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERMATH_FILLINSPLITSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter__PositionsProviderMath) == 0x28, "BGPolylineSplitter__PositionsProviderMath size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
