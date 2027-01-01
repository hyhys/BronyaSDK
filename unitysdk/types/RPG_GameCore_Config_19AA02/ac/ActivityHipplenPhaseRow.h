#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F411EE0)
#define RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4119B0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12047u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatGrade = 0x10u;
    static constexpr ::std::size_t kField_DailyAgendaIDs = 0x18u;
    static constexpr ::std::size_t kField_MiniGameAreaPath = 0x20u;
    static constexpr ::std::size_t kField_UnlockAutoTrialConditions = 0x28u;
    static constexpr ::std::size_t kField_StatRange = 0x30u;
    static constexpr ::std::size_t kField_ActionPointsTotal = 0x38u;
    static constexpr ::std::size_t kField_ForwardTrialSubMissionID = 0x3Cu;
    static constexpr ::std::size_t kField_TrailTargetDesc = 0x40u;
    static constexpr ::std::size_t kField_CycleID = 0x50u;
    static constexpr ::std::size_t kField_TrialGameID = 0x54u;
    static constexpr ::std::size_t kField_GrowthPhaseID = 0x58u;
    static constexpr ::std::size_t kField_PhaseType = 0x5Cu;
    static constexpr ::std::size_t kField_ForwardTrialClosePage = 0x60u;
    static constexpr ::std::size_t kField_BackwardTrialClosePage = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F411EE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4119B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenPhaseRow_TypeDefinitionIndex = 12047u;
#pragma pack(push, 1)
class ActivityHipplenPhaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::KPHMLOHPAAD*>* StatGrade; // 0x10
    ::Il2CppArray<::System::UInt32>* DailyAgendaIDs; // 0x18
    ::System::String* MiniGameAreaPath; // 0x20
    ::Il2CppArray<::AOIOJIPNOAL*>* UnlockAutoTrialConditions; // 0x28
    ::Il2CppArray<::System::UInt32>* StatRange; // 0x30
    ::System::UInt32 ActionPointsTotal; // 0x38
    ::System::UInt32 ForwardTrialSubMissionID; // 0x3C
    ::RPG::Client::TextID TrailTargetDesc; // 0x40
    ::System::UInt32 CycleID; // 0x50
    ::System::UInt32 TrialGameID; // 0x54
    ::System::UInt32 GrowthPhaseID; // 0x58
    ::System::UInt32 PhaseType; // 0x5C
    ::System::Boolean ForwardTrialClosePage; // 0x60
    ::System::Boolean BackwardTrialClosePage; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F411EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4119B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenPhaseRow) == 0x68, "ActivityHipplenPhaseRow size mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, StatGrade) == 0x10, "ActivityHipplenPhaseRow.StatGrade offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, DailyAgendaIDs) == 0x18, "ActivityHipplenPhaseRow.DailyAgendaIDs offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, MiniGameAreaPath) == 0x20, "ActivityHipplenPhaseRow.MiniGameAreaPath offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, UnlockAutoTrialConditions) == 0x28, "ActivityHipplenPhaseRow.UnlockAutoTrialConditions offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, StatRange) == 0x30, "ActivityHipplenPhaseRow.StatRange offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, ActionPointsTotal) == 0x38, "ActivityHipplenPhaseRow.ActionPointsTotal offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, ForwardTrialSubMissionID) == 0x3C, "ActivityHipplenPhaseRow.ForwardTrialSubMissionID offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, TrailTargetDesc) == 0x40, "ActivityHipplenPhaseRow.TrailTargetDesc offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, CycleID) == 0x50, "ActivityHipplenPhaseRow.CycleID offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, TrialGameID) == 0x54, "ActivityHipplenPhaseRow.TrialGameID offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, GrowthPhaseID) == 0x58, "ActivityHipplenPhaseRow.GrowthPhaseID offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, PhaseType) == 0x5C, "ActivityHipplenPhaseRow.PhaseType offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, ForwardTrialClosePage) == 0x60, "ActivityHipplenPhaseRow.ForwardTrialClosePage offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseRow, BackwardTrialClosePage) == 0x61, "ActivityHipplenPhaseRow.BackwardTrialClosePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
