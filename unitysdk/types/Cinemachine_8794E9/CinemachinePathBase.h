#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEPATHBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD9070)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPOS_OFFSET UNITYSDK_OFFSET(0x17DD81F0)
#define CINEMACHINE_CINEMACHINEPATHBASE_FINDCLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x17DD90C0)
#define CINEMACHINE_CINEMACHINEPATHBASE_MINUNIT_OFFSET UNITYSDK_OFFSET(0x17DD9870)
#define CINEMACHINE_CINEMACHINEPATHBASE_MAXUNIT_OFFSET UNITYSDK_OFFSET(0x17DD9900)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEUNIT_OFFSET UNITYSDK_OFFSET(0x17DD9AC0)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITIONATUNIT_OFFSET UNITYSDK_OFFSET(0x17DBDFE0)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENTATUNIT_OFFSET UNITYSDK_OFFSET(0x17DD9F70)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATIONATUNIT_OFFSET UNITYSDK_OFFSET(0x17DBE0A0)
#define CINEMACHINE_CINEMACHINEPATHBASE_INVALIDATEDISTANCECACHE_OFFSET UNITYSDK_OFFSET(0x17DD8060)
#define CINEMACHINE_CINEMACHINEPATHBASE_DISTANCECACHEISVALID_OFFSET UNITYSDK_OFFSET(0x17DDA030)
#define CINEMACHINE_CINEMACHINEPATHBASE_GET_PATHLENGTH_OFFSET UNITYSDK_OFFSET(0x17DD99B0)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPATHDISTANCE_OFFSET UNITYSDK_OFFSET(0x17DD9BC0)
#define CINEMACHINE_CINEMACHINEPATHBASE_TONATIVEPATHUNITS_OFFSET UNITYSDK_OFFSET(0x17DD9CA0)
#define CINEMACHINE_CINEMACHINEPATHBASE_FROMPATHNATIVEUNITS_OFFSET UNITYSDK_OFFSET(0x17DDA800)
#define CINEMACHINE_CINEMACHINEPATHBASE_RESAMPLEPATH_OFFSET UNITYSDK_OFFSET(0x17DDA1D0)

namespace Cinemachine {
namespace offsets {
struct CinemachinePathBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41407u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Resolution = 0x18u;
    static constexpr ::std::size_t kField_m_Appearance = 0x20u;
    static constexpr ::std::size_t kField_m_DistanceToPos = 0x28u;
    static constexpr ::std::size_t kField_m_PosToDistance = 0x30u;
    static constexpr ::std::size_t kField_m_CachedSampleSteps = 0x38u;
    static constexpr ::std::size_t kField_m_PathLength = 0x3Cu;
    static constexpr ::std::size_t kField_m_cachedPosStepSize = 0x40u;
    static constexpr ::std::size_t kField_m_cachedDistanceStepSize = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD9070u;
    static constexpr ::std::uintptr_t kRva_StandardizePos = 0x17DD81F0u;
    static constexpr int kSlot_StandardizePos = 7;
    static constexpr ::std::uintptr_t kRva_FindClosestPoint = 0x17DD90C0u;
    static constexpr int kSlot_FindClosestPoint = 11;
    static constexpr ::std::uintptr_t kRva_MinUnit = 0x17DD9870u;
    static constexpr ::std::uintptr_t kRva_MaxUnit = 0x17DD9900u;
    static constexpr ::std::uintptr_t kRva_StandardizeUnit = 0x17DD9AC0u;
    static constexpr int kSlot_StandardizeUnit = 12;
    static constexpr ::std::uintptr_t kRva_EvaluatePositionAtUnit = 0x17DBDFE0u;
    static constexpr ::std::uintptr_t kRva_EvaluateTangentAtUnit = 0x17DD9F70u;
    static constexpr ::std::uintptr_t kRva_EvaluateOrientationAtUnit = 0x17DBE0A0u;
    static constexpr ::std::uintptr_t kRva_InvalidateDistanceCache = 0x17DD8060u;
    static constexpr int kSlot_InvalidateDistanceCache = 14;
    static constexpr ::std::uintptr_t kRva_DistanceCacheIsValid = 0x17DDA030u;
    static constexpr ::std::uintptr_t kRva_get_PathLength = 0x17DD99B0u;
    static constexpr ::std::uintptr_t kRva_StandardizePathDistance = 0x17DD9BC0u;
    static constexpr ::std::uintptr_t kRva_ToNativePathUnits = 0x17DD9CA0u;
    static constexpr ::std::uintptr_t kRva_FromPathNativeUnits = 0x17DDA800u;
    static constexpr ::std::uintptr_t kRva_ResamplePath = 0x17DDA1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachinePathBase_TypeDefinitionIndex = 41407u;
#pragma pack(push, 1)
class CinemachinePathBase : public ::UnityEngine::MonoBehaviour {
public:
    using Appearance = ::Cinemachine::CinemachinePathBase__Appearance;
    using PositionUnits = ::Cinemachine::CinemachinePathBase__PositionUnits;
    ::System::Int32 m_Resolution; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Cinemachine::CinemachinePathBase__Appearance* m_Appearance; // 0x20
    ::Il2CppArray<::System::Single>* m_DistanceToPos; // 0x28
    ::Il2CppArray<::System::Single>* m_PosToDistance; // 0x30
    ::System::Int32 m_CachedSampleSteps; // 0x38
    ::System::Single m_PathLength; // 0x3C
    ::System::Single m_cachedPosStepSize; // 0x40
    ::System::Single m_cachedDistanceStepSize; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StandardizePos = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StandardizePos { static constexpr ::std::uintptr_t rva = 0x17DD81F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StandardizePos"; using Fn = Fn_StandardizePos; };
    ::System::Single StandardizePos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_StandardizePos(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FindClosestPoint = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindClosestPoint { static constexpr ::std::uintptr_t rva = 0x17DD90C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FindClosestPoint"; using Fn = Fn_FindClosestPoint; };
    ::System::Single FindClosestPoint(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_FINDCLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_FINDCLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Single CallVirtual_FindClosestPoint(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_MinUnit = ::System::Single (*)(void*, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_MinUnit { static constexpr ::std::uintptr_t rva = 0x17DD9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinUnit"; using Fn = Fn_MinUnit; };
    ::System::Single MinUnit(::Cinemachine::CinemachinePathBase__PositionUnits a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_MINUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_MINUNIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MaxUnit = ::System::Single (*)(void*, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_MaxUnit { static constexpr ::std::uintptr_t rva = 0x17DD9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxUnit"; using Fn = Fn_MaxUnit; };
    ::System::Single MaxUnit(::Cinemachine::CinemachinePathBase__PositionUnits a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_MAXUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_MAXUNIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StandardizeUnit = ::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_StandardizeUnit { static constexpr ::std::uintptr_t rva = 0x17DD9AC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "StandardizeUnit"; using Fn = Fn_StandardizeUnit; };
    ::System::Single StandardizeUnit(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEUNIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_StandardizeUnit(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_EvaluatePositionAtUnit = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_EvaluatePositionAtUnit { static constexpr ::std::uintptr_t rva = 0x17DBDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluatePositionAtUnit"; using Fn = Fn_EvaluatePositionAtUnit; };
    ::UnityEngine::Vector3 EvaluatePositionAtUnit(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITIONATUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITIONATUNIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EvaluateTangentAtUnit = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_EvaluateTangentAtUnit { static constexpr ::std::uintptr_t rva = 0x17DD9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateTangentAtUnit"; using Fn = Fn_EvaluateTangentAtUnit; };
    ::UnityEngine::Vector3 EvaluateTangentAtUnit(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENTATUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENTATUNIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EvaluateOrientationAtUnit = ::UnityEngine::Quaternion (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_EvaluateOrientationAtUnit { static constexpr ::std::uintptr_t rva = 0x17DBE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOrientationAtUnit"; using Fn = Fn_EvaluateOrientationAtUnit; };
    ::UnityEngine::Quaternion EvaluateOrientationAtUnit(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATIONATUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATIONATUNIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvalidateDistanceCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateDistanceCache { static constexpr ::std::uintptr_t rva = 0x17DD8060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "InvalidateDistanceCache"; using Fn = Fn_InvalidateDistanceCache; };
    ::System::Void InvalidateDistanceCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_INVALIDATEDISTANCECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_INVALIDATEDISTANCECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InvalidateDistanceCache() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DistanceCacheIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DistanceCacheIsValid { static constexpr ::std::uintptr_t rva = 0x17DDA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistanceCacheIsValid"; using Fn = Fn_DistanceCacheIsValid; };
    ::System::Boolean DistanceCacheIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_DISTANCECACHEISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_DISTANCECACHEISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathLength { static constexpr ::std::uintptr_t rva = 0x17DD99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathLength"; using Fn = Fn_get_PathLength; };
    ::System::Single get_PathLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_GET_PATHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_GET_PATHLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StandardizePathDistance = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StandardizePathDistance { static constexpr ::std::uintptr_t rva = 0x17DD9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StandardizePathDistance"; using Fn = Fn_StandardizePathDistance; };
    ::System::Single StandardizePathDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPATHDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPATHDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToNativePathUnits = ::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_ToNativePathUnits { static constexpr ::std::uintptr_t rva = 0x17DD9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativePathUnits"; using Fn = Fn_ToNativePathUnits; };
    ::System::Single ToNativePathUnits(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_TONATIVEPATHUNITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_TONATIVEPATHUNITS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FromPathNativeUnits = ::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*);
    struct Hook_FromPathNativeUnits { static constexpr ::std::uintptr_t rva = 0x17DDA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromPathNativeUnits"; using Fn = Fn_FromPathNativeUnits; };
    ::System::Single FromPathNativeUnits(::System::Single a1, ::Cinemachine::CinemachinePathBase__PositionUnits a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_FROMPATHNATIVEUNITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::Cinemachine::CinemachinePathBase__PositionUnits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_FROMPATHNATIVEUNITS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResamplePath = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResamplePath { static constexpr ::std::uintptr_t rva = 0x17DDA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResamplePath"; using Fn = Fn_ResamplePath; };
    ::System::Void ResamplePath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_RESAMPLEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_RESAMPLEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachinePathBase) == 0x48, "CinemachinePathBase size mismatch");
static_assert(offsetof(CinemachinePathBase, m_Resolution) == 0x18, "CinemachinePathBase.m_Resolution offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_Appearance) == 0x20, "CinemachinePathBase.m_Appearance offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_DistanceToPos) == 0x28, "CinemachinePathBase.m_DistanceToPos offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_PosToDistance) == 0x30, "CinemachinePathBase.m_PosToDistance offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_CachedSampleSteps) == 0x38, "CinemachinePathBase.m_CachedSampleSteps offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_PathLength) == 0x3C, "CinemachinePathBase.m_PathLength offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_cachedPosStepSize) == 0x40, "CinemachinePathBase.m_cachedPosStepSize offset mismatch");
static_assert(offsetof(CinemachinePathBase, m_cachedDistanceStepSize) == 0x44, "CinemachinePathBase.m_cachedDistanceStepSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
