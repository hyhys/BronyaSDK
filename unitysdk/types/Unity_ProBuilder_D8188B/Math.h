#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Normal.h"

#define UNITYENGINE_PROBUILDER_MATH_POINTINCIRCUMFERENCE_OFFSET UNITYSDK_OFFSET(0x213926B0)
#define UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCE_OFFSET UNITYSDK_OFFSET(0x21392750)
#define UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCEWITHCONSTANTANGLE_OFFSET UNITYSDK_OFFSET(0x21392880)
#define UNITYENGINE_PROBUILDER_MATH_POINTINSPHERE_OFFSET UNITYSDK_OFFSET(0x21392A50)
#define UNITYENGINE_PROBUILDER_MATH_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0x21392B20)
#define UNITYENGINE_PROBUILDER_MATH_SQRDISTANCE_OFFSET UNITYSDK_OFFSET(0x21392C50)
#define UNITYENGINE_PROBUILDER_MATH_TRIANGLEAREA_OFFSET UNITYSDK_OFFSET(0x21392C90)
#define UNITYENGINE_PROBUILDER_MATH_POLYGONAREA_OFFSET UNITYSDK_OFFSET(0x21392DA0)
#define UNITYENGINE_PROBUILDER_MATH_ROTATEAROUNDPOINT_OFFSET UNITYSDK_OFFSET(0x21392FC0)
#define UNITYENGINE_PROBUILDER_MATH_SCALEAROUNDPOINT_OFFSET UNITYSDK_OFFSET(0x213930A0)
#define UNITYENGINE_PROBUILDER_MATH_PERPENDICULAR_OFFSET UNITYSDK_OFFSET(0x213930F0)
#define UNITYENGINE_PROBUILDER_MATH_REFLECTPOINT_OFFSET UNITYSDK_OFFSET(0x21393110)
#define UNITYENGINE_PROBUILDER_MATH_SQRDISTANCERAYPOINT_OFFSET UNITYSDK_OFFSET(0x21393330)
#define UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET UNITYSDK_OFFSET(0x21393390)
#define UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET_2 UNITYSDK_OFFSET(0x213934E0)
#define UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET UNITYSDK_OFFSET(0x21393730)
#define UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET_2 UNITYSDK_OFFSET(0x213938F0)
#define UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET UNITYSDK_OFFSET(0x21393AA0)
#define UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET_2 UNITYSDK_OFFSET(0x2133E5E0)
#define UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET UNITYSDK_OFFSET(0x21393BD0)
#define UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_2 UNITYSDK_OFFSET(0x21394160)
#define UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_3 UNITYSDK_OFFSET(0x21394320)
#define UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET UNITYSDK_OFFSET(0x21394510)
#define UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET_2 UNITYSDK_OFFSET(0x21394550)
#define UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE_OFFSET UNITYSDK_OFFSET(0x21386A10)
#define UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE2_OFFSET UNITYSDK_OFFSET(0x213885A0)
#define UNITYENGINE_PROBUILDER_MATH_SECANT_OFFSET UNITYSDK_OFFSET(0x21394620)
#define UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET UNITYSDK_OFFSET(0x21394640)
#define UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_2 UNITYSDK_OFFSET(0x213947C0)
#define UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_3 UNITYSDK_OFFSET(0x21395760)
#define UNITYENGINE_PROBUILDER_MATH_NORMALTANGENTBITANGENT_OFFSET UNITYSDK_OFFSET(0x2138ABC0)
#define UNITYENGINE_PROBUILDER_MATH_ISCARDINALAXIS_OFFSET UNITYSDK_OFFSET(0x21395B20)
#define UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET UNITYSDK_OFFSET(0x21395CB0)
#define UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET_2 UNITYSDK_OFFSET(0x21395CE0)
#define UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET UNITYSDK_OFFSET(0x21395D10)
#define UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET_2 UNITYSDK_OFFSET(0x21395D40)
#define UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET UNITYSDK_OFFSET(0x21395D60)
#define UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET_2 UNITYSDK_OFFSET(0x21395E30)
#define UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET UNITYSDK_OFFSET(0x21396490)
#define UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET_2 UNITYSDK_OFFSET(0x21396560)
#define UNITYENGINE_PROBUILDER_MATH_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x2138B4F0)
#define UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET UNITYSDK_OFFSET(0x21396BC0)
#define UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_2 UNITYSDK_OFFSET(0x213971F0)
#define UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_3 UNITYSDK_OFFSET(0x21397DF0)
#define UNITYENGINE_PROBUILDER_MATH_INVERTSCALEVECTOR_OFFSET UNITYSDK_OFFSET(0x213989E0)
#define UNITYENGINE_PROBUILDER_MATH_APPROX2_OFFSET UNITYSDK_OFFSET(0x21398A30)
#define UNITYENGINE_PROBUILDER_MATH_APPROX3_OFFSET UNITYSDK_OFFSET(0x21398A70)
#define UNITYENGINE_PROBUILDER_MATH_APPROX4_OFFSET UNITYSDK_OFFSET(0x21398AC0)
#define UNITYENGINE_PROBUILDER_MATH_APPROXC_OFFSET UNITYSDK_OFFSET(0x21398B20)
#define UNITYENGINE_PROBUILDER_MATH_APPROX_OFFSET UNITYSDK_OFFSET(0x21398B80)
#define UNITYENGINE_PROBUILDER_MATH_CLAMP_OFFSET UNITYSDK_OFFSET(0x21392660)
#define UNITYENGINE_PROBUILDER_MATH_ABS_OFFSET UNITYSDK_OFFSET(0x21398BA0)
#define UNITYENGINE_PROBUILDER_MATH_SIGN_OFFSET UNITYSDK_OFFSET(0x21398BD0)
#define UNITYENGINE_PROBUILDER_MATH_SUM_OFFSET UNITYSDK_OFFSET(0x21398C20)
#define UNITYENGINE_PROBUILDER_MATH_CROSS_OFFSET UNITYSDK_OFFSET(0x213945C0)
#define UNITYENGINE_PROBUILDER_MATH_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x21394590)
#define UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x21398C50)
#define UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_2 UNITYSDK_OFFSET(0x21398C60)
#define UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_3 UNITYSDK_OFFSET(0x21398C80)
#define UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_4 UNITYSDK_OFFSET(0x21398CB0)
#define UNITYENGINE_PROBUILDER_MATH_MAKENONZERO_OFFSET UNITYSDK_OFFSET(0x21398CF0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Math_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_tv1 = 0xED60u;
    static constexpr ::std::uint32_t kStatic_tv4 = 0xED6Cu;
    static constexpr ::std::uint32_t kStatic_tv3 = 0xED78u;
    static constexpr ::std::uint32_t kStatic_tv2 = 0xED84u;
    static constexpr ::std::uintptr_t kRva_PointInCircumference = 0x213926B0u;
    static constexpr ::std::uintptr_t kRva_PointInEllipseCircumference = 0x21392750u;
    static constexpr ::std::uintptr_t kRva_PointInEllipseCircumferenceWithConstantAngle = 0x21392880u;
    static constexpr ::std::uintptr_t kRva_PointInSphere = 0x21392A50u;
    static constexpr ::std::uintptr_t kRva_SignedAngle = 0x21392B20u;
    static constexpr ::std::uintptr_t kRva_SqrDistance = 0x21392C50u;
    static constexpr ::std::uintptr_t kRva_TriangleArea = 0x21392C90u;
    static constexpr ::std::uintptr_t kRva_PolygonArea = 0x21392DA0u;
    static constexpr ::std::uintptr_t kRva_RotateAroundPoint = 0x21392FC0u;
    static constexpr ::std::uintptr_t kRva_ScaleAroundPoint = 0x213930A0u;
    static constexpr ::std::uintptr_t kRva_Perpendicular = 0x213930F0u;
    static constexpr ::std::uintptr_t kRva_ReflectPoint = 0x21393110u;
    static constexpr ::std::uintptr_t kRva_SqrDistanceRayPoint = 0x21393330u;
    static constexpr ::std::uintptr_t kRva_DistancePointLineSegment = 0x21393390u;
    static constexpr ::std::uintptr_t kRva_DistancePointLineSegment_2 = 0x213934E0u;
    static constexpr ::std::uintptr_t kRva_GetNearestPointRayRay = 0x21393730u;
    static constexpr ::std::uintptr_t kRva_GetNearestPointRayRay_2 = 0x213938F0u;
    static constexpr ::std::uintptr_t kRva_GetLineSegmentIntersect = 0x21393AA0u;
    static constexpr ::std::uintptr_t kRva_GetLineSegmentIntersect_2 = 0x2133E5E0u;
    static constexpr ::std::uintptr_t kRva_PointInPolygon = 0x21393BD0u;
    static constexpr ::std::uintptr_t kRva_PointInPolygon_2 = 0x21394160u;
    static constexpr ::std::uintptr_t kRva_PointInPolygon_3 = 0x21394320u;
    static constexpr ::std::uintptr_t kRva_RectIntersectsLineSegment = 0x21394510u;
    static constexpr ::std::uintptr_t kRva_RectIntersectsLineSegment_2 = 0x21394550u;
    static constexpr ::std::uintptr_t kRva_RayIntersectsTriangle = 0x21386A10u;
    static constexpr ::std::uintptr_t kRva_RayIntersectsTriangle2 = 0x213885A0u;
    static constexpr ::std::uintptr_t kRva_Secant = 0x21394620u;
    static constexpr ::std::uintptr_t kRva_Normal = 0x21394640u;
    static constexpr ::std::uintptr_t kRva_Normal_2 = 0x213947C0u;
    static constexpr ::std::uintptr_t kRva_Normal_3 = 0x21395760u;
    static constexpr ::std::uintptr_t kRva_NormalTangentBitangent = 0x2138ABC0u;
    static constexpr ::std::uintptr_t kRva_IsCardinalAxis = 0x21395B20u;
    static constexpr ::std::uintptr_t kRva_DivideBy = 0x21395CB0u;
    static constexpr ::std::uintptr_t kRva_DivideBy_2 = 0x21395CE0u;
    static constexpr ::std::uintptr_t kRva_LargestValue = 0x21395D10u;
    static constexpr ::std::uintptr_t kRva_LargestValue_2 = 0x21395D40u;
    static constexpr ::std::uintptr_t kRva_SmallestVector2 = 0x21395D60u;
    static constexpr ::std::uintptr_t kRva_SmallestVector2_2 = 0x21395E30u;
    static constexpr ::std::uintptr_t kRva_LargestVector2 = 0x21396490u;
    static constexpr ::std::uintptr_t kRva_LargestVector2_2 = 0x21396560u;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0x2138B4F0u;
    static constexpr ::std::uintptr_t kRva_Average = 0x21396BC0u;
    static constexpr ::std::uintptr_t kRva_Average_2 = 0x213971F0u;
    static constexpr ::std::uintptr_t kRva_Average_3 = 0x21397DF0u;
    static constexpr ::std::uintptr_t kRva_InvertScaleVector = 0x213989E0u;
    static constexpr ::std::uintptr_t kRva_Approx2 = 0x21398A30u;
    static constexpr ::std::uintptr_t kRva_Approx3 = 0x21398A70u;
    static constexpr ::std::uintptr_t kRva_Approx4 = 0x21398AC0u;
    static constexpr ::std::uintptr_t kRva_ApproxC = 0x21398B20u;
    static constexpr ::std::uintptr_t kRva_Approx = 0x21398B80u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x21392660u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x21398BA0u;
    static constexpr ::std::uintptr_t kRva_Sign = 0x21398BD0u;
    static constexpr ::std::uintptr_t kRva_Sum = 0x21398C20u;
    static constexpr ::std::uintptr_t kRva_Cross = 0x213945C0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x21394590u;
    static constexpr ::std::uintptr_t kRva_IsNumber = 0x21398C50u;
    static constexpr ::std::uintptr_t kRva_IsNumber_2 = 0x21398C60u;
    static constexpr ::std::uintptr_t kRva_IsNumber_3 = 0x21398C80u;
    static constexpr ::std::uintptr_t kRva_IsNumber_4 = 0x21398CB0u;
    static constexpr ::std::uintptr_t kRva_MakeNonZero = 0x21398CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Math_TypeDefinitionIndex = 46276u;
#pragma pack(push, 1)
class Math : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tv1() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0xED60u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tv4() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0xED6Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tv3() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0xED78u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tv2() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0xED84u));
    }
    using Fn_PointInCircumference = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PointInCircumference { static constexpr ::std::uintptr_t rva = 0x213926B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInCircumference"; using Fn = Fn_PointInCircumference; };
    static ::UnityEngine::Vector2 PointInCircumference(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINCIRCUMFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINCIRCUMFERENCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PointInEllipseCircumference = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_PointInEllipseCircumference { static constexpr ::std::uintptr_t rva = 0x21392750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInEllipseCircumference"; using Fn = Fn_PointInEllipseCircumference; };
    static ::UnityEngine::Vector2 PointInEllipseCircumference(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PointInEllipseCircumferenceWithConstantAngle = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_PointInEllipseCircumferenceWithConstantAngle { static constexpr ::std::uintptr_t rva = 0x21392880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInEllipseCircumferenceWithConstantAngle"; using Fn = Fn_PointInEllipseCircumferenceWithConstantAngle; };
    static ::UnityEngine::Vector2 PointInEllipseCircumferenceWithConstantAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCEWITHCONSTANTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINELLIPSECIRCUMFERENCEWITHCONSTANTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PointInSphere = ::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PointInSphere { static constexpr ::std::uintptr_t rva = 0x21392A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInSphere"; using Fn = Fn_PointInSphere; };
    static ::UnityEngine::Vector3 PointInSphere(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINSPHERE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SignedAngle = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SignedAngle { static constexpr ::std::uintptr_t rva = 0x21392B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedAngle"; using Fn = Fn_SignedAngle; };
    static ::System::Single SignedAngle(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SIGNEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SIGNEDANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SqrDistance = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SqrDistance { static constexpr ::std::uintptr_t rva = 0x21392C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistance"; using Fn = Fn_SqrDistance; };
    static ::System::Single SqrDistance(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SQRDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SQRDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriangleArea = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TriangleArea { static constexpr ::std::uintptr_t rva = 0x21392C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriangleArea"; using Fn = Fn_TriangleArea; };
    static ::System::Single TriangleArea(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_TRIANGLEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_TRIANGLEAREA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PolygonArea = ::System::Single (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PolygonArea { static constexpr ::std::uintptr_t rva = 0x21392DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PolygonArea"; using Fn = Fn_PolygonArea; };
    static ::System::Single PolygonArea(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POLYGONAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POLYGONAREA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RotateAroundPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAroundPoint { static constexpr ::std::uintptr_t rva = 0x21392FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAroundPoint"; using Fn = Fn_RotateAroundPoint; };
    static ::UnityEngine::Vector2 RotateAroundPoint(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ROTATEAROUNDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ROTATEAROUNDPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ScaleAroundPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScaleAroundPoint { static constexpr ::std::uintptr_t rva = 0x213930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleAroundPoint"; using Fn = Fn_ScaleAroundPoint; };
    static ::UnityEngine::Vector2 ScaleAroundPoint(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SCALEAROUNDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SCALEAROUNDPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Perpendicular = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Perpendicular { static constexpr ::std::uintptr_t rva = 0x213930F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Perpendicular"; using Fn = Fn_Perpendicular; };
    static ::UnityEngine::Vector2 Perpendicular(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_PERPENDICULAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_PERPENDICULAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReflectPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ReflectPoint { static constexpr ::std::uintptr_t rva = 0x21393110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectPoint"; using Fn = Fn_ReflectPoint; };
    static ::UnityEngine::Vector2 ReflectPoint(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_REFLECTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_REFLECTPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SqrDistanceRayPoint = ::System::Single (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SqrDistanceRayPoint { static constexpr ::std::uintptr_t rva = 0x21393330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistanceRayPoint"; using Fn = Fn_SqrDistanceRayPoint; };
    static ::System::Single SqrDistanceRayPoint(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SQRDISTANCERAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SQRDISTANCERAYPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DistancePointLineSegment = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DistancePointLineSegment { static constexpr ::std::uintptr_t rva = 0x21393390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistancePointLineSegment"; using Fn = Fn_DistancePointLineSegment; };
    static ::System::Single DistancePointLineSegment(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DistancePointLineSegment_2 = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DistancePointLineSegment_2 { static constexpr ::std::uintptr_t rva = 0x213934E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistancePointLineSegment"; using Fn = Fn_DistancePointLineSegment_2; };
    static ::System::Single DistancePointLineSegment_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_DISTANCEPOINTLINESEGMENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNearestPointRayRay = ::UnityEngine::Vector3 (*)(::UnityEngine::Ray, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_GetNearestPointRayRay { static constexpr ::std::uintptr_t rva = 0x21393730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNearestPointRayRay"; using Fn = Fn_GetNearestPointRayRay; };
    static ::UnityEngine::Vector3 GetNearestPointRayRay(::UnityEngine::Ray a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Ray, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNearestPointRayRay_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetNearestPointRayRay_2 { static constexpr ::std::uintptr_t rva = 0x213938F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNearestPointRayRay"; using Fn = Fn_GetNearestPointRayRay_2; };
    static ::UnityEngine::Vector3 GetNearestPointRayRay_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_GETNEARESTPOINTRAYRAY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetLineSegmentIntersect = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetLineSegmentIntersect { static constexpr ::std::uintptr_t rva = 0x21393AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineSegmentIntersect"; using Fn = Fn_GetLineSegmentIntersect; };
    static ::System::Boolean GetLineSegmentIntersect(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetLineSegmentIntersect_2 = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetLineSegmentIntersect_2 { static constexpr ::std::uintptr_t rva = 0x2133E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineSegmentIntersect"; using Fn = Fn_GetLineSegmentIntersect_2; };
    static ::System::Boolean GetLineSegmentIntersect_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_GETLINESEGMENTINTERSECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PointInPolygon = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PointInPolygon { static constexpr ::std::uintptr_t rva = 0x21393BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInPolygon"; using Fn = Fn_PointInPolygon; };
    static ::System::Boolean PointInPolygon(::Il2CppArray<::UnityEngine::Vector2>* a1, ::UnityEngine::Vector2 a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PointInPolygon_2 = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::ProBuilder::Bounds2D*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PointInPolygon_2 { static constexpr ::std::uintptr_t rva = 0x21394160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInPolygon"; using Fn = Fn_PointInPolygon_2; };
    static ::System::Boolean PointInPolygon_2(::Il2CppArray<::UnityEngine::Vector2>* a1, ::UnityEngine::ProBuilder::Bounds2D* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::ProBuilder::Bounds2D*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PointInPolygon_3 = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::Bounds2D*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PointInPolygon_3 { static constexpr ::std::uintptr_t rva = 0x21394320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInPolygon"; using Fn = Fn_PointInPolygon_3; };
    static ::System::Boolean PointInPolygon_3(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::ProBuilder::Bounds2D* a2, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::Bounds2D*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_POINTINPOLYGON_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RectIntersectsLineSegment = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_RectIntersectsLineSegment { static constexpr ::std::uintptr_t rva = 0x21394510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectIntersectsLineSegment"; using Fn = Fn_RectIntersectsLineSegment; };
    static ::System::Boolean RectIntersectsLineSegment(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RectIntersectsLineSegment_2 = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RectIntersectsLineSegment_2 { static constexpr ::std::uintptr_t rva = 0x21394550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectIntersectsLineSegment"; using Fn = Fn_RectIntersectsLineSegment_2; };
    static ::System::Boolean RectIntersectsLineSegment_2(::UnityEngine::Rect a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_RECTINTERSECTSLINESEGMENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RayIntersectsTriangle = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_RayIntersectsTriangle { static constexpr ::std::uintptr_t rva = 0x21386A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RayIntersectsTriangle"; using Fn = Fn_RayIntersectsTriangle; };
    static ::System::Boolean RayIntersectsTriangle(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RayIntersectsTriangle2 = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_RayIntersectsTriangle2 { static constexpr ::std::uintptr_t rva = 0x213885A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RayIntersectsTriangle2"; using Fn = Fn_RayIntersectsTriangle2; };
    static ::System::Boolean RayIntersectsTriangle2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single* a6, ::UnityEngine::Vector3* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_RAYINTERSECTSTRIANGLE2_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Secant = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Secant { static constexpr ::std::uintptr_t rva = 0x21394620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Secant"; using Fn = Fn_Secant; };
    static ::System::Single Secant(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SECANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SECANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Normal = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Normal { static constexpr ::std::uintptr_t rva = 0x21394640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normal"; using Fn = Fn_Normal; };
    static ::UnityEngine::Vector3 Normal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Normal_2 = ::UnityEngine::Vector3 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Normal_2 { static constexpr ::std::uintptr_t rva = 0x213947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normal"; using Fn = Fn_Normal_2; };
    static ::UnityEngine::Vector3 Normal_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Normal_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_Normal_3 { static constexpr ::std::uintptr_t rva = 0x21395760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normal"; using Fn = Fn_Normal_3; };
    static ::UnityEngine::Vector3 Normal_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_NORMAL_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NormalTangentBitangent = ::UnityEngine::ProBuilder::Normal (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_NormalTangentBitangent { static constexpr ::std::uintptr_t rva = 0x2138ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalTangentBitangent"; using Fn = Fn_NormalTangentBitangent; };
    static ::UnityEngine::ProBuilder::Normal NormalTangentBitangent(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_NORMALTANGENTBITANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Normal (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_NORMALTANGENTBITANGENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCardinalAxis = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IsCardinalAxis { static constexpr ::std::uintptr_t rva = 0x21395B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardinalAxis"; using Fn = Fn_IsCardinalAxis; };
    static ::System::Boolean IsCardinalAxis(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ISCARDINALAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ISCARDINALAXIS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivideBy = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DivideBy { static constexpr ::std::uintptr_t rva = 0x21395CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivideBy"; using Fn = Fn_DivideBy; };
    static ::UnityEngine::Vector2 DivideBy(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivideBy_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DivideBy_2 { static constexpr ::std::uintptr_t rva = 0x21395CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivideBy"; using Fn = Fn_DivideBy_2; };
    static ::UnityEngine::Vector3 DivideBy_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_DIVIDEBY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LargestValue = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LargestValue { static constexpr ::std::uintptr_t rva = 0x21395D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LargestValue"; using Fn = Fn_LargestValue; };
    static ::System::Single LargestValue(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LargestValue_2 = ::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LargestValue_2 { static constexpr ::std::uintptr_t rva = 0x21395D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LargestValue"; using Fn = Fn_LargestValue_2; };
    static ::System::Single LargestValue_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_LARGESTVALUE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SmallestVector2 = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SmallestVector2 { static constexpr ::std::uintptr_t rva = 0x21395D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallestVector2"; using Fn = Fn_SmallestVector2; };
    static ::UnityEngine::Vector2 SmallestVector2(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SmallestVector2_2 = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SmallestVector2_2 { static constexpr ::std::uintptr_t rva = 0x21395E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallestVector2"; using Fn = Fn_SmallestVector2_2; };
    static ::UnityEngine::Vector2 SmallestVector2_2(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SMALLESTVECTOR2_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LargestVector2 = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_LargestVector2 { static constexpr ::std::uintptr_t rva = 0x21396490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LargestVector2"; using Fn = Fn_LargestVector2; };
    static ::UnityEngine::Vector2 LargestVector2(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LargestVector2_2 = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LargestVector2_2 { static constexpr ::std::uintptr_t rva = 0x21396560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LargestVector2"; using Fn = Fn_LargestVector2_2; };
    static ::UnityEngine::Vector2 LargestVector2_2(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_LARGESTVECTOR2_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBounds = ::UnityEngine::Bounds (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0x2138B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    static ::UnityEngine::Bounds GetBounds(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_GETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_GETBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Average = ::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Average { static constexpr ::std::uintptr_t rva = 0x21396BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average; };
    static ::UnityEngine::Vector2 Average(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Average_2 = ::UnityEngine::Vector3 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Average_2 { static constexpr ::std::uintptr_t rva = 0x213971F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average_2; };
    static ::UnityEngine::Vector3 Average_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Average_3 = ::UnityEngine::Vector4 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Average_3 { static constexpr ::std::uintptr_t rva = 0x21397DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average_3; };
    static ::UnityEngine::Vector4 Average_3(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_AVERAGE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvertScaleVector = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InvertScaleVector { static constexpr ::std::uintptr_t rva = 0x213989E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvertScaleVector"; using Fn = Fn_InvertScaleVector; };
    static ::UnityEngine::Vector3 InvertScaleVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_INVERTSCALEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_INVERTSCALEVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Approx2 = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Approx2 { static constexpr ::std::uintptr_t rva = 0x21398A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approx2"; using Fn = Fn_Approx2; };
    static ::System::Boolean Approx2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_APPROX2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_APPROX2_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Approx3 = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Approx3 { static constexpr ::std::uintptr_t rva = 0x21398A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approx3"; using Fn = Fn_Approx3; };
    static ::System::Boolean Approx3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_APPROX3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_APPROX3_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Approx4 = ::System::Boolean (*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_Approx4 { static constexpr ::std::uintptr_t rva = 0x21398AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approx4"; using Fn = Fn_Approx4; };
    static ::System::Boolean Approx4(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_APPROX4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_APPROX4_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApproxC = ::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_ApproxC { static constexpr ::std::uintptr_t rva = 0x21398B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproxC"; using Fn = Fn_ApproxC; };
    static ::System::Boolean ApproxC(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_APPROXC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_APPROXC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Approx = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Approx { static constexpr ::std::uintptr_t rva = 0x21398B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approx"; using Fn = Fn_Approx; };
    static ::System::Boolean Approx(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_APPROX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_APPROX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clamp = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x21392660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    static ::System::Int32 Clamp(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_CLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Abs = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x21398BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Sign { static constexpr ::std::uintptr_t rva = 0x21398BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign; };
    static ::UnityEngine::Vector3 Sign(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sum = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Sum { static constexpr ::std::uintptr_t rva = 0x21398C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sum"; using Fn = Fn_Sum; };
    static ::System::Single Sum(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cross = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Cross { static constexpr ::std::uintptr_t rva = 0x213945C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cross"; using Fn = Fn_Cross; };
    static ::System::Void Cross(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_CROSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_CROSS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Subtract = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x21394590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::System::Void Subtract(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_SUBTRACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_SUBTRACT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsNumber = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsNumber { static constexpr ::std::uintptr_t rva = 0x21398C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber; };
    static ::System::Boolean IsNumber(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumber_2 = ::System::Boolean (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsNumber_2 { static constexpr ::std::uintptr_t rva = 0x21398C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber_2; };
    static ::System::Boolean IsNumber_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumber_3 = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsNumber_3 { static constexpr ::std::uintptr_t rva = 0x21398C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber_3; };
    static ::System::Boolean IsNumber_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumber_4 = ::System::Boolean (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_IsNumber_4 { static constexpr ::std::uintptr_t rva = 0x21398CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumber"; using Fn = Fn_IsNumber_4; };
    static ::System::Boolean IsNumber_4(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_ISNUMBER_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeNonZero = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MakeNonZero { static constexpr ::std::uintptr_t rva = 0x21398CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeNonZero"; using Fn = Fn_MakeNonZero; };
    static ::System::Single MakeNonZero(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATH_MAKENONZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATH_MAKENONZERO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Math) == 0x10, "Math size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
