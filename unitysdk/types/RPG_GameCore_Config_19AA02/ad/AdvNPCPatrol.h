#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PatrolMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCPATROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45FCA0)
#define RPG_GAMECORE_ADVNPCPATROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45FC60)
#define RPG_GAMECORE_ADVNPCPATROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45FCB0)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCPatrol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20960u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskMode = 0x18u;
    static constexpr ::std::size_t kField_DefaultMotionFlag = 0x1Cu;
    static constexpr ::std::size_t kField_StayOnWaypoint = 0x20u;
    static constexpr ::std::size_t kField_StayOnWaypointDuration = 0x24u;
    static constexpr ::std::size_t kField_StayOnWaypointDurationOverrideKey = 0x28u;
    static constexpr ::std::size_t kField_OnWaypointTask = 0x30u;
    static constexpr ::std::size_t kField_PerWaypointTask = 0x38u;
    static constexpr ::std::size_t kField_OverrideMotionFlag = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45FCA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45FC60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45FCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCPatrol_TypeDefinitionIndex = 20960u;
#pragma pack(push, 1)
class AdvNPCPatrol : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PatrolMode TaskMode; // 0x18
    ::RPG::GameCore::CharacterMotionFlag DefaultMotionFlag; // 0x1C
    ::System::Boolean StayOnWaypoint; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single StayOnWaypointDuration; // 0x24
    ::System::String* StayOnWaypointDurationOverrideKey; // 0x28
    ::RPG::GameCore::TaskConfig* OnWaypointTask; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::TaskConfig*>* PerWaypointTask; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::CharacterMotionFlag>* OverrideMotionFlag; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPATROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPATROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCPatrol**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCPatrol** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPATROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCPatrol**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPATROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCPatrol*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCPatrol* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCPATROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCPatrol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCPATROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCPatrol) == 0x48, "AdvNPCPatrol size mismatch");
static_assert(offsetof(AdvNPCPatrol, TaskMode) == 0x18, "AdvNPCPatrol.TaskMode offset mismatch");
static_assert(offsetof(AdvNPCPatrol, DefaultMotionFlag) == 0x1C, "AdvNPCPatrol.DefaultMotionFlag offset mismatch");
static_assert(offsetof(AdvNPCPatrol, StayOnWaypoint) == 0x20, "AdvNPCPatrol.StayOnWaypoint offset mismatch");
static_assert(offsetof(AdvNPCPatrol, StayOnWaypointDuration) == 0x24, "AdvNPCPatrol.StayOnWaypointDuration offset mismatch");
static_assert(offsetof(AdvNPCPatrol, StayOnWaypointDurationOverrideKey) == 0x28, "AdvNPCPatrol.StayOnWaypointDurationOverrideKey offset mismatch");
static_assert(offsetof(AdvNPCPatrol, OnWaypointTask) == 0x30, "AdvNPCPatrol.OnWaypointTask offset mismatch");
static_assert(offsetof(AdvNPCPatrol, PerWaypointTask) == 0x38, "AdvNPCPatrol.PerWaypointTask offset mismatch");
static_assert(offsetof(AdvNPCPatrol, OverrideMotionFlag) == 0x40, "AdvNPCPatrol.OverrideMotionFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
