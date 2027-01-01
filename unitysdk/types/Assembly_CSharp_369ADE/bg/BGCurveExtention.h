#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BGCURVEEXTENTION_CTOR_OFFSET UNITYSDK_OFFSET(0xC20E7C0)
#define BGCURVEEXTENTION_GET_CURBGCURVE_OFFSET UNITYSDK_OFFSET(0xC20C690)
#define BGCURVEEXTENTION_CFODGAMPMIK_OFFSET UNITYSDK_OFFSET(0xC20C740)
#define BGCURVEEXTENTION_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC20C8F0)
#define BGCURVEEXTENTION_GETDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20C990)
#define BGCURVEEXTENTION_GETDISTANCE_OFFSET_2 UNITYSDK_OFFSET(0xC20C9F0)
#define BGCURVEEXTENTION_GETPOSITIONINFOBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20CA50)
#define BGCURVEEXTENTION_GETCLOSESTPOSITIONINFO_OFFSET UNITYSDK_OFFSET(0xC20D4F0)
#define BGCURVEEXTENTION_GETNORMALBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20D690)
#define BGCURVEEXTENTION_GETTANGENTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20D3A0)
#define BGCURVEEXTENTION_GETPOSITIONBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20CCC0)
#define BGCURVEEXTENTION_GETLENGTHBYSTARTEND_OFFSET UNITYSDK_OFFSET(0xC20DB10)
#define BGCURVEEXTENTION_GETQUATERNIONBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20D430)
#define BGCURVEEXTENTION_GETTWIRLANGLEBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20E430)
#define BGCURVEEXTENTION_GETTWIRLTYPEBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC20D9C0)
#define BGCURVEEXTENTION_EICDINKHBDC_OFFSET UNITYSDK_OFFSET(0xC20E710)

namespace offsets {
struct BGCurveExtention_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49140u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EulerChanges = 0x18u;
    static constexpr ::std::size_t kField_MGEIOLNGKAJ = 0x20u;
    static constexpr ::std::size_t kField_OIGJNAIAEDJ = 0x28u;
    static constexpr ::std::size_t kField_RoadWidth = 0x30u;
    static constexpr ::std::size_t kField_RoadDistance = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20E7C0u;
    static constexpr ::std::uintptr_t kRva_get_CurBGCurve = 0xC20C690u;
    static constexpr ::std::uintptr_t kRva_CFODGAMPMIK = 0xC20C740u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xC20C8F0u;
    static constexpr ::std::uintptr_t kRva_GetDistance = 0xC20C990u;
    static constexpr int kSlot_GetDistance = 4;
    static constexpr ::std::uintptr_t kRva_GetDistance_2 = 0xC20C9F0u;
    static constexpr int kSlot_GetDistance_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetPositionInfoByDistance = 0xC20CA50u;
    static constexpr int kSlot_GetPositionInfoByDistance = 6;
    static constexpr ::std::uintptr_t kRva_GetClosestPositionInfo = 0xC20D4F0u;
    static constexpr int kSlot_GetClosestPositionInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetNormalByDistance = 0xC20D690u;
    static constexpr int kSlot_GetNormalByDistance = 8;
    static constexpr ::std::uintptr_t kRva_GetTangentByDistance = 0xC20D3A0u;
    static constexpr int kSlot_GetTangentByDistance = 9;
    static constexpr ::std::uintptr_t kRva_GetPositionByDistance = 0xC20CCC0u;
    static constexpr int kSlot_GetPositionByDistance = 10;
    static constexpr ::std::uintptr_t kRva_GetLengthByStartEnd = 0xC20DB10u;
    static constexpr ::std::uintptr_t kRva_GetQuaternionByDistance = 0xC20D430u;
    static constexpr ::std::uintptr_t kRva_GetTwirlAngleByDistance = 0xC20E430u;
    static constexpr ::std::uintptr_t kRva_GetTwirlTypeByDistance = 0xC20D9C0u;
    static constexpr ::std::uintptr_t kRva_EICDINKHBDC = 0xC20E710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveExtention_TypeDefinitionIndex = 49140u;
#pragma pack(push, 1)
class BGCurveExtention : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::CurveEulerAngle*>* EulerChanges; // 0x18
    ::BansheeGz::BGSpline::Curve::BGCurve* MGEIOLNGKAJ; // 0x20
    ::BansheeGz::BGSpline::Components::BGCcMath* OIGJNAIAEDJ; // 0x28
    ::System::Single RoadWidth; // 0x30
    ::System::Single RoadDistance; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBGCurve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBGCurve { static constexpr ::std::uintptr_t rva = 0xC20C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBGCurve"; using Fn = Fn_get_CurBGCurve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_CurBGCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GET_CURBGCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GET_CURBGCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFODGAMPMIK = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_CFODGAMPMIK { static constexpr ::std::uintptr_t rva = 0xC20C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFODGAMPMIK"; using Fn = Fn_CFODGAMPMIK; };
    ::BansheeGz::BGSpline::Components::BGCcMath* CFODGAMPMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_CFODGAMPMIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_CFODGAMPMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xC20C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDistance { static constexpr ::std::uintptr_t rva = 0xC20C990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance; };
    ::System::Single GetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDistance_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDistance_2 { static constexpr ::std::uintptr_t rva = 0xC20C9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance_2; };
    ::System::Single GetDistance_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETDISTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETDISTANCE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistance_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPositionInfoByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPositionInfoByDistance { static constexpr ::std::uintptr_t rva = 0xC20CA50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPositionInfoByDistance"; using Fn = Fn_GetPositionInfoByDistance; };
    ::UnityEngine::Vector3 GetPositionInfoByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETPOSITIONINFOBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETPOSITIONINFOBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetPositionInfoByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetClosestPositionInfo = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetClosestPositionInfo { static constexpr ::std::uintptr_t rva = 0xC20D4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetClosestPositionInfo"; using Fn = Fn_GetClosestPositionInfo; };
    ::UnityEngine::Vector3 GetClosestPositionInfo(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETCLOSESTPOSITIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETCLOSESTPOSITIONINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetClosestPositionInfo(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetNormalByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetNormalByDistance { static constexpr ::std::uintptr_t rva = 0xC20D690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNormalByDistance"; using Fn = Fn_GetNormalByDistance; };
    ::UnityEngine::Vector3 GetNormalByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETNORMALBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETNORMALBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetNormalByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetTangentByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTangentByDistance { static constexpr ::std::uintptr_t rva = 0xC20D3A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetTangentByDistance"; using Fn = Fn_GetTangentByDistance; };
    ::UnityEngine::Vector3 GetTangentByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETTANGENTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETTANGENTBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTangentByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetPositionByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPositionByDistance { static constexpr ::std::uintptr_t rva = 0xC20CCC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetPositionByDistance"; using Fn = Fn_GetPositionByDistance; };
    ::UnityEngine::Vector3 GetPositionByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETPOSITIONBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETPOSITIONBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetPositionByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetLengthByStartEnd = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetLengthByStartEnd { static constexpr ::std::uintptr_t rva = 0xC20DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLengthByStartEnd"; using Fn = Fn_GetLengthByStartEnd; };
    ::System::Single GetLengthByStartEnd(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETLENGTHBYSTARTEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETLENGTHBYSTARTEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetQuaternionByDistance = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetQuaternionByDistance { static constexpr ::std::uintptr_t rva = 0xC20D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuaternionByDistance"; using Fn = Fn_GetQuaternionByDistance; };
    ::UnityEngine::Quaternion GetQuaternionByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETQUATERNIONBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETQUATERNIONBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTwirlAngleByDistance = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTwirlAngleByDistance { static constexpr ::std::uintptr_t rva = 0xC20E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwirlAngleByDistance"; using Fn = Fn_GetTwirlAngleByDistance; };
    ::System::Single GetTwirlAngleByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETTWIRLANGLEBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETTWIRLANGLEBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTwirlTypeByDistance = ::CurveTwirlType (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTwirlTypeByDistance { static constexpr ::std::uintptr_t rva = 0xC20D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwirlTypeByDistance"; using Fn = Fn_GetTwirlTypeByDistance; };
    ::CurveTwirlType GetTwirlTypeByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_GETTWIRLTYPEBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CurveTwirlType (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_GETTWIRLTYPEBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EICDINKHBDC = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_EICDINKHBDC { static constexpr ::std::uintptr_t rva = 0xC20E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICDINKHBDC"; using Fn = Fn_EICDINKHBDC; };
    ::System::Single EICDINKHBDC(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCURVEEXTENTION_EICDINKHBDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCURVEEXTENTION_EICDINKHBDC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveExtention) == 0x38, "BGCurveExtention size mismatch");
static_assert(offsetof(BGCurveExtention, EulerChanges) == 0x18, "BGCurveExtention.EulerChanges offset mismatch");
static_assert(offsetof(BGCurveExtention, MGEIOLNGKAJ) == 0x20, "BGCurveExtention.MGEIOLNGKAJ offset mismatch");
static_assert(offsetof(BGCurveExtention, OIGJNAIAEDJ) == 0x28, "BGCurveExtention.OIGJNAIAEDJ offset mismatch");
static_assert(offsetof(BGCurveExtention, RoadWidth) == 0x30, "BGCurveExtention.RoadWidth offset mismatch");
static_assert(offsetof(BGCurveExtention, RoadDistance) == 0x34, "BGCurveExtention.RoadDistance offset mismatch");
UNITYSDK_DIAG_POP
