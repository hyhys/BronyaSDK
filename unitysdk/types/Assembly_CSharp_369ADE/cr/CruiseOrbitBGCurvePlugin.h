#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRUISEORBITBGCURVEPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A2A70)
#define CRUISEORBITBGCURVEPLUGIN_REINIT_OFFSET UNITYSDK_OFFSET(0xF59EA90)
#define CRUISEORBITBGCURVEPLUGIN_GETDEATHAREASTATE_OFFSET UNITYSDK_OFFSET(0xF59F910)
#define CRUISEORBITBGCURVEPLUGIN_ISLEAVINGDEATHAREA_OFFSET UNITYSDK_OFFSET(0xF59FF40)
#define CRUISEORBITBGCURVEPLUGIN_GETDEATHAREATYPEBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xF59FE70)
#define CRUISEORBITBGCURVEPLUGIN_GETRAYFROMARCPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A00F0)
#define CRUISEORBITBGCURVEPLUGIN_GETRAYFROMCRICLETOARCPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A01C0)
#define CRUISEORBITBGCURVEPLUGIN_GET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A0290)
#define CRUISEORBITBGCURVEPLUGIN_SET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A02B0)
#define CRUISEORBITBGCURVEPLUGIN_GET_FINALPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A02C0)
#define CRUISEORBITBGCURVEPLUGIN_GETCENTERPOS_OFFSET UNITYSDK_OFFSET(0xF5A08C0)
#define CRUISEORBITBGCURVEPLUGIN_GETANGLE_OFFSET UNITYSDK_OFFSET(0xF5A0930)
#define CRUISEORBITBGCURVEPLUGIN_FINDNEXTNONDEATHSECTIONSTARTDISTANCE_OFFSET UNITYSDK_OFFSET(0xF5A0970)
#define CRUISEORBITBGCURVEPLUGIN_FOINFGPIIPO_OFFSET UNITYSDK_OFFSET(0xF5A0BC0)
#define CRUISEORBITBGCURVEPLUGIN_GGMIJGJAJEK_OFFSET UNITYSDK_OFFSET(0xF5A0C50)
#define CRUISEORBITBGCURVEPLUGIN_AWAKE_OFFSET UNITYSDK_OFFSET(0xF59F060)
#define CRUISEORBITBGCURVEPLUGIN_RECALCULATECURVE_OFFSET UNITYSDK_OFFSET(0xF59F320)
#define CRUISEORBITBGCURVEPLUGIN_APPLYARC_OFFSET UNITYSDK_OFFSET(0xF5A0D30)
#define CRUISEORBITBGCURVEPLUGIN_KHIEFCBBHAE_OFFSET UNITYSDK_OFFSET(0xF5A0DD0)
#define CRUISEORBITBGCURVEPLUGIN_GETCORRECTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xF5A0340)
#define CRUISEORBITBGCURVEPLUGIN_GETDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xF59FE20)
#define CRUISEORBITBGCURVEPLUGIN_GETCLOSESTONARCPROJECTIONTORAY_OFFSET UNITYSDK_OFFSET(0xF5A18A0)
#define CRUISEORBITBGCURVEPLUGIN_IBPOIIHNMCA_OFFSET UNITYSDK_OFFSET(0xF5A1A40)
#define CRUISEORBITBGCURVEPLUGIN_BBIFAGCHFBC_OFFSET UNITYSDK_OFFSET(0xF5A1F90)
#define CRUISEORBITBGCURVEPLUGIN_GETNEARESTPOSITIONRATIO_OFFSET UNITYSDK_OFFSET(0xF5A1E00)
#define CRUISEORBITBGCURVEPLUGIN_CALCPOSITIONBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xF5A2230)
#define CRUISEORBITBGCURVEPLUGIN_TICK_OFFSET UNITYSDK_OFFSET(0xF5A22D0)
#define CRUISEORBITBGCURVEPLUGIN_SETTRSPARAMS_OFFSET UNITYSDK_OFFSET(0xF5A2690)
#define CRUISEORBITBGCURVEPLUGIN_TRANSFERROTATIONNODESTATE_OFFSET UNITYSDK_OFFSET(0xF5A2830)
#define CRUISEORBITBGCURVEPLUGIN_GETNEXTSTEPDISTANCEDELTA_OFFSET UNITYSDK_OFFSET(0xF5A0070)
#define CRUISEORBITBGCURVEPLUGIN_GETCURRENTRATIO_OFFSET UNITYSDK_OFFSET(0xF5A29D0)
#define CRUISEORBITBGCURVEPLUGIN_GETCURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xF5A2A20)
#define CRUISEORBITBGCURVEPLUGIN_KBODNLOOJKE_OFFSET UNITYSDK_OFFSET(0xF5A0CE0)

namespace offsets {
struct CruiseOrbitBGCurvePlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49208u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HardDeathArea = 0x18u;
    static constexpr ::std::size_t kField_SoftDeathArea = 0x1Cu;
    static constexpr ::std::size_t kField_RotationNode = 0x20u;
    static constexpr ::std::size_t kField_ONNGMOFINNI = 0x28u;
    static constexpr ::std::size_t kField_OALIBGOLBPP = 0x30u;
    static constexpr ::std::size_t kField_BADLGEKNFEA = 0x38u;
    static constexpr ::std::size_t kField_KFDFKOGHIOD = 0x48u;
    static constexpr ::std::size_t kField_PCPPHCEDEKC = 0x50u;
    static constexpr ::std::size_t kField_NBHHGHCKICN = 0x58u;
    static constexpr ::std::size_t kField_m_RawPosition_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_IFLCBAKHCKJ = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A2A70u;
    static constexpr ::std::uintptr_t kRva_ReInit = 0xF59EA90u;
    static constexpr ::std::uintptr_t kRva_GetDeathAreaState = 0xF59F910u;
    static constexpr ::std::uintptr_t kRva_IsLeavingDeathArea = 0xF59FF40u;
    static constexpr ::std::uintptr_t kRva_GetDeathAreaTypeByDistanceRatio = 0xF59FE70u;
    static constexpr ::std::uintptr_t kRva_GetRayFromArcPosition = 0xF5A00F0u;
    static constexpr ::std::uintptr_t kRva_GetRayFromCricleToArcPosition = 0xF5A01C0u;
    static constexpr ::std::uintptr_t kRva_get_RawPosition = 0xF5A0290u;
    static constexpr ::std::uintptr_t kRva_set_RawPosition = 0xF5A02B0u;
    static constexpr ::std::uintptr_t kRva_get_FinalPosition = 0xF5A02C0u;
    static constexpr ::std::uintptr_t kRva_GetCenterPos = 0xF5A08C0u;
    static constexpr ::std::uintptr_t kRva_GetAngle = 0xF5A0930u;
    static constexpr ::std::uintptr_t kRva_m_FindNextNonDeathSectionStartDistance = 0xF5A0970u;
    static constexpr ::std::uintptr_t kRva_FOINFGPIIPO = 0xF5A0BC0u;
    static constexpr ::std::uintptr_t kRva_GGMIJGJAJEK = 0xF5A0C50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF59F060u;
    static constexpr ::std::uintptr_t kRva_RecalculateCurve = 0xF59F320u;
    static constexpr ::std::uintptr_t kRva_ApplyArc = 0xF5A0D30u;
    static constexpr ::std::uintptr_t kRva_KHIEFCBBHAE = 0xF5A0DD0u;
    static constexpr ::std::uintptr_t kRva_GetCorrectedPosition = 0xF5A0340u;
    static constexpr ::std::uintptr_t kRva_GetDistanceRatio = 0xF59FE20u;
    static constexpr ::std::uintptr_t kRva_GetClosestOnArcProjectionToRay = 0xF5A18A0u;
    static constexpr ::std::uintptr_t kRva_IBPOIIHNMCA = 0xF5A1A40u;
    static constexpr ::std::uintptr_t kRva_BBIFAGCHFBC = 0xF5A1F90u;
    static constexpr ::std::uintptr_t kRva_GetNearestPositionRatio = 0xF5A1E00u;
    static constexpr ::std::uintptr_t kRva_CalcPositionByDistanceRatio = 0xF5A2230u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF5A22D0u;
    static constexpr ::std::uintptr_t kRva_SetTrsParams = 0xF5A2690u;
    static constexpr ::std::uintptr_t kRva_TransferRotationNodeState = 0xF5A2830u;
    static constexpr ::std::uintptr_t kRva_GetNextStepDistanceDelta = 0xF5A0070u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRatio = 0xF5A29D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSpeed = 0xF5A2A20u;
    static constexpr ::std::uintptr_t kRva_KBODNLOOJKE = 0xF5A0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CruiseOrbitBGCurvePlugin_TypeDefinitionIndex = 49208u;
#pragma pack(push, 1)
class CruiseOrbitBGCurvePlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HardDeathArea; // 0x18
    ::System::Single SoftDeathArea; // 0x1C
    ::CruiseRotationNode* RotationNode; // 0x20
    ::BansheeGz::BGSpline::Curve::BGCurve* ONNGMOFINNI; // 0x28
    ::BansheeGz::BGSpline::Components::BGCcTrs* OALIBGOLBPP; // 0x30
    ::UnityEngine::Vector3 BADLGEKNFEA; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* KFDFKOGHIOD; // 0x48
    ::System::Single PCPPHCEDEKC; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::LDGDHGOHGFB* NBHHGHCKICN; // 0x58
    ::UnityEngine::Vector3 m_RawPosition_k_u_BackingField; // 0x60
    ::System::Boolean IFLCBAKHCKJ; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReInit = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ReInit { static constexpr ::std::uintptr_t rva = 0xF59EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReInit"; using Fn = Fn_ReInit; };
    ::System::Void ReInit(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_REINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_REINIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDeathAreaState = ::RPG::GameCore::OrbitAreaState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDeathAreaState { static constexpr ::std::uintptr_t rva = 0xF59F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeathAreaState"; using Fn = Fn_GetDeathAreaState; };
    ::RPG::GameCore::OrbitAreaState GetDeathAreaState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETDEATHAREASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OrbitAreaState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETDEATHAREASTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLeavingDeathArea = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsLeavingDeathArea { static constexpr ::std::uintptr_t rva = 0xF59FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLeavingDeathArea"; using Fn = Fn_IsLeavingDeathArea; };
    ::System::Boolean IsLeavingDeathArea(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_ISLEAVINGDEATHAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_ISLEAVINGDEATHAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDeathAreaTypeByDistanceRatio = ::RPG::GameCore::OrbitAreaState (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDeathAreaTypeByDistanceRatio { static constexpr ::std::uintptr_t rva = 0xF59FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeathAreaTypeByDistanceRatio"; using Fn = Fn_GetDeathAreaTypeByDistanceRatio; };
    ::RPG::GameCore::OrbitAreaState GetDeathAreaTypeByDistanceRatio(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETDEATHAREATYPEBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OrbitAreaState (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETDEATHAREATYPEBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRayFromArcPosition = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetRayFromArcPosition { static constexpr ::std::uintptr_t rva = 0xF5A00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayFromArcPosition"; using Fn = Fn_GetRayFromArcPosition; };
    ::System::Void GetRayFromArcPosition(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETRAYFROMARCPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETRAYFROMARCPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRayFromCricleToArcPosition = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetRayFromCricleToArcPosition { static constexpr ::std::uintptr_t rva = 0xF5A01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayFromCricleToArcPosition"; using Fn = Fn_GetRayFromCricleToArcPosition; };
    ::System::Void GetRayFromCricleToArcPosition(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETRAYFROMCRICLETOARCPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETRAYFROMCRICLETOARCPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawPosition { static constexpr ::std::uintptr_t rva = 0xF5A0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawPosition"; using Fn = Fn_get_RawPosition; };
    ::UnityEngine::Vector3 get_RawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GET_RAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GET_RAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RawPosition { static constexpr ::std::uintptr_t rva = 0xF5A02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawPosition"; using Fn = Fn_set_RawPosition; };
    ::System::Void set_RawPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_SET_RAWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_SET_RAWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalPosition { static constexpr ::std::uintptr_t rva = 0xF5A02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalPosition"; using Fn = Fn_get_FinalPosition; };
    ::UnityEngine::Vector3 get_FinalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GET_FINALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GET_FINALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCenterPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPos { static constexpr ::std::uintptr_t rva = 0xF5A08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCenterPos"; using Fn = Fn_GetCenterPos; };
    ::UnityEngine::Vector3 GetCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETCENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetAngle { static constexpr ::std::uintptr_t rva = 0xF5A0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAngle"; using Fn = Fn_GetAngle; };
    ::System::Single GetAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindNextNonDeathSectionStartDistance = ::System::Single (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FindNextNonDeathSectionStartDistance { static constexpr ::std::uintptr_t rva = 0xF5A0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindNextNonDeathSectionStartDistance"; using Fn = Fn_m_FindNextNonDeathSectionStartDistance; };
    ::System::Single m_FindNextNonDeathSectionStartDistance(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_FINDNEXTNONDEATHSECTIONSTARTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_FINDNEXTNONDEATHSECTIONSTARTDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOINFGPIIPO = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FOINFGPIIPO { static constexpr ::std::uintptr_t rva = 0xF5A0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOINFGPIIPO"; using Fn = Fn_FOINFGPIIPO; };
    ::System::Boolean FOINFGPIIPO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_FOINFGPIIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_FOINFGPIIPO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGMIJGJAJEK = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GGMIJGJAJEK { static constexpr ::std::uintptr_t rva = 0xF5A0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMIJGJAJEK"; using Fn = Fn_GGMIJGJAJEK; };
    ::System::Boolean GGMIJGJAJEK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GGMIJGJAJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GGMIJGJAJEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF59F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateCurve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateCurve { static constexpr ::std::uintptr_t rva = 0xF59F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateCurve"; using Fn = Fn_RecalculateCurve; };
    ::System::Void RecalculateCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_RECALCULATECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_RECALCULATECURVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyArc = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyArc { static constexpr ::std::uintptr_t rva = 0xF5A0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyArc"; using Fn = Fn_ApplyArc; };
    ::UnityEngine::Vector3 ApplyArc(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_APPLYARC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_APPLYARC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHIEFCBBHAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHIEFCBBHAE { static constexpr ::std::uintptr_t rva = 0xF5A0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIEFCBBHAE"; using Fn = Fn_KHIEFCBBHAE; };
    ::System::Void KHIEFCBBHAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_KHIEFCBBHAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_KHIEFCBBHAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCorrectedPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetCorrectedPosition { static constexpr ::std::uintptr_t rva = 0xF5A0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCorrectedPosition"; using Fn = Fn_GetCorrectedPosition; };
    ::UnityEngine::Vector3 GetCorrectedPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETCORRECTEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETCORRECTEDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDistanceRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDistanceRatio { static constexpr ::std::uintptr_t rva = 0xF59FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistanceRatio"; using Fn = Fn_GetDistanceRatio; };
    ::System::Single GetDistanceRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETDISTANCERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClosestOnArcProjectionToRay = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetClosestOnArcProjectionToRay { static constexpr ::std::uintptr_t rva = 0xF5A18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestOnArcProjectionToRay"; using Fn = Fn_GetClosestOnArcProjectionToRay; };
    ::System::Single GetClosestOnArcProjectionToRay(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETCLOSESTONARCPROJECTIONTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETCLOSESTONARCPROJECTIONTORAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBPOIIHNMCA = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IBPOIIHNMCA { static constexpr ::std::uintptr_t rva = 0xF5A1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPOIIHNMCA"; using Fn = Fn_IBPOIIHNMCA; };
    ::UnityEngine::Vector3 IBPOIIHNMCA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_IBPOIIHNMCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_IBPOIIHNMCA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BBIFAGCHFBC = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BBIFAGCHFBC { static constexpr ::std::uintptr_t rva = 0xF5A1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIFAGCHFBC"; using Fn = Fn_BBIFAGCHFBC; };
    ::System::Single BBIFAGCHFBC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_BBIFAGCHFBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_BBIFAGCHFBC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNearestPositionRatio = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetNearestPositionRatio { static constexpr ::std::uintptr_t rva = 0xF5A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNearestPositionRatio"; using Fn = Fn_GetNearestPositionRatio; };
    ::System::Single GetNearestPositionRatio(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETNEARESTPOSITIONRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETNEARESTPOSITIONRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcPositionByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcPositionByDistanceRatio { static constexpr ::std::uintptr_t rva = 0xF5A2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcPositionByDistanceRatio"; using Fn = Fn_CalcPositionByDistanceRatio; };
    ::UnityEngine::Vector3 CalcPositionByDistanceRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_CALCPOSITIONBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_CALCPOSITIONBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF5A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrsParams = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrsParams { static constexpr ::std::uintptr_t rva = 0xF5A2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrsParams"; using Fn = Fn_SetTrsParams; };
    ::System::Void SetTrsParams(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_SETTRSPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_SETTRSPARAMS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransferRotationNodeState = ::System::Void (*)(void*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*);
    struct Hook_TransferRotationNodeState { static constexpr ::std::uintptr_t rva = 0xF5A2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferRotationNodeState"; using Fn = Fn_TransferRotationNodeState; };
    ::System::Void TransferRotationNodeState(::CruiseOrbitBGCurvePlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_TRANSFERROTATIONNODESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_TRANSFERROTATIONNODESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextStepDistanceDelta = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetNextStepDistanceDelta { static constexpr ::std::uintptr_t rva = 0xF5A0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextStepDistanceDelta"; using Fn = Fn_GetNextStepDistanceDelta; };
    ::System::Single GetNextStepDistanceDelta(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETNEXTSTEPDISTANCEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETNEXTSTEPDISTANCEDELTA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRatio { static constexpr ::std::uintptr_t rva = 0xF5A29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRatio"; using Fn = Fn_GetCurrentRatio; };
    ::System::Single GetCurrentRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETCURRENTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETCURRENTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSpeed { static constexpr ::std::uintptr_t rva = 0xF5A2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSpeed"; using Fn = Fn_GetCurrentSpeed; };
    ::System::Single GetCurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_GETCURRENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_GETCURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBODNLOOJKE = ::System::Void (*)(void*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, const ::MethodInfo*);
    struct Hook_KBODNLOOJKE { static constexpr ::std::uintptr_t rva = 0xF5A0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBODNLOOJKE"; using Fn = Fn_KBODNLOOJKE; };
    ::System::Void KBODNLOOJKE(::Il2CppObject* a1, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRUISEORBITBGCURVEPLUGIN_KBODNLOOJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRUISEORBITBGCURVEPLUGIN_KBODNLOOJKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CruiseOrbitBGCurvePlugin) == 0x70, "CruiseOrbitBGCurvePlugin size mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, HardDeathArea) == 0x18, "CruiseOrbitBGCurvePlugin.HardDeathArea offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, SoftDeathArea) == 0x1C, "CruiseOrbitBGCurvePlugin.SoftDeathArea offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, RotationNode) == 0x20, "CruiseOrbitBGCurvePlugin.RotationNode offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, ONNGMOFINNI) == 0x28, "CruiseOrbitBGCurvePlugin.ONNGMOFINNI offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, OALIBGOLBPP) == 0x30, "CruiseOrbitBGCurvePlugin.OALIBGOLBPP offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, BADLGEKNFEA) == 0x38, "CruiseOrbitBGCurvePlugin.BADLGEKNFEA offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, KFDFKOGHIOD) == 0x48, "CruiseOrbitBGCurvePlugin.KFDFKOGHIOD offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, PCPPHCEDEKC) == 0x50, "CruiseOrbitBGCurvePlugin.PCPPHCEDEKC offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, NBHHGHCKICN) == 0x58, "CruiseOrbitBGCurvePlugin.NBHHGHCKICN offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, m_RawPosition_k_u_BackingField) == 0x60, "CruiseOrbitBGCurvePlugin.m_RawPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(CruiseOrbitBGCurvePlugin, IFLCBAKHCKJ) == 0x6C, "CruiseOrbitBGCurvePlugin.IFLCBAKHCKJ offset mismatch");
UNITYSDK_DIAG_POP
