#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

#define RVO_AGENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA309E0)
#define RVO_AGENT_COMPUTENEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA30AD0)
#define RVO_AGENT_COMPUTENEWVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA30DC0)
#define RVO_AGENT_INSERTAGENTNEIGHBOR_OFFSET UNITYSDK_OFFSET(0xBA35470)
#define RVO_AGENT_INSERTOBSTACLENEIGHBOR_OFFSET UNITYSDK_OFFSET(0xBA36000)
#define RVO_AGENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA36880)
#define RVO_AGENT_LINEARPROGRAM1_OFFSET UNITYSDK_OFFSET(0xBA368E0)
#define RVO_AGENT_LINEARPROGRAM2_OFFSET UNITYSDK_OFFSET(0xBA332D0)
#define RVO_AGENT_LINEARPROGRAM3_OFFSET UNITYSDK_OFFSET(0xBA338A0)

namespace RVO {
namespace offsets {
struct Agent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47884u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orcaLines_ = 0x10u;
    static constexpr ::std::size_t kField_obstacleNeighbors_ = 0x18u;
    static constexpr ::std::size_t kField_agentNeighbors_ = 0x20u;
    static constexpr ::std::size_t kField__simulator = 0x28u;
    static constexpr ::std::size_t kField_maxSpeed_ = 0x30u;
    static constexpr ::std::size_t kField_prefVelocity_ = 0x34u;
    static constexpr ::std::size_t kField_newVelocity_ = 0x3Cu;
    static constexpr ::std::size_t kField_radius_ = 0x44u;
    static constexpr ::std::size_t kField_id_ = 0x48u;
    static constexpr ::std::size_t kField_height_ = 0x4Cu;
    static constexpr ::std::size_t kField_timeHorizonObst_ = 0x50u;
    static constexpr ::std::size_t kField_velocity_ = 0x54u;
    static constexpr ::std::size_t kField_maxNeighbors_ = 0x5Cu;
    static constexpr ::std::size_t kField_neighborDist_ = 0x60u;
    static constexpr ::std::size_t kField_position_ = 0x64u;
    static constexpr ::std::size_t kField_timeHorizon_ = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA309E0u;
    static constexpr ::std::uintptr_t kRva_computeNeighbors = 0xBA30AD0u;
    static constexpr ::std::uintptr_t kRva_computeNewVelocity = 0xBA30DC0u;
    static constexpr ::std::uintptr_t kRva_insertAgentNeighbor = 0xBA35470u;
    static constexpr ::std::uintptr_t kRva_insertObstacleNeighbor = 0xBA36000u;
    static constexpr ::std::uintptr_t kRva_update = 0xBA36880u;
    static constexpr ::std::uintptr_t kRva_linearProgram1 = 0xBA368E0u;
    static constexpr ::std::uintptr_t kRva_linearProgram2 = 0xBA332D0u;
    static constexpr ::std::uintptr_t kRva_linearProgram3 = 0xBA338A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Agent_TypeDefinitionIndex = 47884u;
#pragma pack(push, 1)
class Agent : public ::Il2CppObject {
public:
    ::Il2CppObject* orcaLines_; // 0x10
    ::Il2CppObject* obstacleNeighbors_; // 0x18
    ::Il2CppObject* agentNeighbors_; // 0x20
    ::RVO::Simulator* _simulator; // 0x28
    ::System::Single maxSpeed_; // 0x30
    ::RVO::Vector2 prefVelocity_; // 0x34
    ::RVO::Vector2 newVelocity_; // 0x3C
    ::System::Single radius_; // 0x44
    ::System::Int32 id_; // 0x48
    ::System::Single height_; // 0x4C
    ::System::Single timeHorizonObst_; // 0x50
    ::RVO::Vector2 velocity_; // 0x54
    ::System::Int32 maxNeighbors_; // 0x5C
    ::System::Single neighborDist_; // 0x60
    ::RVO::Vector2 position_; // 0x64
    ::System::Single timeHorizon_; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RVO::Simulator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA309E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RVO::Simulator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Simulator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_computeNeighbors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_computeNeighbors { static constexpr ::std::uintptr_t rva = 0xBA30AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "computeNeighbors"; using Fn = Fn_computeNeighbors; };
    ::System::Void computeNeighbors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_COMPUTENEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_COMPUTENEIGHBORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_computeNewVelocity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_computeNewVelocity { static constexpr ::std::uintptr_t rva = 0xBA30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "computeNewVelocity"; using Fn = Fn_computeNewVelocity; };
    ::System::Void computeNewVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_COMPUTENEWVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_COMPUTENEWVELOCITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_insertAgentNeighbor = ::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, const ::MethodInfo*);
    struct Hook_insertAgentNeighbor { static constexpr ::std::uintptr_t rva = 0xBA35470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "insertAgentNeighbor"; using Fn = Fn_insertAgentNeighbor; };
    ::System::Void insertAgentNeighbor(::RVO::Agent* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_INSERTAGENTNEIGHBOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_INSERTAGENTNEIGHBOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_insertObstacleNeighbor = ::System::Void (*)(void*, ::RVO::Obstacle*, ::System::Single, const ::MethodInfo*);
    struct Hook_insertObstacleNeighbor { static constexpr ::std::uintptr_t rva = 0xBA36000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "insertObstacleNeighbor"; using Fn = Fn_insertObstacleNeighbor; };
    ::System::Void insertObstacleNeighbor(::RVO::Obstacle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_INSERTOBSTACLENEIGHBOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Obstacle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_INSERTOBSTACLENEIGHBOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_update { static constexpr ::std::uintptr_t rva = 0xBA36880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "update"; using Fn = Fn_update; };
    ::System::Void update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_linearProgram1 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::RVO::Vector2, ::System::Boolean, ::RVO::Vector2*, const ::MethodInfo*);
    struct Hook_linearProgram1 { static constexpr ::std::uintptr_t rva = 0xBA368E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "linearProgram1"; using Fn = Fn_linearProgram1; };
    ::System::Boolean linearProgram1(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, ::RVO::Vector2 a4, ::System::Boolean a5, ::RVO::Vector2* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_LINEARPROGRAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::RVO::Vector2, ::System::Boolean, ::RVO::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_LINEARPROGRAM1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_linearProgram2 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Single, ::RVO::Vector2, ::System::Boolean, ::RVO::Vector2*, const ::MethodInfo*);
    struct Hook_linearProgram2 { static constexpr ::std::uintptr_t rva = 0xBA332D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "linearProgram2"; using Fn = Fn_linearProgram2; };
    ::System::Int32 linearProgram2(::Il2CppObject* a1, ::System::Single a2, ::RVO::Vector2 a3, ::System::Boolean a4, ::RVO::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_LINEARPROGRAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Single, ::RVO::Vector2, ::System::Boolean, ::RVO::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_LINEARPROGRAM2_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_linearProgram3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Single, ::RVO::Vector2*, const ::MethodInfo*);
    struct Hook_linearProgram3 { static constexpr ::std::uintptr_t rva = 0xBA338A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "linearProgram3"; using Fn = Fn_linearProgram3; };
    ::System::Void linearProgram3(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::RVO::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_AGENT_LINEARPROGRAM3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Single, ::RVO::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_AGENT_LINEARPROGRAM3_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Agent) == 0x70, "Agent size mismatch");
static_assert(offsetof(Agent, orcaLines_) == 0x10, "Agent.orcaLines_ offset mismatch");
static_assert(offsetof(Agent, obstacleNeighbors_) == 0x18, "Agent.obstacleNeighbors_ offset mismatch");
static_assert(offsetof(Agent, agentNeighbors_) == 0x20, "Agent.agentNeighbors_ offset mismatch");
static_assert(offsetof(Agent, _simulator) == 0x28, "Agent._simulator offset mismatch");
static_assert(offsetof(Agent, maxSpeed_) == 0x30, "Agent.maxSpeed_ offset mismatch");
static_assert(offsetof(Agent, prefVelocity_) == 0x34, "Agent.prefVelocity_ offset mismatch");
static_assert(offsetof(Agent, newVelocity_) == 0x3C, "Agent.newVelocity_ offset mismatch");
static_assert(offsetof(Agent, radius_) == 0x44, "Agent.radius_ offset mismatch");
static_assert(offsetof(Agent, id_) == 0x48, "Agent.id_ offset mismatch");
static_assert(offsetof(Agent, height_) == 0x4C, "Agent.height_ offset mismatch");
static_assert(offsetof(Agent, timeHorizonObst_) == 0x50, "Agent.timeHorizonObst_ offset mismatch");
static_assert(offsetof(Agent, velocity_) == 0x54, "Agent.velocity_ offset mismatch");
static_assert(offsetof(Agent, maxNeighbors_) == 0x5C, "Agent.maxNeighbors_ offset mismatch");
static_assert(offsetof(Agent, neighborDist_) == 0x60, "Agent.neighborDist_ offset mismatch");
static_assert(offsetof(Agent, position_) == 0x64, "Agent.position_ offset mismatch");
static_assert(offsetof(Agent, timeHorizon_) == 0x6C, "Agent.timeHorizon_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
