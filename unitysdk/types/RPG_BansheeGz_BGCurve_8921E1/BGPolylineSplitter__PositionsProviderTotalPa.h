#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGPolylineSplitter__PositionsProvider.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C0260)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_INIT_OFFSET UNITYSDK_OFFSET(0x1E4C0270)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_COMPLY_OFFSET UNITYSDK_OFFSET(0x1E4C1EB0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_BUILD_OFFSET UNITYSDK_OFFSET(0x1E4C1EC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_FILLINSPLITSECTION_OFFSET UNITYSDK_OFFSET(0x1E4C2D70)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter__PositionsProviderTotalParts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37655u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reminderForCurved = 0x28u;
    static constexpr ::std::size_t kField_parts = 0x2Cu;
    static constexpr ::std::size_t kField_partsPerSectionFloor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C0260u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4C0270u;
    static constexpr ::std::uintptr_t kRva_Comply = 0x1E4C1EB0u;
    static constexpr int kSlot_Comply = 5;
    static constexpr ::std::uintptr_t kRva_Build = 0x1E4C1EC0u;
    static constexpr int kSlot_Build = 6;
    static constexpr ::std::uintptr_t kRva_FillInSplitSection = 0x1E4C2D70u;
    static constexpr int kSlot_FillInSplitSection = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter__PositionsProviderTotalParts_TypeDefinitionIndex = 37655u;
#pragma pack(push, 1)
class BGPolylineSplitter__PositionsProviderTotalParts : public ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider {
public:
    ::System::Int32 reminderForCurved; // 0x28
    ::System::Int32 parts; // 0x2C
    ::System::Int32 partsPerSectionFloor; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4C0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BansheeGz::BGSpline::Components::BGCcMath* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Comply = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*);
    struct Hook_Comply { static constexpr ::std::uintptr_t rva = 0x1E4C1EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Comply"; using Fn = Fn_Comply; };
    ::System::Boolean Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_COMPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_COMPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Comply(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Build = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x1E4C1EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Boolean>* a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_BUILD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Build(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Boolean>* a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_FillInSplitSection = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_FillInSplitSection { static constexpr ::std::uintptr_t rva = 0x1E4C2D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FillInSplitSection"; using Fn = Fn_FillInSplitSection; };
    ::System::Void FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_FILLINSPLITSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDERTOTALPARTS_FILLINSPLITSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FillInSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter__PositionsProviderTotalParts) == 0x38, "BGPolylineSplitter__PositionsProviderTotalParts size mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProviderTotalParts, reminderForCurved) == 0x28, "BGPolylineSplitter__PositionsProviderTotalParts.reminderForCurved offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProviderTotalParts, parts) == 0x2C, "BGPolylineSplitter__PositionsProviderTotalParts.parts offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProviderTotalParts, partsPerSectionFloor) == 0x30, "BGPolylineSplitter__PositionsProviderTotalParts.partsPerSectionFloor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
