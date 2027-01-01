#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline__PolylinePoint.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C1A10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMIN_OFFSET UNITYSDK_OFFSET(0x1E4C03B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMIN_OFFSET UNITYSDK_OFFSET(0x1E4C0390)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMAX_OFFSET UNITYSDK_OFFSET(0x1E4C03C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMAX_OFFSET UNITYSDK_OFFSET(0x1E4C03A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0x1E4C02D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_BUILD_OFFSET UNITYSDK_OFFSET(0x1E4C03D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDFIRSTPOINTIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E4C0B90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDLASTPOINTIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E4C0C20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET UNITYSDK_OFFSET(0x1E4C10F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1E4C0E80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_FILLIN_OFFSET UNITYSDK_OFFSET(0x1E4C1350)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter__PositionsProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Math = 0x10u;
    static constexpr ::std::size_t kField_distanceMax = 0x18u;
    static constexpr ::std::size_t kField_LastPointAdded = 0x1Cu;
    static constexpr ::std::size_t kField_DistanceMaxConstrained = 0x1Du;
    static constexpr ::std::size_t kField_DistanceMinConstrained = 0x1Eu;
    static constexpr ::std::size_t kField_calculatingTangents = 0x1Fu;
    static constexpr ::std::size_t kField_distanceMin = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C1A10u;
    static constexpr ::std::uintptr_t kRva_get_DistanceMin = 0x1E4C03B0u;
    static constexpr ::std::uintptr_t kRva_set_DistanceMin = 0x1E4C0390u;
    static constexpr ::std::uintptr_t kRva_get_DistanceMax = 0x1E4C03C0u;
    static constexpr ::std::uintptr_t kRva_set_DistanceMax = 0x1E4C03A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4C02D0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Build = 0x1E4C03D0u;
    static constexpr int kSlot_Build = 6;
    static constexpr ::std::uintptr_t kRva_AddFirstPointIfNeeded = 0x1E4C0B90u;
    static constexpr ::std::uintptr_t kRva_AddLastPointIfNeeded = 0x1E4C0C20u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E4C10F0u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1E4C0E80u;
    static constexpr ::std::uintptr_t kRva_FillIn = 0x1E4C1350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter__PositionsProvider_TypeDefinitionIndex = 37654u;
#pragma pack(push, 1)
class BGPolylineSplitter__PositionsProvider : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Components::BGCcMath* Math; // 0x10
    ::System::Single distanceMax; // 0x18
    ::System::Boolean LastPointAdded; // 0x1C
    ::System::Boolean DistanceMaxConstrained; // 0x1D
    ::System::Boolean DistanceMinConstrained; // 0x1E
    ::System::Boolean calculatingTangents; // 0x1F
    ::System::Single distanceMin; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DistanceMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceMin { static constexpr ::std::uintptr_t rva = 0x1E4C03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceMin"; using Fn = Fn_get_DistanceMin; };
    ::System::Single get_DistanceMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceMin { static constexpr ::std::uintptr_t rva = 0x1E4C0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceMin"; using Fn = Fn_set_DistanceMin; };
    ::System::Void set_DistanceMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceMax { static constexpr ::std::uintptr_t rva = 0x1E4C03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceMax"; using Fn = Fn_get_DistanceMax; };
    ::System::Single get_DistanceMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_GET_DISTANCEMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceMax { static constexpr ::std::uintptr_t rva = 0x1E4C03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceMax"; using Fn = Fn_set_DistanceMax; };
    ::System::Void set_DistanceMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_SET_DISTANCEMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4C02D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::BansheeGz::BGSpline::Components::BGCcMath* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Build = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x1E4C03D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Boolean>* a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_BUILD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Build(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Boolean>* a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_AddFirstPointIfNeeded = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_AddFirstPointIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E4C0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFirstPointIfNeeded"; using Fn = Fn_AddFirstPointIfNeeded; };
    ::System::Void AddFirstPointIfNeeded(::Il2CppList<::UnityEngine::Vector3>* a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a2, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a3, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a4, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDFIRSTPOINTIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDFIRSTPOINTIFNEEDED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddLastPointIfNeeded = ::System::Boolean (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_AddLastPointIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E4C0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLastPointIfNeeded"; using Fn = Fn_AddLastPointIfNeeded; };
    ::System::Boolean AddLastPointIfNeeded(::Il2CppList<::UnityEngine::Vector3>* a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a2, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a3, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a4, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDLASTPOINTIFNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADDLASTPOINTIFNEEDED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E4C10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint a4, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1E4C0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a3, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a4, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_ADD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FillIn = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_FillIn { static constexpr ::std::uintptr_t rva = 0x1E4C1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillIn"; using Fn = Fn_FillIn; };
    ::System::Void FillIn(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_FILLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_POSITIONSPROVIDER_FILLIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter__PositionsProvider) == 0x28, "BGPolylineSplitter__PositionsProvider size mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, Math) == 0x10, "BGPolylineSplitter__PositionsProvider.Math offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, distanceMax) == 0x18, "BGPolylineSplitter__PositionsProvider.distanceMax offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, LastPointAdded) == 0x1C, "BGPolylineSplitter__PositionsProvider.LastPointAdded offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, DistanceMaxConstrained) == 0x1D, "BGPolylineSplitter__PositionsProvider.DistanceMaxConstrained offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, DistanceMinConstrained) == 0x1E, "BGPolylineSplitter__PositionsProvider.DistanceMinConstrained offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, calculatingTangents) == 0x1F, "BGPolylineSplitter__PositionsProvider.calculatingTangents offset mismatch");
static_assert(offsetof(BGPolylineSplitter__PositionsProvider, distanceMin) == 0x20, "BGPolylineSplitter__PositionsProvider.distanceMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
