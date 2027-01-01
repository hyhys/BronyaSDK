#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45F9F0)
#define RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45F9B0)
#define RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45FA00)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCOfficerLineupPatrol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20982u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StayOnWaypoint = 0x18u;
    static constexpr ::std::size_t kField_IsNeatlyPatrol = 0x19u;
    static constexpr ::std::size_t kField_StayOnWaypointDuration = 0x1Cu;
    static constexpr ::std::size_t kField_OnWaypointTask = 0x20u;
    static constexpr ::std::size_t kField_FallOutDistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45F9F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45F9B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCOfficerLineupPatrol_TypeDefinitionIndex = 20982u;
#pragma pack(push, 1)
class AdvNPCOfficerLineupPatrol : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean StayOnWaypoint; // 0x18
    ::System::Boolean IsNeatlyPatrol; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single StayOnWaypointDuration; // 0x1C
    ::RPG::GameCore::TaskConfig* OnWaypointTask; // 0x20
    ::System::Single FallOutDistance; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCOfficerLineupPatrol**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCOfficerLineupPatrol** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCOfficerLineupPatrol**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCOfficerLineupPatrol*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCOfficerLineupPatrol* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCOfficerLineupPatrol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCOFFICERLINEUPPATROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCOfficerLineupPatrol) == 0x30, "AdvNPCOfficerLineupPatrol size mismatch");
static_assert(offsetof(AdvNPCOfficerLineupPatrol, StayOnWaypoint) == 0x18, "AdvNPCOfficerLineupPatrol.StayOnWaypoint offset mismatch");
static_assert(offsetof(AdvNPCOfficerLineupPatrol, IsNeatlyPatrol) == 0x19, "AdvNPCOfficerLineupPatrol.IsNeatlyPatrol offset mismatch");
static_assert(offsetof(AdvNPCOfficerLineupPatrol, StayOnWaypointDuration) == 0x1C, "AdvNPCOfficerLineupPatrol.StayOnWaypointDuration offset mismatch");
static_assert(offsetof(AdvNPCOfficerLineupPatrol, OnWaypointTask) == 0x20, "AdvNPCOfficerLineupPatrol.OnWaypointTask offset mismatch");
static_assert(offsetof(AdvNPCOfficerLineupPatrol, FallOutDistance) == 0x28, "AdvNPCOfficerLineupPatrol.FallOutDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
