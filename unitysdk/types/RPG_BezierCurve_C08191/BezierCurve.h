#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BezierCurve_C08191/BezierCurve__PointAndDerivative.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BEZIERCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F3110)
#define RPG_CLIENT_BEZIERCURVE_ADDPOINT_OFFSET UNITYSDK_OFFSET(0x1E4EE940)
#define RPG_CLIENT_BEZIERCURVE_ADDPOINTAT_OFFSET UNITYSDK_OFFSET(0x1E4EEA20)
#define RPG_CLIENT_BEZIERCURVE_REMOVEPOINT_OFFSET UNITYSDK_OFFSET(0x1E4EEBE0)
#define RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTS_OFFSET UNITYSDK_OFFSET(0x1E4EEC70)
#define RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTSREF_OFFSET UNITYSDK_OFFSET(0x1E4EED80)
#define RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTREF_OFFSET UNITYSDK_OFFSET(0x1E4EED90)
#define RPG_CLIENT_BEZIERCURVE_GETPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x1E4EEDC0)
#define RPG_CLIENT_BEZIERCURVE_GETPOINTAT_OFFSET UNITYSDK_OFFSET(0x1E4EEE70)
#define RPG_CLIENT_BEZIERCURVE_GETPOINTATDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4EFE30)
#define RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEAT_OFFSET UNITYSDK_OFFSET(0x1E4F0220)
#define RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEATDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4F1020)
#define RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEAT_OFFSET UNITYSDK_OFFSET(0x1E4F13C0)
#define RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEATDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4F1E90)
#define RPG_CLIENT_BEZIERCURVE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x1E4F2380)
#define RPG_CLIENT_BEZIERCURVE_DRAWCURVE_OFFSET UNITYSDK_OFFSET(0x1E4F2390)
#define RPG_CLIENT_BEZIERCURVE_GETPOINT_OFFSET UNITYSDK_OFFSET(0x1E4EF6B0)
#define RPG_CLIENT_BEZIERCURVE_GETDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x1E4F0930)
#define RPG_CLIENT_BEZIERCURVE_APPROXIMATELENGTH_OFFSET UNITYSDK_OFFSET(0x1E4F25B0)
#define RPG_CLIENT_BEZIERCURVE_CREATECURVE_OFFSET UNITYSDK_OFFSET(0x1E4F2740)
#define RPG_CLIENT_BEZIERCURVE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1E4F2B40)
#define RPG_CLIENT_BEZIERCURVE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1E4F2B50)
#define RPG_CLIENT_BEZIERCURVE_GET_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E4F2EF0)
#define RPG_CLIENT_BEZIERCURVE_SET_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E4F2B30)
#define RPG_CLIENT_BEZIERCURVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4F2F00)
#define RPG_CLIENT_BEZIERCURVE_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4EEB70)
#define RPG_CLIENT_BEZIERCURVE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E4EF680)
#define RPG_CLIENT_BEZIERCURVE_GET_SEGMENTLENGTHS_OFFSET UNITYSDK_OFFSET(0x1E4EF650)
#define RPG_CLIENT_BEZIERCURVE_PPFKAOGELOA_OFFSET UNITYSDK_OFFSET(0x1E4F2F30)
#define RPG_CLIENT_BEZIERCURVE_GET_DIRTY_OFFSET UNITYSDK_OFFSET(0x1E4F30C0)
#define RPG_CLIENT_BEZIERCURVE_SET_DIRTY_OFFSET UNITYSDK_OFFSET(0x1E4F30D0)
#define RPG_CLIENT_BEZIERCURVE_GET_BAKECURVERESOLUTION_OFFSET UNITYSDK_OFFSET(0x1E4EF230)
#define RPG_CLIENT_BEZIERCURVE_SET_BAKECURVERESOLUTION_OFFSET UNITYSDK_OFFSET(0x1E4F30E0)
#define RPG_CLIENT_BEZIERCURVE_GGGKMCNDFBE_OFFSET UNITYSDK_OFFSET(0x1E4EF260)
#define RPG_CLIENT_BEZIERCURVE_DKEHOFCDLBP_OFFSET UNITYSDK_OFFSET(0x1E4F0580)
#define RPG_CLIENT_BEZIERCURVE_MLHGNNALECE_OFFSET UNITYSDK_OFFSET(0x1E4F1920)

namespace RPG::Client {
namespace offsets {
struct BezierCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37667u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_showDividedPoints = 0x18u;
    static constexpr ::std::size_t kField_dividedSegments = 0x1Cu;
    static constexpr ::std::size_t kField_dividedPointsSize = 0x20u;
    static constexpr ::std::size_t kField_dividedPointColor = 0x24u;
    static constexpr ::std::size_t kField_Resolution = 0x34u;
    static constexpr ::std::size_t kField_m_Dirty_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_DrawColor = 0x3Cu;
    static constexpr ::std::size_t kField_ConstraintToXOZ = 0x4Cu;
    static constexpr ::std::size_t kField_m_Close = 0x4Du;
    static constexpr ::std::size_t kField_m_Length = 0x50u;
    static constexpr ::std::size_t kField_m_SegmentLengths = 0x58u;
    static constexpr ::std::size_t kField_m_Points = 0x60u;
    static constexpr ::std::size_t kField_UseBakeCurve = 0x68u;
    static constexpr ::std::size_t kField_BakeCurveSmoothSample = 0x69u;
    static constexpr ::std::size_t kField_BakeTexture = 0x6Au;
    static constexpr ::std::size_t kField_m_BakedCurve = 0x70u;
    static constexpr ::std::size_t kField_m_BakeCurveResolution = 0x78u;
    static constexpr ::std::size_t kField_m_IsBakeCurved = 0x7Cu;
    static constexpr ::std::size_t kField_m_BakeCurveTexture = 0x80u;
    static constexpr ::std::size_t kField_m_PointOffset = 0x88u;
    static constexpr ::std::size_t kField_m_PointRange = 0x94u;
    static constexpr ::std::size_t kField_m_DerivativeOffset = 0xA0u;
    static constexpr ::std::size_t kField_m_DerivativeRange = 0xACu;
    static constexpr ::std::size_t kField_m_FilePath = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F3110u;
    static constexpr ::std::uintptr_t kRva_AddPoint = 0x1E4EE940u;
    static constexpr ::std::uintptr_t kRva_AddPointAt = 0x1E4EEA20u;
    static constexpr ::std::uintptr_t kRva_RemovePoint = 0x1E4EEBE0u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPoints = 0x1E4EEC70u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPointsRef = 0x1E4EED80u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPointRef = 0x1E4EED90u;
    static constexpr ::std::uintptr_t kRva_GetPointIndex = 0x1E4EEDC0u;
    static constexpr ::std::uintptr_t kRva_GetPointAt = 0x1E4EEE70u;
    static constexpr ::std::uintptr_t kRva_GetPointAtDistance = 0x1E4EFE30u;
    static constexpr ::std::uintptr_t kRva_GetDerivativeAt = 0x1E4F0220u;
    static constexpr ::std::uintptr_t kRva_GetDerivativeAtDistance = 0x1E4F1020u;
    static constexpr ::std::uintptr_t kRva_GetPointAndDerivativeAt = 0x1E4F13C0u;
    static constexpr ::std::uintptr_t kRva_GetPointAndDerivativeAtDistance = 0x1E4F1E90u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x1E4F2380u;
    static constexpr ::std::uintptr_t kRva_DrawCurve = 0x1E4F2390u;
    static constexpr ::std::uintptr_t kRva_GetPoint = 0x1E4EF6B0u;
    static constexpr ::std::uintptr_t kRva_GetDerivative = 0x1E4F0930u;
    static constexpr ::std::uintptr_t kRva_ApproximateLength = 0x1E4F25B0u;
    static constexpr ::std::uintptr_t kRva_CreateCurve = 0x1E4F2740u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1E4F2B40u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0x1E4F2B50u;
    static constexpr ::std::uintptr_t kRva_get_Close = 0x1E4F2EF0u;
    static constexpr ::std::uintptr_t kRva_set_Close = 0x1E4F2B30u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E4F2F00u;
    static constexpr ::std::uintptr_t kRva_get_pointCount = 0x1E4EEB70u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E4EF680u;
    static constexpr ::std::uintptr_t kRva_get_SegmentLengths = 0x1E4EF650u;
    static constexpr ::std::uintptr_t kRva_PPFKAOGELOA = 0x1E4F2F30u;
    static constexpr ::std::uintptr_t kRva_get_Dirty = 0x1E4F30C0u;
    static constexpr ::std::uintptr_t kRva_set_Dirty = 0x1E4F30D0u;
    static constexpr ::std::uintptr_t kRva_get_BakeCurveResolution = 0x1E4EF230u;
    static constexpr ::std::uintptr_t kRva_set_BakeCurveResolution = 0x1E4F30E0u;
    static constexpr ::std::uintptr_t kRva_GGGKMCNDFBE = 0x1E4EF260u;
    static constexpr ::std::uintptr_t kRva_DKEHOFCDLBP = 0x1E4F0580u;
    static constexpr ::std::uintptr_t kRva_MLHGNNALECE = 0x1E4F1920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierCurve_TypeDefinitionIndex = 37667u;
#pragma pack(push, 1)
class BezierCurve : public ::UnityEngine::MonoBehaviour {
public:
    using PointAndDerivative = ::RPG::Client::BezierCurve__PointAndDerivative;
    ::System::Boolean showDividedPoints; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 dividedSegments; // 0x1C
    ::System::Single dividedPointsSize; // 0x20
    ::UnityEngine::Color dividedPointColor; // 0x24
    ::System::Int32 Resolution; // 0x34
    ::System::Boolean m_Dirty_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Color DrawColor; // 0x3C
    ::System::Boolean ConstraintToXOZ; // 0x4C
    ::System::Boolean m_Close; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Single m_Length; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::System::Single>* m_SegmentLengths; // 0x58
    ::Il2CppArray<::RPG::Client::BezierPoint*>* m_Points; // 0x60
    ::System::Boolean UseBakeCurve; // 0x68
    ::System::Boolean BakeCurveSmoothSample; // 0x69
    ::System::Boolean BakeTexture; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::Il2CppArray<::RPG::Client::BezierCurve__PointAndDerivative>* m_BakedCurve; // 0x70
    ::System::Int32 m_BakeCurveResolution; // 0x78
    ::System::Boolean m_IsBakeCurved; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Texture2D* m_BakeCurveTexture; // 0x80
    ::UnityEngine::Vector3 m_PointOffset; // 0x88
    ::UnityEngine::Vector3 m_PointRange; // 0x94
    ::UnityEngine::Vector3 m_DerivativeOffset; // 0xA0
    ::UnityEngine::Vector3 m_DerivativeRange; // 0xAC
    ::System::String* m_FilePath; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPoint = ::System::Void (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*);
    struct Hook_AddPoint { static constexpr ::std::uintptr_t rva = 0x1E4EE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoint"; using Fn = Fn_AddPoint; };
    ::System::Void AddPoint(::RPG::Client::BezierPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_ADDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_ADDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPointAt = ::RPG::Client::BezierPoint* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddPointAt { static constexpr ::std::uintptr_t rva = 0x1E4EEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPointAt"; using Fn = Fn_AddPointAt; };
    ::RPG::Client::BezierPoint* AddPointAt(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_ADDPOINTAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPoint* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_ADDPOINTAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePoint = ::System::Void (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*);
    struct Hook_RemovePoint { static constexpr ::std::uintptr_t rva = 0x1E4EEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePoint"; using Fn = Fn_RemovePoint; };
    ::System::Void RemovePoint(::RPG::Client::BezierPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_REMOVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_REMOVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnchorPoints = ::Il2CppArray<::RPG::Client::BezierPoint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchorPoints { static constexpr ::std::uintptr_t rva = 0x1E4EEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPoints"; using Fn = Fn_GetAnchorPoints; };
    ::Il2CppArray<::RPG::Client::BezierPoint*>* GetAnchorPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::BezierPoint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchorPointsRef = ::Il2CppArray<::RPG::Client::BezierPoint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchorPointsRef { static constexpr ::std::uintptr_t rva = 0x1E4EED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPointsRef"; using Fn = Fn_GetAnchorPointsRef; };
    ::Il2CppArray<::RPG::Client::BezierPoint*>* GetAnchorPointsRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTSREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::BezierPoint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTSREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchorPointRef = ::RPG::Client::BezierPoint* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAnchorPointRef { static constexpr ::std::uintptr_t rva = 0x1E4EED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPointRef"; using Fn = Fn_GetAnchorPointRef; };
    ::RPG::Client::BezierPoint* GetAnchorPointRef(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPoint* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETANCHORPOINTREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointIndex = ::System::Int32 (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*);
    struct Hook_GetPointIndex { static constexpr ::std::uintptr_t rva = 0x1E4EEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointIndex"; using Fn = Fn_GetPointIndex; };
    ::System::Int32 GetPointIndex(::RPG::Client::BezierPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BezierPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointAt = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPointAt { static constexpr ::std::uintptr_t rva = 0x1E4EEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointAt"; using Fn = Fn_GetPointAt; };
    ::UnityEngine::Vector3 GetPointAt(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINTAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPointAtDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPointAtDistance { static constexpr ::std::uintptr_t rva = 0x1E4EFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointAtDistance"; using Fn = Fn_GetPointAtDistance; };
    ::UnityEngine::Vector3 GetPointAtDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINTATDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINTATDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDerivativeAt = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDerivativeAt { static constexpr ::std::uintptr_t rva = 0x1E4F0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDerivativeAt"; using Fn = Fn_GetDerivativeAt; };
    ::UnityEngine::Vector3 GetDerivativeAt(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDerivativeAtDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDerivativeAtDistance { static constexpr ::std::uintptr_t rva = 0x1E4F1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDerivativeAtDistance"; using Fn = Fn_GetDerivativeAtDistance; };
    ::UnityEngine::Vector3 GetDerivativeAtDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEATDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETDERIVATIVEATDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPointAndDerivativeAt = ::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPointAndDerivativeAt { static constexpr ::std::uintptr_t rva = 0x1E4F13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointAndDerivativeAt"; using Fn = Fn_GetPointAndDerivativeAt; };
    ::RPG::Client::BezierCurve__PointAndDerivative GetPointAndDerivativeAt(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPointAndDerivativeAtDistance = ::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPointAndDerivativeAtDistance { static constexpr ::std::uintptr_t rva = 0x1E4F1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointAndDerivativeAtDistance"; using Fn = Fn_GetPointAndDerivativeAtDistance; };
    ::RPG::Client::BezierCurve__PointAndDerivative GetPointAndDerivativeAtDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEATDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINTANDDERIVATIVEATDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x1E4F2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawCurve = ::System::Void (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawCurve { static constexpr ::std::uintptr_t rva = 0x1E4F2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCurve"; using Fn = Fn_DrawCurve; };
    static ::System::Void DrawCurve(::RPG::Client::BezierPoint* a1, ::RPG::Client::BezierPoint* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_DRAWCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_DRAWCURVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPoint = ::UnityEngine::Vector3 (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPoint { static constexpr ::std::uintptr_t rva = 0x1E4EF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoint"; using Fn = Fn_GetPoint; };
    static ::UnityEngine::Vector3 GetPoint(::RPG::Client::BezierPoint* a1, ::RPG::Client::BezierPoint* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDerivative = ::UnityEngine::Vector3 (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDerivative { static constexpr ::std::uintptr_t rva = 0x1E4F0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDerivative"; using Fn = Fn_GetDerivative; };
    static ::UnityEngine::Vector3 GetDerivative(::RPG::Client::BezierPoint* a1, ::RPG::Client::BezierPoint* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GETDERIVATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GETDERIVATIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApproximateLength = ::System::Single (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApproximateLength { static constexpr ::std::uintptr_t rva = 0x1E4F25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproximateLength"; using Fn = Fn_ApproximateLength; };
    static ::System::Single ApproximateLength(::RPG::Client::BezierPoint* a1, ::RPG::Client::BezierPoint* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_APPROXIMATELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::BezierPoint*, ::RPG::Client::BezierPoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_APPROXIMATELENGTH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCurve = ::RPG::Client::BezierCurve* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateCurve { static constexpr ::std::uintptr_t rva = 0x1E4F2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCurve"; using Fn = Fn_CreateCurve; };
    static ::RPG::Client::BezierCurve* CreateCurve(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_CREATECURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_CREATECURVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1E4F2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0x1E4F2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Close = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Close { static constexpr ::std::uintptr_t rva = 0x1E4F2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Close"; using Fn = Fn_get_Close; };
    ::System::Boolean get_Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_CLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_CLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Close { static constexpr ::std::uintptr_t rva = 0x1E4F2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Close"; using Fn = Fn_set_Close; };
    ::System::Void set_Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_SET_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_SET_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::BezierPoint* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E4F2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::BezierPoint* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPoint* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointCount { static constexpr ::std::uintptr_t rva = 0x1E4EEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointCount"; using Fn = Fn_get_pointCount; };
    ::System::Int32 get_pointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_POINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_POINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E4EF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SegmentLengths = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SegmentLengths { static constexpr ::std::uintptr_t rva = 0x1E4EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SegmentLengths"; using Fn = Fn_get_SegmentLengths; };
    ::Il2CppArray<::System::Single>* get_SegmentLengths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_SEGMENTLENGTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_SEGMENTLENGTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPFKAOGELOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPFKAOGELOA { static constexpr ::std::uintptr_t rva = 0x1E4F2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPFKAOGELOA"; using Fn = Fn_PPFKAOGELOA; };
    ::System::Void PPFKAOGELOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_PPFKAOGELOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_PPFKAOGELOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Dirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dirty { static constexpr ::std::uintptr_t rva = 0x1E4F30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dirty"; using Fn = Fn_get_Dirty; };
    ::System::Boolean get_Dirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_DIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_DIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Dirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Dirty { static constexpr ::std::uintptr_t rva = 0x1E4F30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Dirty"; using Fn = Fn_set_Dirty; };
    ::System::Void set_Dirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_SET_DIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_SET_DIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BakeCurveResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakeCurveResolution { static constexpr ::std::uintptr_t rva = 0x1E4EF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakeCurveResolution"; using Fn = Fn_get_BakeCurveResolution; };
    ::System::Int32 get_BakeCurveResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GET_BAKECURVERESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GET_BAKECURVERESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BakeCurveResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BakeCurveResolution { static constexpr ::std::uintptr_t rva = 0x1E4F30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BakeCurveResolution"; using Fn = Fn_set_BakeCurveResolution; };
    ::System::Void set_BakeCurveResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_SET_BAKECURVERESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_SET_BAKECURVERESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGGKMCNDFBE = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GGGKMCNDFBE { static constexpr ::std::uintptr_t rva = 0x1E4EF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGKMCNDFBE"; using Fn = Fn_GGGKMCNDFBE; };
    ::UnityEngine::Vector3 GGGKMCNDFBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_GGGKMCNDFBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_GGGKMCNDFBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKEHOFCDLBP = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKEHOFCDLBP { static constexpr ::std::uintptr_t rva = 0x1E4F0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKEHOFCDLBP"; using Fn = Fn_DKEHOFCDLBP; };
    ::UnityEngine::Vector3 DKEHOFCDLBP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_DKEHOFCDLBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_DKEHOFCDLBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLHGNNALECE = ::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLHGNNALECE { static constexpr ::std::uintptr_t rva = 0x1E4F1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHGNNALECE"; using Fn = Fn_MLHGNNALECE; };
    ::RPG::Client::BezierCurve__PointAndDerivative MLHGNNALECE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERCURVE_MLHGNNALECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve__PointAndDerivative (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERCURVE_MLHGNNALECE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierCurve) == 0xC0, "BezierCurve size mismatch");
static_assert(offsetof(BezierCurve, showDividedPoints) == 0x18, "BezierCurve.showDividedPoints offset mismatch");
static_assert(offsetof(BezierCurve, dividedSegments) == 0x1C, "BezierCurve.dividedSegments offset mismatch");
static_assert(offsetof(BezierCurve, dividedPointsSize) == 0x20, "BezierCurve.dividedPointsSize offset mismatch");
static_assert(offsetof(BezierCurve, dividedPointColor) == 0x24, "BezierCurve.dividedPointColor offset mismatch");
static_assert(offsetof(BezierCurve, Resolution) == 0x34, "BezierCurve.Resolution offset mismatch");
static_assert(offsetof(BezierCurve, m_Dirty_k_u_BackingField) == 0x38, "BezierCurve.m_Dirty_k_u_BackingField offset mismatch");
static_assert(offsetof(BezierCurve, DrawColor) == 0x3C, "BezierCurve.DrawColor offset mismatch");
static_assert(offsetof(BezierCurve, ConstraintToXOZ) == 0x4C, "BezierCurve.ConstraintToXOZ offset mismatch");
static_assert(offsetof(BezierCurve, m_Close) == 0x4D, "BezierCurve.m_Close offset mismatch");
static_assert(offsetof(BezierCurve, m_Length) == 0x50, "BezierCurve.m_Length offset mismatch");
static_assert(offsetof(BezierCurve, m_SegmentLengths) == 0x58, "BezierCurve.m_SegmentLengths offset mismatch");
static_assert(offsetof(BezierCurve, m_Points) == 0x60, "BezierCurve.m_Points offset mismatch");
static_assert(offsetof(BezierCurve, UseBakeCurve) == 0x68, "BezierCurve.UseBakeCurve offset mismatch");
static_assert(offsetof(BezierCurve, BakeCurveSmoothSample) == 0x69, "BezierCurve.BakeCurveSmoothSample offset mismatch");
static_assert(offsetof(BezierCurve, BakeTexture) == 0x6A, "BezierCurve.BakeTexture offset mismatch");
static_assert(offsetof(BezierCurve, m_BakedCurve) == 0x70, "BezierCurve.m_BakedCurve offset mismatch");
static_assert(offsetof(BezierCurve, m_BakeCurveResolution) == 0x78, "BezierCurve.m_BakeCurveResolution offset mismatch");
static_assert(offsetof(BezierCurve, m_IsBakeCurved) == 0x7C, "BezierCurve.m_IsBakeCurved offset mismatch");
static_assert(offsetof(BezierCurve, m_BakeCurveTexture) == 0x80, "BezierCurve.m_BakeCurveTexture offset mismatch");
static_assert(offsetof(BezierCurve, m_PointOffset) == 0x88, "BezierCurve.m_PointOffset offset mismatch");
static_assert(offsetof(BezierCurve, m_PointRange) == 0x94, "BezierCurve.m_PointRange offset mismatch");
static_assert(offsetof(BezierCurve, m_DerivativeOffset) == 0xA0, "BezierCurve.m_DerivativeOffset offset mismatch");
static_assert(offsetof(BezierCurve, m_DerivativeRange) == 0xAC, "BezierCurve.m_DerivativeRange offset mismatch");
static_assert(offsetof(BezierCurve, m_FilePath) == 0xB8, "BezierCurve.m_FilePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
