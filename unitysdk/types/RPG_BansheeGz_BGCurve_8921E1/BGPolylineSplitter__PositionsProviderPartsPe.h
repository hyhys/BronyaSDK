#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGPolylineSplitter__PositionsProvider.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C0290)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_INIT_OFFSET UNITYSDK_OFFSET(0x1E4C02A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_COMPLY_OFFSET UNITYSDK_OFFSET(0x1E4C1E80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_FILLINSPLITSECTION_OFFSET UNITYSDK_OFFSET(0x1E4C1E90)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter__PositionsProviderPartsPerSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37656u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parts = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C0290u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4C02A0u;
    static constexpr ::std::uintptr_t kRva_Comply = 0x1E4C1E80u;
    static constexpr int kSlot_Comply = 5;
    static constexpr ::std::uintptr_t kRva_FillInSplitSection = 0x1E4C1E90u;
    static constexpr int kSlot_FillInSplitSection = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter__PositionsProviderPartsPerSection_TypeDefinitionIndex = 37656u;
#pragma pack(push, 1)
class BGPolylineSplitter__PositionsProviderPartsPerSection : public ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider {
public:
    ::System::Int32 parts; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4C02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BansheeGz::BGSpline::Components::BGCcMath* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Comply = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*);
    struct Hook_Comply { static constexpr ::std::uintptr_t rva = 0x1E4C1E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Comply"; using Fn = Fn_Comply; };
    ::System::Boolean Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_COMPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_COMPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FillInSplitSection = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_FillInSplitSection { static constexpr ::std::uintptr_t rva = 0x1E4C1E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FillInSplitSection"; using Fn = Fn_FillInSplitSection; };
    ::System::Void FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_FILLINSPLITSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERPARTSPERSECTION_FILLINSPLITSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter__PositionsProviderPartsPerSection) == 0x30, "BGPolylineSplitter__PositionsProviderPartsPerSection size mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProviderPartsPerSection, parts) == 0x28, "BGPolylineSplitter__PositionsProviderPartsPerSection.parts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
