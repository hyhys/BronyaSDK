#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x17043EE0)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17042DC0)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x17042F80)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17043130)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17043340)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17043390)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_PGEAINLJGKF_OFFSET UNITYSDK_OFFSET(0x17042FD0)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_AJPKKBEAMAB_OFFSET UNITYSDK_OFFSET(0x17043500)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_MIBPENDCIKE_OFFSET UNITYSDK_OFFSET(0x17043180)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FEHCGIBKICG_OFFSET UNITYSDK_OFFSET(0x170437C0)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FDCJJLAHJAF_OFFSET UNITYSDK_OFFSET(0x17043A70)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x17043C80)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTDISTANCE_OFFSET UNITYSDK_OFFSET(0x17043CD0)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTSEGMENTINDEX_OFFSET UNITYSDK_OFFSET(0x17043D20)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ADDPOINT_OFFSET UNITYSDK_OFFSET(0x17043D60)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_REMOVEPOINT_OFFSET UNITYSDK_OFFSET(0x17043E40)
#define ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0x17043420)

namespace EnviromentSystemV2Space {
namespace offsets {
struct PathController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51487u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Points = 0x18u;
    static constexpr ::std::size_t kField_MaxDistance = 0x20u;
    static constexpr ::std::size_t kField_broadcastCurve = 0x24u;
    static constexpr ::std::size_t kField_JMPLBPFAKME = 0x25u;
    static constexpr ::std::size_t kField_ShowDebugGizmos = 0x26u;
    static constexpr ::std::size_t kField_PathColor = 0x28u;
    static constexpr ::std::size_t kField_GizmoSize = 0x38u;
    static constexpr ::std::size_t kField_OELDIGFLKJH = 0x3Cu;
    static constexpr ::std::size_t kField_JJFBDJKBNPM = 0x40u;
    static constexpr ::std::size_t kField_BBELABMDJIP = 0x44u;
    static constexpr ::std::size_t kField_EFEDPMOPJBN = 0x48u;
    static constexpr ::std::size_t kField_FLOLNDOIEIF = 0x4Cu;
    static constexpr ::std::size_t kField_controlledEnvLocalVolumes = 0x50u;
    static constexpr ::std::size_t kField_targetEnvLocalVolume = 0x58u;
    static constexpr ::std::size_t kField_changeInterVal = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17043EE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17042DC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17042F80u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17043130u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17043340u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17043390u;
    static constexpr ::std::uintptr_t kRva_PGEAINLJGKF = 0x17042FD0u;
    static constexpr ::std::uintptr_t kRva_AJPKKBEAMAB = 0x17043500u;
    static constexpr ::std::uintptr_t kRva_MIBPENDCIKE = 0x17043180u;
    static constexpr ::std::uintptr_t kRva_FEHCGIBKICG = 0x170437C0u;
    static constexpr ::std::uintptr_t kRva_FDCJJLAHJAF = 0x17043A70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPercentage = 0x17043C80u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDistance = 0x17043CD0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSegmentIndex = 0x17043D20u;
    static constexpr ::std::uintptr_t kRva_AddPoint = 0x17043D60u;
    static constexpr ::std::uintptr_t kRva_RemovePoint = 0x17043E40u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0x17043420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathController_TypeDefinitionIndex = 51487u;
#pragma pack(push, 1)
class PathController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Vector3>* Points; // 0x18
    ::System::Single MaxDistance; // 0x20
    ::System::Boolean broadcastCurve; // 0x24
    ::System::Boolean JMPLBPFAKME; // 0x25
    ::System::Boolean ShowDebugGizmos; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::Color PathColor; // 0x28
    ::System::Single GizmoSize; // 0x38
    ::System::Single OELDIGFLKJH; // 0x3C
    ::System::Int32 JJFBDJKBNPM; // 0x40
    ::System::Single BBELABMDJIP; // 0x44
    ::System::Single EFEDPMOPJBN; // 0x48
    ::System::Single FLOLNDOIEIF; // 0x4C
    ::Il2CppList<::EnvLocalVolume*>* controlledEnvLocalVolumes; // 0x50
    ::EnvLocalVolume* targetEnvLocalVolume; // 0x58
    ::System::Single changeInterVal; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17043EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17042DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17042F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17043130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17043340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17043390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGEAINLJGKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGEAINLJGKF { static constexpr ::std::uintptr_t rva = 0x17042FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEAINLJGKF"; using Fn = Fn_PGEAINLJGKF; };
    ::System::Void PGEAINLJGKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_PGEAINLJGKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_PGEAINLJGKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJPKKBEAMAB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AJPKKBEAMAB { static constexpr ::std::uintptr_t rva = 0x17043500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJPKKBEAMAB"; using Fn = Fn_AJPKKBEAMAB; };
    ::System::Void AJPKKBEAMAB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_AJPKKBEAMAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_AJPKKBEAMAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIBPENDCIKE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MIBPENDCIKE { static constexpr ::std::uintptr_t rva = 0x17043180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBPENDCIKE"; using Fn = Fn_MIBPENDCIKE; };
    ::System::Void MIBPENDCIKE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_MIBPENDCIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_MIBPENDCIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEHCGIBKICG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FEHCGIBKICG { static constexpr ::std::uintptr_t rva = 0x170437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHCGIBKICG"; using Fn = Fn_FEHCGIBKICG; };
    ::UnityEngine::Vector3 FEHCGIBKICG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FEHCGIBKICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FEHCGIBKICG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDCJJLAHJAF = ::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FDCJJLAHJAF { static constexpr ::std::uintptr_t rva = 0x17043A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCJJLAHJAF"; using Fn = Fn_FDCJJLAHJAF; };
    ::System::Single FDCJJLAHJAF(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FDCJJLAHJAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_FDCJJLAHJAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPercentage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPercentage { static constexpr ::std::uintptr_t rva = 0x17043C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPercentage"; using Fn = Fn_GetCurrentPercentage; };
    ::System::Single GetCurrentPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDistance { static constexpr ::std::uintptr_t rva = 0x17043CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDistance"; using Fn = Fn_GetCurrentDistance; };
    ::System::Single GetCurrentDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSegmentIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSegmentIndex { static constexpr ::std::uintptr_t rva = 0x17043D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSegmentIndex"; using Fn = Fn_GetCurrentSegmentIndex; };
    ::System::Int32 GetCurrentSegmentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTSEGMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_GETCURRENTSEGMENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddPoint { static constexpr ::std::uintptr_t rva = 0x17043D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoint"; using Fn = Fn_AddPoint; };
    ::System::Void AddPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ADDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_ADDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemovePoint { static constexpr ::std::uintptr_t rva = 0x17043E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePoint"; using Fn = Fn_RemovePoint; };
    ::System::Void RemovePoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_REMOVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_REMOVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0x17043420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PATHCONTROLLER_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathController) == 0x68, "PathController size mismatch");
static_assert(offsetof(PathController, Points) == 0x18, "PathController.Points offset mismatch");
static_assert(offsetof(PathController, MaxDistance) == 0x20, "PathController.MaxDistance offset mismatch");
static_assert(offsetof(PathController, broadcastCurve) == 0x24, "PathController.broadcastCurve offset mismatch");
static_assert(offsetof(PathController, JMPLBPFAKME) == 0x25, "PathController.JMPLBPFAKME offset mismatch");
static_assert(offsetof(PathController, ShowDebugGizmos) == 0x26, "PathController.ShowDebugGizmos offset mismatch");
static_assert(offsetof(PathController, PathColor) == 0x28, "PathController.PathColor offset mismatch");
static_assert(offsetof(PathController, GizmoSize) == 0x38, "PathController.GizmoSize offset mismatch");
static_assert(offsetof(PathController, OELDIGFLKJH) == 0x3C, "PathController.OELDIGFLKJH offset mismatch");
static_assert(offsetof(PathController, JJFBDJKBNPM) == 0x40, "PathController.JJFBDJKBNPM offset mismatch");
static_assert(offsetof(PathController, BBELABMDJIP) == 0x44, "PathController.BBELABMDJIP offset mismatch");
static_assert(offsetof(PathController, EFEDPMOPJBN) == 0x48, "PathController.EFEDPMOPJBN offset mismatch");
static_assert(offsetof(PathController, FLOLNDOIEIF) == 0x4C, "PathController.FLOLNDOIEIF offset mismatch");
static_assert(offsetof(PathController, controlledEnvLocalVolumes) == 0x50, "PathController.controlledEnvLocalVolumes offset mismatch");
static_assert(offsetof(PathController, targetEnvLocalVolume) == 0x58, "PathController.targetEnvLocalVolume offset mismatch");
static_assert(offsetof(PathController, changeInterVal) == 0x60, "PathController.changeInterVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
