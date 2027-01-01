#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

#define RVO_SIMULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xBA419B0)
#define RVO_SIMULATOR_GET_NEIGHBORHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xBA40380)
#define RVO_SIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xBA40390)
#define RVO_SIMULATOR_ADDAGENT_OFFSET UNITYSDK_OFFSET(0xBA403A0)
#define RVO_SIMULATOR_ADDAGENT_OFFSET_2 UNITYSDK_OFFSET(0xBA3B860)
#define RVO_SIMULATOR_ADDOBSTACLE_OFFSET UNITYSDK_OFFSET(0xBA3EB20)
#define RVO_SIMULATOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xBA3E300)
#define RVO_SIMULATOR_DOSTEP_OFFSET UNITYSDK_OFFSET(0xBA3E400)
#define RVO_SIMULATOR_GETAGENTAGENTNEIGHBOR_OFFSET UNITYSDK_OFFSET(0xBA40910)
#define RVO_SIMULATOR_GETAGENTMAXNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA3D8E0)
#define RVO_SIMULATOR_GETAGENTMAXSPEED_OFFSET UNITYSDK_OFFSET(0xBA3D360)
#define RVO_SIMULATOR_GETAGENTNEIGHBORDIST_OFFSET UNITYSDK_OFFSET(0xBA3D620)
#define RVO_SIMULATOR_GETAGENTNUMAGENTNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA40B60)
#define RVO_SIMULATOR_GETAGENTNUMOBSTACLENEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA40D90)
#define RVO_SIMULATOR_GETAGENTOBSTACLENEIGHBOR_OFFSET UNITYSDK_OFFSET(0xBA40FC0)
#define RVO_SIMULATOR_GETAGENTORCALINES_OFFSET UNITYSDK_OFFSET(0xBA41210)
#define RVO_SIMULATOR_GETAGENTPOSITION_OFFSET UNITYSDK_OFFSET(0xBA3C010)
#define RVO_SIMULATOR_GETAGENTPREFVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C570)
#define RVO_SIMULATOR_GETAGENTHEIGHT_OFFSET UNITYSDK_OFFSET(0xBA3C860)
#define RVO_SIMULATOR_GETAGENTRADIUS_OFFSET UNITYSDK_OFFSET(0xBA3CB20)
#define RVO_SIMULATOR_GETAGENTTIMEHORIZON_OFFSET UNITYSDK_OFFSET(0xBA3CDE0)
#define RVO_SIMULATOR_GETAGENTTIMEHORIZONOBST_OFFSET UNITYSDK_OFFSET(0xBA3D0A0)
#define RVO_SIMULATOR_GETAGENTVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C2C0)
#define RVO_SIMULATOR_GETGLOBALTIME_OFFSET UNITYSDK_OFFSET(0xBA41350)
#define RVO_SIMULATOR_GETNUMAGENTS_OFFSET UNITYSDK_OFFSET(0xBA407C0)
#define RVO_SIMULATOR_GETNUMOBSTACLEVERTICES_OFFSET UNITYSDK_OFFSET(0xBA41360)
#define RVO_SIMULATOR_GETNUMWORKERS_OFFSET UNITYSDK_OFFSET(0xBA41490)
#define RVO_SIMULATOR_GETOBSTACLEVERTEX_OFFSET UNITYSDK_OFFSET(0xBA414A0)
#define RVO_SIMULATOR_GETNEXTOBSTACLEVERTEXNO_OFFSET UNITYSDK_OFFSET(0xBA415E0)
#define RVO_SIMULATOR_GETPREVOBSTACLEVERTEXNO_OFFSET UNITYSDK_OFFSET(0xBA41730)
#define RVO_SIMULATOR_GETTIMESTEP_OFFSET UNITYSDK_OFFSET(0xBA41880)
#define RVO_SIMULATOR_PROCESSOBSTACLES_OFFSET UNITYSDK_OFFSET(0xBA400C0)
#define RVO_SIMULATOR_QUERYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xBA41890)
#define RVO_SIMULATOR_SETAGENTDEFAULTS_OFFSET UNITYSDK_OFFSET(0xBA418C0)
#define RVO_SIMULATOR_SETAGENTMAXNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA3DA20)
#define RVO_SIMULATOR_SETAGENTMAXSPEED_OFFSET UNITYSDK_OFFSET(0xBA3D4A0)
#define RVO_SIMULATOR_SETAGENTNEIGHBORDIST_OFFSET UNITYSDK_OFFSET(0xBA3D760)
#define RVO_SIMULATOR_SETAGENTPOSITION_OFFSET UNITYSDK_OFFSET(0xBA3C150)
#define RVO_SIMULATOR_SETAGENTPREFVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C6F0)
#define RVO_SIMULATOR_SETAGENTHEIGHT_OFFSET UNITYSDK_OFFSET(0xBA3C9A0)
#define RVO_SIMULATOR_SETAGENTRADIUS_OFFSET UNITYSDK_OFFSET(0xBA3CC60)
#define RVO_SIMULATOR_SETAGENTTIMEHORIZON_OFFSET UNITYSDK_OFFSET(0xBA3CF20)
#define RVO_SIMULATOR_SETAGENTTIMEHORIZONOBST_OFFSET UNITYSDK_OFFSET(0xBA3D1E0)
#define RVO_SIMULATOR_SETAGENTVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C400)
#define RVO_SIMULATOR_SETGLOBALTIME_OFFSET UNITYSDK_OFFSET(0xBA41990)
#define RVO_SIMULATOR_SETNUMWORKERS_OFFSET UNITYSDK_OFFSET(0xBA40780)
#define RVO_SIMULATOR_SETTIMESTEP_OFFSET UNITYSDK_OFFSET(0xBA419A0)
#define RVO_SIMULATOR_ONAGENTADDED_OFFSET UNITYSDK_OFFSET(0xBA406C0)
#define RVO_SIMULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xBA3E020)

namespace RVO {
namespace offsets {
struct Simulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47898u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doneEvents_ = 0x10u;
    static constexpr ::std::size_t kField_kdTree_ = 0x18u;
    static constexpr ::std::size_t kField_obstacles_ = 0x20u;
    static constexpr ::std::size_t kField_agents_ = 0x28u;
    static constexpr ::std::size_t kField_defaultAgent_ = 0x30u;
    static constexpr ::std::size_t kField_workers_ = 0x38u;
    static constexpr ::std::size_t kField_numWorkers_ = 0x40u;
    static constexpr ::std::size_t kField__neighborHeightLimit_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_globalTime_ = 0x48u;
    static constexpr ::std::size_t kField_timeStep_ = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA419B0u;
    static constexpr ::std::uintptr_t kRva_get_neighborHeightLimit = 0xBA40380u;
    static constexpr ::std::uintptr_t kRva_set_neighborHeightLimit = 0xBA40390u;
    static constexpr ::std::uintptr_t kRva_addAgent = 0xBA403A0u;
    static constexpr ::std::uintptr_t kRva_addAgent_2 = 0xBA3B860u;
    static constexpr ::std::uintptr_t kRva_addObstacle = 0xBA3EB20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBA3E300u;
    static constexpr ::std::uintptr_t kRva_doStep = 0xBA3E400u;
    static constexpr ::std::uintptr_t kRva_getAgentAgentNeighbor = 0xBA40910u;
    static constexpr ::std::uintptr_t kRva_getAgentMaxNeighbors = 0xBA3D8E0u;
    static constexpr ::std::uintptr_t kRva_getAgentMaxSpeed = 0xBA3D360u;
    static constexpr ::std::uintptr_t kRva_getAgentNeighborDist = 0xBA3D620u;
    static constexpr ::std::uintptr_t kRva_getAgentNumAgentNeighbors = 0xBA40B60u;
    static constexpr ::std::uintptr_t kRva_getAgentNumObstacleNeighbors = 0xBA40D90u;
    static constexpr ::std::uintptr_t kRva_getAgentObstacleNeighbor = 0xBA40FC0u;
    static constexpr ::std::uintptr_t kRva_getAgentOrcaLines = 0xBA41210u;
    static constexpr ::std::uintptr_t kRva_getAgentPosition = 0xBA3C010u;
    static constexpr ::std::uintptr_t kRva_getAgentPrefVelocity = 0xBA3C570u;
    static constexpr ::std::uintptr_t kRva_getAgentHeight = 0xBA3C860u;
    static constexpr ::std::uintptr_t kRva_getAgentRadius = 0xBA3CB20u;
    static constexpr ::std::uintptr_t kRva_getAgentTimeHorizon = 0xBA3CDE0u;
    static constexpr ::std::uintptr_t kRva_getAgentTimeHorizonObst = 0xBA3D0A0u;
    static constexpr ::std::uintptr_t kRva_getAgentVelocity = 0xBA3C2C0u;
    static constexpr ::std::uintptr_t kRva_getGlobalTime = 0xBA41350u;
    static constexpr ::std::uintptr_t kRva_getNumAgents = 0xBA407C0u;
    static constexpr ::std::uintptr_t kRva_getNumObstacleVertices = 0xBA41360u;
    static constexpr ::std::uintptr_t kRva_GetNumWorkers = 0xBA41490u;
    static constexpr ::std::uintptr_t kRva_getObstacleVertex = 0xBA414A0u;
    static constexpr ::std::uintptr_t kRva_getNextObstacleVertexNo = 0xBA415E0u;
    static constexpr ::std::uintptr_t kRva_getPrevObstacleVertexNo = 0xBA41730u;
    static constexpr ::std::uintptr_t kRva_getTimeStep = 0xBA41880u;
    static constexpr ::std::uintptr_t kRva_processObstacles = 0xBA400C0u;
    static constexpr ::std::uintptr_t kRva_queryVisibility = 0xBA41890u;
    static constexpr ::std::uintptr_t kRva_setAgentDefaults = 0xBA418C0u;
    static constexpr ::std::uintptr_t kRva_setAgentMaxNeighbors = 0xBA3DA20u;
    static constexpr ::std::uintptr_t kRva_setAgentMaxSpeed = 0xBA3D4A0u;
    static constexpr ::std::uintptr_t kRva_setAgentNeighborDist = 0xBA3D760u;
    static constexpr ::std::uintptr_t kRva_setAgentPosition = 0xBA3C150u;
    static constexpr ::std::uintptr_t kRva_setAgentPrefVelocity = 0xBA3C6F0u;
    static constexpr ::std::uintptr_t kRva_setAgentHeight = 0xBA3C9A0u;
    static constexpr ::std::uintptr_t kRva_setAgentRadius = 0xBA3CC60u;
    static constexpr ::std::uintptr_t kRva_setAgentTimeHorizon = 0xBA3CF20u;
    static constexpr ::std::uintptr_t kRva_setAgentTimeHorizonObst = 0xBA3D1E0u;
    static constexpr ::std::uintptr_t kRva_setAgentVelocity = 0xBA3C400u;
    static constexpr ::std::uintptr_t kRva_setGlobalTime = 0xBA41990u;
    static constexpr ::std::uintptr_t kRva_SetNumWorkers = 0xBA40780u;
    static constexpr ::std::uintptr_t kRva_setTimeStep = 0xBA419A0u;
    static constexpr ::std::uintptr_t kRva_m_OnAgentAdded = 0xBA406C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xBA3E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Simulator_TypeDefinitionIndex = 47898u;
#pragma pack(push, 1)
class Simulator : public ::Il2CppObject {
public:
    using Worker = ::RVO::Simulator__Worker;
    ::Il2CppArray<::System::Threading::ManualResetEvent*>* doneEvents_; // 0x10
    ::RVO::KdTree* kdTree_; // 0x18
    ::Il2CppObject* obstacles_; // 0x20
    ::Il2CppObject* agents_; // 0x28
    ::RVO::Agent* defaultAgent_; // 0x30
    ::Il2CppArray<::RVO::Simulator__Worker*>* workers_; // 0x38
    ::System::Int32 numWorkers_; // 0x40
    ::System::Single _neighborHeightLimit_k_u_BackingField; // 0x44
    ::System::Single globalTime_; // 0x48
    ::System::Single timeStep_; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA419B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_neighborHeightLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_neighborHeightLimit { static constexpr ::std::uintptr_t rva = 0xBA40380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_neighborHeightLimit"; using Fn = Fn_get_neighborHeightLimit; };
    ::System::Single get_neighborHeightLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GET_NEIGHBORHEIGHTLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GET_NEIGHBORHEIGHTLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_neighborHeightLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_neighborHeightLimit { static constexpr ::std::uintptr_t rva = 0xBA40390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_neighborHeightLimit"; using Fn = Fn_set_neighborHeightLimit; };
    ::System::Void set_neighborHeightLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_addAgent = ::System::Int32 (*)(void*, ::RVO::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_addAgent { static constexpr ::std::uintptr_t rva = 0xBA403A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addAgent"; using Fn = Fn_addAgent; };
    ::System::Int32 addAgent(::RVO::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_ADDAGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RVO::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_ADDAGENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addAgent_2 = ::System::Int32 (*)(void*, ::RVO::Vector2, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_addAgent_2 { static constexpr ::std::uintptr_t rva = 0xBA3B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addAgent"; using Fn = Fn_addAgent_2; };
    ::System::Int32 addAgent_2(::RVO::Vector2 a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::RVO::Vector2 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_ADDAGENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RVO::Vector2, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_ADDAGENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_addObstacle = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_addObstacle { static constexpr ::std::uintptr_t rva = 0xBA3EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addObstacle"; using Fn = Fn_addObstacle; };
    ::System::Int32 addObstacle(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_ADDOBSTACLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_ADDOBSTACLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBA3E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_doStep = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_doStep { static constexpr ::std::uintptr_t rva = 0xBA3E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "doStep"; using Fn = Fn_doStep; };
    ::System::Single doStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_DOSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_DOSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getAgentAgentNeighbor = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentAgentNeighbor { static constexpr ::std::uintptr_t rva = 0xBA40910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentAgentNeighbor"; using Fn = Fn_getAgentAgentNeighbor; };
    ::System::Int32 getAgentAgentNeighbor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTAGENTNEIGHBOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTAGENTNEIGHBOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getAgentMaxNeighbors = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentMaxNeighbors { static constexpr ::std::uintptr_t rva = 0xBA3D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentMaxNeighbors"; using Fn = Fn_getAgentMaxNeighbors; };
    ::System::Int32 getAgentMaxNeighbors(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTMAXNEIGHBORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTMAXNEIGHBORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentMaxSpeed = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentMaxSpeed { static constexpr ::std::uintptr_t rva = 0xBA3D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentMaxSpeed"; using Fn = Fn_getAgentMaxSpeed; };
    ::System::Single getAgentMaxSpeed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTMAXSPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentNeighborDist = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentNeighborDist { static constexpr ::std::uintptr_t rva = 0xBA3D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentNeighborDist"; using Fn = Fn_getAgentNeighborDist; };
    ::System::Single getAgentNeighborDist(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTNEIGHBORDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTNEIGHBORDIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentNumAgentNeighbors = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentNumAgentNeighbors { static constexpr ::std::uintptr_t rva = 0xBA40B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentNumAgentNeighbors"; using Fn = Fn_getAgentNumAgentNeighbors; };
    ::System::Int32 getAgentNumAgentNeighbors(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTNUMAGENTNEIGHBORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTNUMAGENTNEIGHBORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentNumObstacleNeighbors = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentNumObstacleNeighbors { static constexpr ::std::uintptr_t rva = 0xBA40D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentNumObstacleNeighbors"; using Fn = Fn_getAgentNumObstacleNeighbors; };
    ::System::Int32 getAgentNumObstacleNeighbors(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTNUMOBSTACLENEIGHBORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTNUMOBSTACLENEIGHBORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentObstacleNeighbor = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentObstacleNeighbor { static constexpr ::std::uintptr_t rva = 0xBA40FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentObstacleNeighbor"; using Fn = Fn_getAgentObstacleNeighbor; };
    ::System::Int32 getAgentObstacleNeighbor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTOBSTACLENEIGHBOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTOBSTACLENEIGHBOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getAgentOrcaLines = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentOrcaLines { static constexpr ::std::uintptr_t rva = 0xBA41210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentOrcaLines"; using Fn = Fn_getAgentOrcaLines; };
    ::Il2CppObject* getAgentOrcaLines(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTORCALINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTORCALINES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentPosition = ::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentPosition { static constexpr ::std::uintptr_t rva = 0xBA3C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentPosition"; using Fn = Fn_getAgentPosition; };
    ::RVO::Vector2 getAgentPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentPrefVelocity = ::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentPrefVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentPrefVelocity"; using Fn = Fn_getAgentPrefVelocity; };
    ::RVO::Vector2 getAgentPrefVelocity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTPREFVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTPREFVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentHeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentHeight { static constexpr ::std::uintptr_t rva = 0xBA3C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentHeight"; using Fn = Fn_getAgentHeight; };
    ::System::Single getAgentHeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentRadius = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentRadius { static constexpr ::std::uintptr_t rva = 0xBA3CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentRadius"; using Fn = Fn_getAgentRadius; };
    ::System::Single getAgentRadius(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTRADIUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentTimeHorizon = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentTimeHorizon { static constexpr ::std::uintptr_t rva = 0xBA3CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentTimeHorizon"; using Fn = Fn_getAgentTimeHorizon; };
    ::System::Single getAgentTimeHorizon(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTTIMEHORIZON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTTIMEHORIZON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentTimeHorizonObst = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentTimeHorizonObst { static constexpr ::std::uintptr_t rva = 0xBA3D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentTimeHorizonObst"; using Fn = Fn_getAgentTimeHorizonObst; };
    ::System::Single getAgentTimeHorizonObst(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTTIMEHORIZONOBST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTTIMEHORIZONOBST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getAgentVelocity = ::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getAgentVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAgentVelocity"; using Fn = Fn_getAgentVelocity; };
    ::RVO::Vector2 getAgentVelocity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETAGENTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETAGENTVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getGlobalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_getGlobalTime { static constexpr ::std::uintptr_t rva = 0xBA41350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getGlobalTime"; using Fn = Fn_getGlobalTime; };
    ::System::Single getGlobalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETGLOBALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETGLOBALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getNumAgents = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getNumAgents { static constexpr ::std::uintptr_t rva = 0xBA407C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getNumAgents"; using Fn = Fn_getNumAgents; };
    ::System::Int32 getNumAgents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETNUMAGENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETNUMAGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getNumObstacleVertices = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getNumObstacleVertices { static constexpr ::std::uintptr_t rva = 0xBA41360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getNumObstacleVertices"; using Fn = Fn_getNumObstacleVertices; };
    ::System::Int32 getNumObstacleVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETNUMOBSTACLEVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETNUMOBSTACLEVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumWorkers = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumWorkers { static constexpr ::std::uintptr_t rva = 0xBA41490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumWorkers"; using Fn = Fn_GetNumWorkers; };
    ::System::Int32 GetNumWorkers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETNUMWORKERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETNUMWORKERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getObstacleVertex = ::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getObstacleVertex { static constexpr ::std::uintptr_t rva = 0xBA414A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getObstacleVertex"; using Fn = Fn_getObstacleVertex; };
    ::RVO::Vector2 getObstacleVertex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETOBSTACLEVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETOBSTACLEVERTEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getNextObstacleVertexNo = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getNextObstacleVertexNo { static constexpr ::std::uintptr_t rva = 0xBA415E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getNextObstacleVertexNo"; using Fn = Fn_getNextObstacleVertexNo; };
    ::System::Int32 getNextObstacleVertexNo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETNEXTOBSTACLEVERTEXNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETNEXTOBSTACLEVERTEXNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getPrevObstacleVertexNo = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getPrevObstacleVertexNo { static constexpr ::std::uintptr_t rva = 0xBA41730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getPrevObstacleVertexNo"; using Fn = Fn_getPrevObstacleVertexNo; };
    ::System::Int32 getPrevObstacleVertexNo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETPREVOBSTACLEVERTEXNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETPREVOBSTACLEVERTEXNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getTimeStep = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_getTimeStep { static constexpr ::std::uintptr_t rva = 0xBA41880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getTimeStep"; using Fn = Fn_getTimeStep; };
    ::System::Single getTimeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_GETTIMESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_GETTIMESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_processObstacles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_processObstacles { static constexpr ::std::uintptr_t rva = 0xBA400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "processObstacles"; using Fn = Fn_processObstacles; };
    ::System::Void processObstacles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_PROCESSOBSTACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_PROCESSOBSTACLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_queryVisibility = ::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_queryVisibility { static constexpr ::std::uintptr_t rva = 0xBA41890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "queryVisibility"; using Fn = Fn_queryVisibility; };
    ::System::Boolean queryVisibility(::RVO::Vector2 a1, ::RVO::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_QUERYVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_QUERYVISIBILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_setAgentDefaults = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_setAgentDefaults { static constexpr ::std::uintptr_t rva = 0xBA418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentDefaults"; using Fn = Fn_setAgentDefaults; };
    ::System::Void setAgentDefaults(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::RVO::Vector2 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTDEFAULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTDEFAULTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_setAgentMaxNeighbors = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_setAgentMaxNeighbors { static constexpr ::std::uintptr_t rva = 0xBA3DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentMaxNeighbors"; using Fn = Fn_setAgentMaxNeighbors; };
    ::System::Void setAgentMaxNeighbors(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTMAXNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTMAXNEIGHBORS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentMaxSpeed = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentMaxSpeed { static constexpr ::std::uintptr_t rva = 0xBA3D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentMaxSpeed"; using Fn = Fn_setAgentMaxSpeed; };
    ::System::Void setAgentMaxSpeed(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTMAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTMAXSPEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentNeighborDist = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentNeighborDist { static constexpr ::std::uintptr_t rva = 0xBA3D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentNeighborDist"; using Fn = Fn_setAgentNeighborDist; };
    ::System::Void setAgentNeighborDist(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTNEIGHBORDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTNEIGHBORDIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentPosition = ::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_setAgentPosition { static constexpr ::std::uintptr_t rva = 0xBA3C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentPosition"; using Fn = Fn_setAgentPosition; };
    ::System::Void setAgentPosition(::System::Int32 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentPrefVelocity = ::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_setAgentPrefVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentPrefVelocity"; using Fn = Fn_setAgentPrefVelocity; };
    ::System::Void setAgentPrefVelocity(::System::Int32 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTPREFVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTPREFVELOCITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentHeight = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentHeight { static constexpr ::std::uintptr_t rva = 0xBA3C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentHeight"; using Fn = Fn_setAgentHeight; };
    ::System::Void setAgentHeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTHEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentRadius = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentRadius { static constexpr ::std::uintptr_t rva = 0xBA3CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentRadius"; using Fn = Fn_setAgentRadius; };
    ::System::Void setAgentRadius(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTRADIUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentTimeHorizon = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentTimeHorizon { static constexpr ::std::uintptr_t rva = 0xBA3CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentTimeHorizon"; using Fn = Fn_setAgentTimeHorizon; };
    ::System::Void setAgentTimeHorizon(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTTIMEHORIZON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTTIMEHORIZON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentTimeHorizonObst = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setAgentTimeHorizonObst { static constexpr ::std::uintptr_t rva = 0xBA3D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentTimeHorizonObst"; using Fn = Fn_setAgentTimeHorizonObst; };
    ::System::Void setAgentTimeHorizonObst(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTTIMEHORIZONOBST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTTIMEHORIZONOBST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setAgentVelocity = ::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_setAgentVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setAgentVelocity"; using Fn = Fn_setAgentVelocity; };
    ::System::Void setAgentVelocity(::System::Int32 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETAGENTVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETAGENTVELOCITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setGlobalTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_setGlobalTime { static constexpr ::std::uintptr_t rva = 0xBA41990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setGlobalTime"; using Fn = Fn_setGlobalTime; };
    ::System::Void setGlobalTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETGLOBALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETGLOBALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNumWorkers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNumWorkers { static constexpr ::std::uintptr_t rva = 0xBA40780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumWorkers"; using Fn = Fn_SetNumWorkers; };
    ::System::Void SetNumWorkers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETNUMWORKERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETNUMWORKERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setTimeStep = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_setTimeStep { static constexpr ::std::uintptr_t rva = 0xBA419A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setTimeStep"; using Fn = Fn_setTimeStep; };
    ::System::Void setTimeStep(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_SETTIMESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_SETTIMESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAgentAdded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAgentAdded { static constexpr ::std::uintptr_t rva = 0xBA406C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAgentAdded"; using Fn = Fn_m_OnAgentAdded; };
    ::System::Void m_OnAgentAdded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_ONAGENTADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_ONAGENTADDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RVO::Simulator* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xBA3E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RVO::Simulator* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RVO::Simulator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Simulator) == 0x50, "Simulator size mismatch");
static_assert(offsetof(Simulator, doneEvents_) == 0x10, "Simulator.doneEvents_ offset mismatch");
static_assert(offsetof(Simulator, kdTree_) == 0x18, "Simulator.kdTree_ offset mismatch");
static_assert(offsetof(Simulator, obstacles_) == 0x20, "Simulator.obstacles_ offset mismatch");
static_assert(offsetof(Simulator, agents_) == 0x28, "Simulator.agents_ offset mismatch");
static_assert(offsetof(Simulator, defaultAgent_) == 0x30, "Simulator.defaultAgent_ offset mismatch");
static_assert(offsetof(Simulator, workers_) == 0x38, "Simulator.workers_ offset mismatch");
static_assert(offsetof(Simulator, numWorkers_) == 0x40, "Simulator.numWorkers_ offset mismatch");
static_assert(offsetof(Simulator, _neighborHeightLimit_k_u_BackingField) == 0x44, "Simulator._neighborHeightLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(Simulator, globalTime_) == 0x48, "Simulator.globalTime_ offset mismatch");
static_assert(offsetof(Simulator, timeStep_) == 0x4C, "Simulator.timeStep_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
