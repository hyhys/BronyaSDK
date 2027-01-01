#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCc.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcMath__MathTypeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcMath__UpdateModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveBaseMath__Fields.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B5090)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4B5140)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ADD_CHANGEDMATH_OFFSET UNITYSDK_OFFSET(0x1E4B1460)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_REMOVE_CHANGEDMATH_OFFSET UNITYSDK_OFFSET(0x1E4B14C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATHTYPE_OFFSET UNITYSDK_OFFSET(0x1E4B1520)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_MATHTYPE_OFFSET UNITYSDK_OFFSET(0x1E4B1530)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SECTIONPARTS_OFFSET UNITYSDK_OFFSET(0x1E4B1580)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SECTIONPARTS_OFFSET UNITYSDK_OFFSET(0x1E4B15A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_OPTIMIZESTRAIGHTLINES_OFFSET UNITYSDK_OFFSET(0x1E4B15D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_OPTIMIZESTRAIGHTLINES_OFFSET UNITYSDK_OFFSET(0x1E4B15E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0x1E4B15F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0x1E4B1600)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x1E4B1610)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_FIELDS_OFFSET UNITYSDK_OFFSET(0x1E4B1620)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_USEPOSITIONTOCALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x1E4B1640)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_USEPOSITIONTOCALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x1E4B1650)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B1660)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B1670)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_RENDERERFORUPDATECHECK_OFFSET UNITYSDK_OFFSET(0x1E4B16C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_RENDERERFORUPDATECHECK_OFFSET UNITYSDK_OFFSET(0x1E4B16D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4B1720)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_WARNING_OFFSET UNITYSDK_OFFSET(0x1E4B1840)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1E4B1920)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4B1A40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLESSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4B1A50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4B1A60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4B1A70)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4B1A80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4B1A90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4B1AA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4B1AB0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATH_OFFSET UNITYSDK_OFFSET(0x1E4ABC50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_NEWMATHREQUIRED_OFFSET UNITYSDK_OFFSET(0x1E4B21D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_START_OFFSET UNITYSDK_OFFSET(0x1E4B22A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E4B2420)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ENSUREMATHISCREATED_OFFSET UNITYSDK_OFFSET(0x1E4B2780)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_RECALCULATE_OFFSET UNITYSDK_OFFSET(0x1E4B2790)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ISCALCULATED_OFFSET UNITYSDK_OFFSET(0x1E4AFC10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CLAMPDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A83F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GETDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A8670)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4B2840)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET_2 UNITYSDK_OFFSET(0x1E4B2930)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4B2A20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4B2B10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4B2C00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A89B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET_2 UNITYSDK_OFFSET(0x1E4B2CF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4B2DE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4B2ED0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4B2FC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4AAFF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x1E4B30B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_2 UNITYSDK_OFFSET(0x1E4B3250)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_3 UNITYSDK_OFFSET(0x1E4B33E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A8C60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4B3570)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SENDEVENTSIFMATHISNOTCREATED_OFFSET UNITYSDK_OFFSET(0x1E4B3710)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITMATH_OFFSET UNITYSDK_OFFSET(0x1E4B1AC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEBEFORE_OFFSET UNITYSDK_OFFSET(0x1E4B3990)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEAFTER_OFFSET UNITYSDK_OFFSET(0x1E4B3D80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHONCHANGEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4B4050)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITRENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B3AF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_OFFSET UNITYSDK_OFFSET(0x1E4B3E40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_BECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E4B5020)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHWASCHANGED_OFFSET UNITYSDK_OFFSET(0x1E4B38F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_B_100_0_OFFSET UNITYSDK_OFFSET(0x1E4B5170)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37630u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedMath = 0x50u;
    static constexpr ::std::size_t kField_fields = 0x58u;
    static constexpr ::std::size_t kField_mathType = 0x5Cu;
    static constexpr ::std::size_t kField_sectionParts = 0x60u;
    static constexpr ::std::size_t kField_optimizeStraightLines = 0x64u;
    static constexpr ::std::size_t kField_tolerance = 0x68u;
    static constexpr ::std::size_t kField_usePositionToCalculateTangents = 0x6Cu;
    static constexpr ::std::size_t kField_updateMode = 0x70u;
    static constexpr ::std::size_t kField_rendererForUpdateCheck = 0x78u;
    static constexpr ::std::size_t kField_mathChangedEvent = 0x80u;
    static constexpr ::std::size_t kField_spheresScale = 0x88u;
    static constexpr ::std::size_t kField_spheresColor = 0x8Cu;
    static constexpr ::std::size_t kField_spheresCount = 0x9Cu;
    static constexpr ::std::size_t kField_math = 0xA0u;
    static constexpr ::std::size_t kField_visibilityCheck = 0xA8u;
    static constexpr ::std::size_t kField_meshFilter = 0xB0u;
    static constexpr ::std::size_t kField_vertices = 0xB8u;
    static constexpr ::std::uint32_t kStatic_EmptyVertices = 0x41A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B5090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4B5140u;
    static constexpr ::std::uintptr_t kRva_add_ChangedMath = 0x1E4B1460u;
    static constexpr ::std::uintptr_t kRva_remove_ChangedMath = 0x1E4B14C0u;
    static constexpr ::std::uintptr_t kRva_get_MathType = 0x1E4B1520u;
    static constexpr ::std::uintptr_t kRva_set_MathType = 0x1E4B1530u;
    static constexpr ::std::uintptr_t kRva_get_SectionParts = 0x1E4B1580u;
    static constexpr ::std::uintptr_t kRva_set_SectionParts = 0x1E4B15A0u;
    static constexpr ::std::uintptr_t kRva_get_OptimizeStraightLines = 0x1E4B15D0u;
    static constexpr ::std::uintptr_t kRva_set_OptimizeStraightLines = 0x1E4B15E0u;
    static constexpr ::std::uintptr_t kRva_get_Tolerance = 0x1E4B15F0u;
    static constexpr ::std::uintptr_t kRva_set_Tolerance = 0x1E4B1600u;
    static constexpr ::std::uintptr_t kRva_get_Fields = 0x1E4B1610u;
    static constexpr ::std::uintptr_t kRva_set_Fields = 0x1E4B1620u;
    static constexpr ::std::uintptr_t kRva_get_UsePositionToCalculateTangents = 0x1E4B1640u;
    static constexpr ::std::uintptr_t kRva_set_UsePositionToCalculateTangents = 0x1E4B1650u;
    static constexpr ::std::uintptr_t kRva_get_UpdateMode = 0x1E4B1660u;
    static constexpr ::std::uintptr_t kRva_set_UpdateMode = 0x1E4B1670u;
    static constexpr ::std::uintptr_t kRva_get_RendererForUpdateCheck = 0x1E4B16C0u;
    static constexpr ::std::uintptr_t kRva_set_RendererForUpdateCheck = 0x1E4B16D0u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4B1720u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_Warning = 0x1E4B1840u;
    static constexpr int kSlot_get_Warning = 5;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1E4B1920u;
    static constexpr int kSlot_get_Info = 4;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4B1A40u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportHandlesSettings = 0x1E4B1A50u;
    static constexpr int kSlot_get_SupportHandlesSettings = 8;
    static constexpr ::std::uintptr_t kRva_get_SpheresScale = 0x1E4B1A60u;
    static constexpr ::std::uintptr_t kRva_set_SpheresScale = 0x1E4B1A70u;
    static constexpr ::std::uintptr_t kRva_get_SpheresColor = 0x1E4B1A80u;
    static constexpr ::std::uintptr_t kRva_set_SpheresColor = 0x1E4B1A90u;
    static constexpr ::std::uintptr_t kRva_get_SpheresCount = 0x1E4B1AA0u;
    static constexpr ::std::uintptr_t kRva_set_SpheresCount = 0x1E4B1AB0u;
    static constexpr ::std::uintptr_t kRva_get_Math = 0x1E4ABC50u;
    static constexpr ::std::uintptr_t kRva_get_NewMathRequired = 0x1E4B21D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4B22A0u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1E4B2420u;
    static constexpr int kSlot_OnDestroy = 12;
    static constexpr ::std::uintptr_t kRva_EnsureMathIsCreated = 0x1E4B2780u;
    static constexpr ::std::uintptr_t kRva_Recalculate = 0x1E4B2790u;
    static constexpr int kSlot_Recalculate = 30;
    static constexpr ::std::uintptr_t kRva_IsCalculated = 0x1E4AFC10u;
    static constexpr ::std::uintptr_t kRva_ClampDistance = 0x1E4A83F0u;
    static constexpr ::std::uintptr_t kRva_GetDistance = 0x1E4A8670u;
    static constexpr int kSlot_GetDistance = 29;
    static constexpr ::std::uintptr_t kRva_CalcByDistanceRatio = 0x1E4B2840u;
    static constexpr int kSlot_CalcByDistanceRatio = 14;
    static constexpr ::std::uintptr_t kRva_CalcByDistanceRatio_2 = 0x1E4B2930u;
    static constexpr int kSlot_CalcByDistanceRatio_2 = 16;
    static constexpr ::std::uintptr_t kRva_CalcPositionByDistanceRatio = 0x1E4B2A20u;
    static constexpr int kSlot_CalcPositionByDistanceRatio = 20;
    static constexpr ::std::uintptr_t kRva_CalcTangentByDistanceRatio = 0x1E4B2B10u;
    static constexpr int kSlot_CalcTangentByDistanceRatio = 22;
    static constexpr ::std::uintptr_t kRva_CalcPositionAndTangentByDistanceRatio = 0x1E4B2C00u;
    static constexpr int kSlot_CalcPositionAndTangentByDistanceRatio = 18;
    static constexpr ::std::uintptr_t kRva_CalcByDistance = 0x1E4A89B0u;
    static constexpr int kSlot_CalcByDistance = 15;
    static constexpr ::std::uintptr_t kRva_CalcByDistance_2 = 0x1E4B2CF0u;
    static constexpr int kSlot_CalcByDistance_2 = 17;
    static constexpr ::std::uintptr_t kRva_CalcPositionByDistance = 0x1E4B2DE0u;
    static constexpr int kSlot_CalcPositionByDistance = 21;
    static constexpr ::std::uintptr_t kRva_CalcTangentByDistance = 0x1E4B2ED0u;
    static constexpr int kSlot_CalcTangentByDistance = 23;
    static constexpr ::std::uintptr_t kRva_CalcPositionAndTangentByDistance = 0x1E4B2FC0u;
    static constexpr int kSlot_CalcPositionAndTangentByDistance = 19;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E4AAFF0u;
    static constexpr ::std::uintptr_t kRva_CalcPositionByClosestPoint = 0x1E4B30B0u;
    static constexpr int kSlot_CalcPositionByClosestPoint = 28;
    static constexpr ::std::uintptr_t kRva_CalcPositionByClosestPoint_2 = 0x1E4B3250u;
    static constexpr int kSlot_CalcPositionByClosestPoint_2 = 27;
    static constexpr ::std::uintptr_t kRva_CalcPositionByClosestPoint_3 = 0x1E4B33E0u;
    static constexpr int kSlot_CalcPositionByClosestPoint_3 = 26;
    static constexpr ::std::uintptr_t kRva_CalcSectionIndexByDistance = 0x1E4A8C60u;
    static constexpr int kSlot_CalcSectionIndexByDistance = 24;
    static constexpr ::std::uintptr_t kRva_CalcSectionIndexByDistanceRatio = 0x1E4B3570u;
    static constexpr int kSlot_CalcSectionIndexByDistanceRatio = 25;
    static constexpr ::std::uintptr_t kRva_SendEventsIfMathIsNotCreated = 0x1E4B3710u;
    static constexpr ::std::uintptr_t kRva_InitMath = 0x1E4B1AC0u;
    static constexpr ::std::uintptr_t kRva_InitAabbVisibleBefore = 0x1E4B3990u;
    static constexpr ::std::uintptr_t kRva_InitAabbVisibleAfter = 0x1E4B3D80u;
    static constexpr ::std::uintptr_t kRva_MathOnChangeRequested = 0x1E4B4050u;
    static constexpr ::std::uintptr_t kRva_InitRendererVisible = 0x1E4B3AF0u;
    static constexpr ::std::uintptr_t kRva_InitVisibilityCheck = 0x1E4B3E40u;
    static constexpr ::std::uintptr_t kRva_BecameVisible = 0x1E4B5020u;
    static constexpr ::std::uintptr_t kRva_MathWasChanged = 0x1E4B38F0u;
    static constexpr ::std::uintptr_t kRva_m_InitVisibilityCheck_b_u_100_0 = 0x1E4B5170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcMath_TypeDefinitionIndex = 37630u;
#pragma pack(push, 1)
class BGCcMath : public ::BansheeGz::BGSpline::Curve::BGCc {
public:
    using MathTypeEnum = ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum;
    using UpdateModeEnum = ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum;
    using VisibilityCheck = ::BansheeGz::BGSpline::Components::BGCcMath__VisibilityCheck;
    using MathChangedEvent = ::BansheeGz::BGSpline::Components::BGCcMath__MathChangedEvent;
    ::System::EventHandler* ChangedMath; // 0x50
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields fields; // 0x58
    ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum mathType; // 0x5C
    ::System::Int32 sectionParts; // 0x60
    ::System::Boolean optimizeStraightLines; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single tolerance; // 0x68
    ::System::Boolean usePositionToCalculateTangents; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum updateMode; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Renderer* rendererForUpdateCheck; // 0x78
    ::BansheeGz::BGSpline::Components::BGCcMath__MathChangedEvent* mathChangedEvent; // 0x80
    ::System::Single spheresScale; // 0x88
    ::UnityEngine::Color spheresColor; // 0x8C
    ::System::Int32 spheresCount; // 0x9C
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath* math; // 0xA0
    ::BansheeGz::BGSpline::Components::BGCcMath__VisibilityCheck* visibilityCheck; // 0xA8
    ::UnityEngine::MeshFilter* meshFilter; // 0xB0
    ::Il2CppArray<::UnityEngine::Vector3>* vertices; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_EmptyVertices() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCcMath_TypeDefinitionIndex, 0x41A70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4B5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_ChangedMath = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ChangedMath { static constexpr ::std::uintptr_t rva = 0x1E4B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChangedMath"; using Fn = Fn_add_ChangedMath; };
    ::System::Void add_ChangedMath(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ADD_CHANGEDMATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ADD_CHANGEDMATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChangedMath = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ChangedMath { static constexpr ::std::uintptr_t rva = 0x1E4B14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChangedMath"; using Fn = Fn_remove_ChangedMath; };
    ::System::Void remove_ChangedMath(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_REMOVE_CHANGEDMATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_REMOVE_CHANGEDMATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MathType = ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_MathType { static constexpr ::std::uintptr_t rva = 0x1E4B1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MathType"; using Fn = Fn_get_MathType; };
    ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum get_MathType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MathType = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum, const ::MethodInfo*);
    struct Hook_set_MathType { static constexpr ::std::uintptr_t rva = 0x1E4B1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MathType"; using Fn = Fn_set_MathType; };
    ::System::Void set_MathType(::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_MATHTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath__MathTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_MATHTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionParts = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionParts { static constexpr ::std::uintptr_t rva = 0x1E4B1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionParts"; using Fn = Fn_get_SectionParts; };
    ::System::Int32 get_SectionParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SECTIONPARTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SECTIONPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionParts = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SectionParts { static constexpr ::std::uintptr_t rva = 0x1E4B15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionParts"; using Fn = Fn_set_SectionParts; };
    ::System::Void set_SectionParts(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SECTIONPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SECTIONPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptimizeStraightLines = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptimizeStraightLines { static constexpr ::std::uintptr_t rva = 0x1E4B15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptimizeStraightLines"; using Fn = Fn_get_OptimizeStraightLines; };
    ::System::Boolean get_OptimizeStraightLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_OPTIMIZESTRAIGHTLINES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_OPTIMIZESTRAIGHTLINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptimizeStraightLines = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OptimizeStraightLines { static constexpr ::std::uintptr_t rva = 0x1E4B15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptimizeStraightLines"; using Fn = Fn_set_OptimizeStraightLines; };
    ::System::Void set_OptimizeStraightLines(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_OPTIMIZESTRAIGHTLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_OPTIMIZESTRAIGHTLINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tolerance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tolerance { static constexpr ::std::uintptr_t rva = 0x1E4B15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tolerance"; using Fn = Fn_get_Tolerance; };
    ::System::Single get_Tolerance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_TOLERANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_TOLERANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tolerance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Tolerance { static constexpr ::std::uintptr_t rva = 0x1E4B1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tolerance"; using Fn = Fn_set_Tolerance; };
    ::System::Void set_Tolerance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_TOLERANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_TOLERANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fields = ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fields { static constexpr ::std::uintptr_t rva = 0x1E4B1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fields"; using Fn = Fn_get_Fields; };
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields get_Fields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_FIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_FIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fields = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*);
    struct Hook_set_Fields { static constexpr ::std::uintptr_t rva = 0x1E4B1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fields"; using Fn = Fn_set_Fields; };
    ::System::Void set_Fields(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_FIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_FIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsePositionToCalculateTangents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsePositionToCalculateTangents { static constexpr ::std::uintptr_t rva = 0x1E4B1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsePositionToCalculateTangents"; using Fn = Fn_get_UsePositionToCalculateTangents; };
    ::System::Boolean get_UsePositionToCalculateTangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_USEPOSITIONTOCALCULATETANGENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_USEPOSITIONTOCALCULATETANGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsePositionToCalculateTangents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UsePositionToCalculateTangents { static constexpr ::std::uintptr_t rva = 0x1E4B1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsePositionToCalculateTangents"; using Fn = Fn_set_UsePositionToCalculateTangents; };
    ::System::Void set_UsePositionToCalculateTangents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_USEPOSITIONTOCALCULATETANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_USEPOSITIONTOCALCULATETANGENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateMode = ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateMode { static constexpr ::std::uintptr_t rva = 0x1E4B1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateMode"; using Fn = Fn_get_UpdateMode; };
    ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum get_UpdateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_UPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_UPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum, const ::MethodInfo*);
    struct Hook_set_UpdateMode { static constexpr ::std::uintptr_t rva = 0x1E4B1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateMode"; using Fn = Fn_set_UpdateMode; };
    ::System::Void set_UpdateMode(::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_UPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath__UpdateModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_UPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RendererForUpdateCheck = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendererForUpdateCheck { static constexpr ::std::uintptr_t rva = 0x1E4B16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendererForUpdateCheck"; using Fn = Fn_get_RendererForUpdateCheck; };
    ::UnityEngine::Renderer* get_RendererForUpdateCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_RENDERERFORUPDATECHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_RENDERERFORUPDATECHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RendererForUpdateCheck = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_set_RendererForUpdateCheck { static constexpr ::std::uintptr_t rva = 0x1E4B16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RendererForUpdateCheck"; using Fn = Fn_set_RendererForUpdateCheck; };
    ::System::Void set_RendererForUpdateCheck(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_RENDERERFORUPDATECHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_RENDERERFORUPDATECHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4B1720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Warning = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Warning { static constexpr ::std::uintptr_t rva = 0x1E4B1840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Warning"; using Fn = Fn_get_Warning; };
    ::System::String* get_Warning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_WARNING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_WARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Warning() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Info = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1E4B1920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::System::String* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4B1A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportHandlesSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandlesSettings { static constexpr ::std::uintptr_t rva = 0x1E4B1A50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportHandlesSettings"; using Fn = Fn_get_SupportHandlesSettings; };
    ::System::Boolean get_SupportHandlesSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLESSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SUPPORTHANDLESSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandlesSettings() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SpheresScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresScale { static constexpr ::std::uintptr_t rva = 0x1E4B1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresScale"; using Fn = Fn_get_SpheresScale; };
    ::System::Single get_SpheresScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpheresScale { static constexpr ::std::uintptr_t rva = 0x1E4B1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresScale"; using Fn = Fn_set_SpheresScale; };
    ::System::Void set_SpheresScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpheresColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresColor { static constexpr ::std::uintptr_t rva = 0x1E4B1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresColor"; using Fn = Fn_get_SpheresColor; };
    ::UnityEngine::Color get_SpheresColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_SpheresColor { static constexpr ::std::uintptr_t rva = 0x1E4B1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresColor"; using Fn = Fn_set_SpheresColor; };
    ::System::Void set_SpheresColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpheresCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresCount { static constexpr ::std::uintptr_t rva = 0x1E4B1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresCount"; using Fn = Fn_get_SpheresCount; };
    ::System::Int32 get_SpheresCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_SPHERESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SpheresCount { static constexpr ::std::uintptr_t rva = 0x1E4B1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresCount"; using Fn = Fn_set_SpheresCount; };
    ::System::Void set_SpheresCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SET_SPHERESCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Math = ::BansheeGz::BGSpline::Curve::BGCurveBaseMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Math { static constexpr ::std::uintptr_t rva = 0x1E4ABC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Math"; using Fn = Fn_get_Math; };
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath* get_Math(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveBaseMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_MATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewMathRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewMathRequired { static constexpr ::std::uintptr_t rva = 0x1E4B21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewMathRequired"; using Fn = Fn_get_NewMathRequired; };
    ::System::Boolean get_NewMathRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_NEWMATHREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_NEWMATHREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4B22A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1E4B2420u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnsureMathIsCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureMathIsCreated { static constexpr ::std::uintptr_t rva = 0x1E4B2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMathIsCreated"; using Fn = Fn_EnsureMathIsCreated; };
    ::System::Void EnsureMathIsCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ENSUREMATHISCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ENSUREMATHISCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Recalculate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Recalculate { static constexpr ::std::uintptr_t rva = 0x1E4B2790u; static constexpr int slot = 30; static constexpr ::std::string_view name = "Recalculate"; using Fn = Fn_Recalculate; };
    ::System::Void Recalculate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_RECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_RECALCULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Recalculate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IsCalculated = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*);
    struct Hook_IsCalculated { static constexpr ::std::uintptr_t rva = 0x1E4AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCalculated"; using Fn = Fn_IsCalculated; };
    ::System::Boolean IsCalculated(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ISCALCULATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_ISCALCULATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampDistance = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampDistance { static constexpr ::std::uintptr_t rva = 0x1E4A83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampDistance"; using Fn = Fn_ClampDistance; };
    ::System::Single ClampDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CLAMPDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CLAMPDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDistance = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDistance { static constexpr ::std::uintptr_t rva = 0x1E4A8670u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance; };
    ::System::Single GetDistance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GETDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistance(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_CalcByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcByDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4B2840u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CalcByDistanceRatio"; using Fn = Fn_CalcByDistanceRatio; };
    ::UnityEngine::Vector3 CalcByDistanceRatio(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcByDistanceRatio(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_CalcByDistanceRatio_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcByDistanceRatio_2 { static constexpr ::std::uintptr_t rva = 0x1E4B2930u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CalcByDistanceRatio"; using Fn = Fn_CalcByDistanceRatio_2; };
    ::UnityEngine::Vector3 CalcByDistanceRatio_2(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCERATIO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcByDistanceRatio_2(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_CalcPositionByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4B2A20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CalcPositionByDistanceRatio"; using Fn = Fn_CalcPositionByDistanceRatio; };
    ::UnityEngine::Vector3 CalcPositionByDistanceRatio(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionByDistanceRatio(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_CalcTangentByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcTangentByDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4B2B10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CalcTangentByDistanceRatio"; using Fn = Fn_CalcTangentByDistanceRatio; };
    ::UnityEngine::Vector3 CalcTangentByDistanceRatio(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcTangentByDistanceRatio(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_CalcPositionAndTangentByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionAndTangentByDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4B2C00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CalcPositionAndTangentByDistanceRatio"; using Fn = Fn_CalcPositionAndTangentByDistanceRatio; };
    ::UnityEngine::Vector3 CalcPositionAndTangentByDistanceRatio(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionAndTangentByDistanceRatio(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_CalcByDistance = ::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcByDistance { static constexpr ::std::uintptr_t rva = 0x1E4A89B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CalcByDistance"; using Fn = Fn_CalcByDistance; };
    ::UnityEngine::Vector3 CalcByDistance(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcByDistance(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_CalcByDistance_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcByDistance_2 { static constexpr ::std::uintptr_t rva = 0x1E4B2CF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CalcByDistance"; using Fn = Fn_CalcByDistance_2; };
    ::UnityEngine::Vector3 CalcByDistance_2(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCBYDISTANCE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcByDistance_2(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_CalcPositionByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByDistance { static constexpr ::std::uintptr_t rva = 0x1E4B2DE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CalcPositionByDistance"; using Fn = Fn_CalcPositionByDistance; };
    ::UnityEngine::Vector3 CalcPositionByDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionByDistance(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_CalcTangentByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcTangentByDistance { static constexpr ::std::uintptr_t rva = 0x1E4B2ED0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CalcTangentByDistance"; using Fn = Fn_CalcTangentByDistance; };
    ::UnityEngine::Vector3 CalcTangentByDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCTANGENTBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcTangentByDistance(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_CalcPositionAndTangentByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionAndTangentByDistance { static constexpr ::std::uintptr_t rva = 0x1E4B2FC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CalcPositionAndTangentByDistance"; using Fn = Fn_CalcPositionAndTangentByDistance; };
    ::UnityEngine::Vector3 CalcPositionAndTangentByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONANDTANGENTBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionAndTangentByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_get_Item = ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E4AAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcPositionByClosestPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByClosestPoint { static constexpr ::std::uintptr_t rva = 0x1E4B30B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "CalcPositionByClosestPoint"; using Fn = Fn_CalcPositionByClosestPoint; };
    ::UnityEngine::Vector3 CalcPositionByClosestPoint(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionByClosestPoint(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::System::Boolean a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4, a5);
    }
    using Fn_CalcPositionByClosestPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByClosestPoint_2 { static constexpr ::std::uintptr_t rva = 0x1E4B3250u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CalcPositionByClosestPoint"; using Fn = Fn_CalcPositionByClosestPoint_2; };
    ::UnityEngine::Vector3 CalcPositionByClosestPoint_2(::UnityEngine::Vector3 a1, ::System::Single* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionByClosestPoint_2(::UnityEngine::Vector3 a1, ::System::Single* a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4);
    }
    using Fn_CalcPositionByClosestPoint_3 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByClosestPoint_3 { static constexpr ::std::uintptr_t rva = 0x1E4B33E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CalcPositionByClosestPoint"; using Fn = Fn_CalcPositionByClosestPoint_3; };
    ::UnityEngine::Vector3 CalcPositionByClosestPoint_3(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCPOSITIONBYCLOSESTPOINT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CalcPositionByClosestPoint_3(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_CalcSectionIndexByDistance = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcSectionIndexByDistance { static constexpr ::std::uintptr_t rva = 0x1E4A8C60u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CalcSectionIndexByDistance"; using Fn = Fn_CalcSectionIndexByDistance; };
    ::System::Int32 CalcSectionIndexByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalcSectionIndexByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_CalcSectionIndexByDistanceRatio = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcSectionIndexByDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4B3570u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CalcSectionIndexByDistanceRatio"; using Fn = Fn_CalcSectionIndexByDistanceRatio; };
    ::System::Int32 CalcSectionIndexByDistanceRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_CALCSECTIONINDEXBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalcSectionIndexByDistanceRatio(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_SendEventsIfMathIsNotCreated = ::System::Void (*)(void*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, const ::MethodInfo*);
    struct Hook_SendEventsIfMathIsNotCreated { static constexpr ::std::uintptr_t rva = 0x1E4B3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEventsIfMathIsNotCreated"; using Fn = Fn_SendEventsIfMathIsNotCreated; };
    ::System::Void SendEventsIfMathIsNotCreated(::Il2CppObject* a1, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SENDEVENTSIFMATHISNOTCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_SENDEVENTSIFMATHISNOTCREATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitMath = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_InitMath { static constexpr ::std::uintptr_t rva = 0x1E4B1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMath"; using Fn = Fn_InitMath; };
    ::System::Void InitMath(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITMATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITMATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitAabbVisibleBefore = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook_InitAabbVisibleBefore { static constexpr ::std::uintptr_t rva = 0x1E4B3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAabbVisibleBefore"; using Fn = Fn_InitAabbVisibleBefore; };
    ::System::Void InitAabbVisibleBefore(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAabbVisibleAfter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAabbVisibleAfter { static constexpr ::std::uintptr_t rva = 0x1E4B3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAabbVisibleAfter"; using Fn = Fn_InitAabbVisibleAfter; };
    ::System::Void InitAabbVisibleAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITAABBVISIBLEAFTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MathOnChangeRequested = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_MathOnChangeRequested { static constexpr ::std::uintptr_t rva = 0x1E4B4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MathOnChangeRequested"; using Fn = Fn_MathOnChangeRequested; };
    ::System::Void MathOnChangeRequested(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHONCHANGEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHONCHANGEREQUESTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitRendererVisible = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook_InitRendererVisible { static constexpr ::std::uintptr_t rva = 0x1E4B3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRendererVisible"; using Fn = Fn_InitRendererVisible; };
    ::System::Void InitRendererVisible(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITRENDERERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITRENDERERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitVisibilityCheck = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_InitVisibilityCheck { static constexpr ::std::uintptr_t rva = 0x1E4B3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVisibilityCheck"; using Fn = Fn_InitVisibilityCheck; };
    ::System::Void InitVisibilityCheck(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BecameVisible = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_BecameVisible { static constexpr ::std::uintptr_t rva = 0x1E4B5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BecameVisible"; using Fn = Fn_BecameVisible; };
    ::System::Void BecameVisible(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_BECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_BECAMEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MathWasChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_MathWasChanged { static constexpr ::std::uintptr_t rva = 0x1E4B38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MathWasChanged"; using Fn = Fn_MathWasChanged; };
    ::System::Void MathWasChanged(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHWASCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHWASCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitVisibilityCheck_b_u_100_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVisibilityCheck_b_u_100_0 { static constexpr ::std::uintptr_t rva = 0x1E4B5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitVisibilityCheck>b__100_0"; using Fn = Fn_m_InitVisibilityCheck_b_u_100_0; };
    ::System::Boolean m_InitVisibilityCheck_b_u_100_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_B_100_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_INITVISIBILITYCHECK_B_100_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcMath) == 0xC0, "BGCcMath size mismatch");
static_assert(offsetof(BGCcMath, ChangedMath) == 0x50, "BGCcMath.ChangedMath offset mismatch");
static_assert(offsetof(BGCcMath, fields) == 0x58, "BGCcMath.fields offset mismatch");
static_assert(offsetof(BGCcMath, mathType) == 0x5C, "BGCcMath.mathType offset mismatch");
static_assert(offsetof(BGCcMath, sectionParts) == 0x60, "BGCcMath.sectionParts offset mismatch");
static_assert(offsetof(BGCcMath, optimizeStraightLines) == 0x64, "BGCcMath.optimizeStraightLines offset mismatch");
static_assert(offsetof(BGCcMath, tolerance) == 0x68, "BGCcMath.tolerance offset mismatch");
static_assert(offsetof(BGCcMath, usePositionToCalculateTangents) == 0x6C, "BGCcMath.usePositionToCalculateTangents offset mismatch");
static_assert(offsetof(BGCcMath, updateMode) == 0x70, "BGCcMath.updateMode offset mismatch");
static_assert(offsetof(BGCcMath, rendererForUpdateCheck) == 0x78, "BGCcMath.rendererForUpdateCheck offset mismatch");
static_assert(offsetof(BGCcMath, mathChangedEvent) == 0x80, "BGCcMath.mathChangedEvent offset mismatch");
static_assert(offsetof(BGCcMath, spheresScale) == 0x88, "BGCcMath.spheresScale offset mismatch");
static_assert(offsetof(BGCcMath, spheresColor) == 0x8C, "BGCcMath.spheresColor offset mismatch");
static_assert(offsetof(BGCcMath, spheresCount) == 0x9C, "BGCcMath.spheresCount offset mismatch");
static_assert(offsetof(BGCcMath, math) == 0xA0, "BGCcMath.math offset mismatch");
static_assert(offsetof(BGCcMath, visibilityCheck) == 0xA8, "BGCcMath.visibilityCheck offset mismatch");
static_assert(offsetof(BGCcMath, meshFilter) == 0xB0, "BGCcMath.meshFilter offset mismatch");
static_assert(offsetof(BGCcMath, vertices) == 0xB8, "BGCcMath.vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
