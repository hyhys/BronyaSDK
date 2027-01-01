#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachinePathBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINESMOOTHPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x17DDBDF0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MINPOS_OFFSET UNITYSDK_OFFSET(0x17DDAE20)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MAXPOS_OFFSET UNITYSDK_OFFSET(0x17DDAE30)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_GET_LOOPED_OFFSET UNITYSDK_OFFSET(0x17DDAE70)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_GET_DISTANCECACHESAMPLESTEPSPERSEGMENT_OFFSET UNITYSDK_OFFSET(0x17DDAE80)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DDAE90)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_RESET_OFFSET UNITYSDK_OFFSET(0x17DDAED0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_INVALIDATEDISTANCECACHE_OFFSET UNITYSDK_OFFSET(0x17DDAEB0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_UPDATECONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0x17DDAF80)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_GETBOUNDINGINDICES_OFFSET UNITYSDK_OFFSET(0x17DDB1B0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0x17DDB260)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATETANGENT_OFFSET UNITYSDK_OFFSET(0x17DDB510)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17DDB8F0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_ROLLAROUNDFORWARD_OFFSET UNITYSDK_OFFSET(0x17DDBD90)

namespace Cinemachine {
namespace offsets {
struct CinemachineSmoothPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41336u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Looped = 0x48u;
    static constexpr ::std::size_t kField_m_Waypoints = 0x50u;
    static constexpr ::std::size_t kField_m_ControlPoints1 = 0x58u;
    static constexpr ::std::size_t kField_m_ControlPoints2 = 0x60u;
    static constexpr ::std::size_t kField_m_IsLoopedCache = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DDBDF0u;
    static constexpr ::std::uintptr_t kRva_get_MinPos = 0x17DDAE20u;
    static constexpr int kSlot_get_MinPos = 4;
    static constexpr ::std::uintptr_t kRva_get_MaxPos = 0x17DDAE30u;
    static constexpr int kSlot_get_MaxPos = 5;
    static constexpr ::std::uintptr_t kRva_get_Looped = 0x17DDAE70u;
    static constexpr int kSlot_get_Looped = 6;
    static constexpr ::std::uintptr_t kRva_get_DistanceCacheSampleStepsPerSegment = 0x17DDAE80u;
    static constexpr int kSlot_get_DistanceCacheSampleStepsPerSegment = 13;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DDAE90u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DDAED0u;
    static constexpr ::std::uintptr_t kRva_InvalidateDistanceCache = 0x17DDAEB0u;
    static constexpr int kSlot_InvalidateDistanceCache = 14;
    static constexpr ::std::uintptr_t kRva_UpdateControlPoints = 0x17DDAF80u;
    static constexpr ::std::uintptr_t kRva_GetBoundingIndices = 0x17DDB1B0u;
    static constexpr ::std::uintptr_t kRva_EvaluatePosition = 0x17DDB260u;
    static constexpr int kSlot_EvaluatePosition = 8;
    static constexpr ::std::uintptr_t kRva_EvaluateTangent = 0x17DDB510u;
    static constexpr int kSlot_EvaluateTangent = 9;
    static constexpr ::std::uintptr_t kRva_EvaluateOrientation = 0x17DDB8F0u;
    static constexpr int kSlot_EvaluateOrientation = 10;
    static constexpr ::std::uintptr_t kRva_RollAroundForward = 0x17DDBD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineSmoothPath_TypeDefinitionIndex = 41336u;
#pragma pack(push, 1)
class CinemachineSmoothPath : public ::Cinemachine::CinemachinePathBase {
public:
    using Waypoint = ::Cinemachine::CinemachineSmoothPath__Waypoint;
    ::System::Boolean m_Looped; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppArray<::Cinemachine::CinemachineSmoothPath__Waypoint>* m_Waypoints; // 0x50
    ::Il2CppArray<::Cinemachine::CinemachineSmoothPath__Waypoint>* m_ControlPoints1; // 0x58
    ::Il2CppArray<::Cinemachine::CinemachineSmoothPath__Waypoint>* m_ControlPoints2; // 0x60
    ::System::Boolean m_IsLoopedCache; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DDBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinPos = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinPos { static constexpr ::std::uintptr_t rva = 0x17DDAE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MinPos"; using Fn = Fn_get_MinPos; };
    ::System::Single get_MinPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MINPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MINPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MinPos() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaxPos = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPos { static constexpr ::std::uintptr_t rva = 0x17DDAE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaxPos"; using Fn = Fn_get_MaxPos; };
    ::System::Single get_MaxPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MAXPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_GET_MAXPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MaxPos() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Looped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Looped { static constexpr ::std::uintptr_t rva = 0x17DDAE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Looped"; using Fn = Fn_get_Looped; };
    ::System::Boolean get_Looped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_GET_LOOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_GET_LOOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Looped() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DistanceCacheSampleStepsPerSegment = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceCacheSampleStepsPerSegment { static constexpr ::std::uintptr_t rva = 0x17DDAE80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_DistanceCacheSampleStepsPerSegment"; using Fn = Fn_get_DistanceCacheSampleStepsPerSegment; };
    ::System::Int32 get_DistanceCacheSampleStepsPerSegment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_GET_DISTANCECACHESAMPLESTEPSPERSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_GET_DISTANCECACHESAMPLESTEPSPERSEGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_DistanceCacheSampleStepsPerSegment() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DDAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DDAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateDistanceCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateDistanceCache { static constexpr ::std::uintptr_t rva = 0x17DDAEB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "InvalidateDistanceCache"; using Fn = Fn_InvalidateDistanceCache; };
    ::System::Void InvalidateDistanceCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_INVALIDATEDISTANCECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_INVALIDATEDISTANCECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InvalidateDistanceCache() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_UpdateControlPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateControlPoints { static constexpr ::std::uintptr_t rva = 0x17DDAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateControlPoints"; using Fn = Fn_UpdateControlPoints; };
    ::System::Void UpdateControlPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_UPDATECONTROLPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_UPDATECONTROLPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoundingIndices = ::System::Single (*)(void*, ::System::Single, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetBoundingIndices { static constexpr ::std::uintptr_t rva = 0x17DDB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundingIndices"; using Fn = Fn_GetBoundingIndices; };
    ::System::Single GetBoundingIndices(::System::Single a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_GETBOUNDINGINDICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_GETBOUNDINGINDICES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EvaluatePosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluatePosition { static constexpr ::std::uintptr_t rva = 0x17DDB260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EvaluatePosition"; using Fn = Fn_EvaluatePosition; };
    ::UnityEngine::Vector3 EvaluatePosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_EvaluatePosition(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EvaluateTangent = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateTangent { static constexpr ::std::uintptr_t rva = 0x17DDB510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EvaluateTangent"; using Fn = Fn_EvaluateTangent; };
    ::UnityEngine::Vector3 EvaluateTangent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATETANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATETANGENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_EvaluateTangent(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EvaluateOrientation = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateOrientation { static constexpr ::std::uintptr_t rva = 0x17DDB8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EvaluateOrientation"; using Fn = Fn_EvaluateOrientation; };
    ::UnityEngine::Quaternion EvaluateOrientation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_EVALUATEORIENTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_EvaluateOrientation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RollAroundForward = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RollAroundForward { static constexpr ::std::uintptr_t rva = 0x17DDBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RollAroundForward"; using Fn = Fn_RollAroundForward; };
    ::UnityEngine::Quaternion RollAroundForward(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_ROLLAROUNDFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_ROLLAROUNDFORWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineSmoothPath) == 0x70, "CinemachineSmoothPath size mismatch");
static_assert(offsetof(CinemachineSmoothPath, m_Looped) == 0x48, "CinemachineSmoothPath.m_Looped offset mismatch");
static_assert(offsetof(CinemachineSmoothPath, m_Waypoints) == 0x50, "CinemachineSmoothPath.m_Waypoints offset mismatch");
static_assert(offsetof(CinemachineSmoothPath, m_ControlPoints1) == 0x58, "CinemachineSmoothPath.m_ControlPoints1 offset mismatch");
static_assert(offsetof(CinemachineSmoothPath, m_ControlPoints2) == 0x60, "CinemachineSmoothPath.m_ControlPoints2 offset mismatch");
static_assert(offsetof(CinemachineSmoothPath, m_IsLoopedCache) == 0x68, "CinemachineSmoothPath.m_IsLoopedCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
