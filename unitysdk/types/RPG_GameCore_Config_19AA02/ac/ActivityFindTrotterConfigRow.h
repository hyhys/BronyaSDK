#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40EA90)
#define RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40E550)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFindTrotterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12025u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Aim01 = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x20u;
    static constexpr ::std::size_t kField_ActivityID = 0x24u;
    static constexpr ::std::size_t kField_Result01 = 0x28u;
    static constexpr ::std::size_t kField_Aim02 = 0x38u;
    static constexpr ::std::size_t kField_StartSubMissionID = 0x48u;
    static constexpr ::std::size_t kField_RewardQuestID = 0x4Cu;
    static constexpr ::std::size_t kField_MissionID = 0x50u;
    static constexpr ::std::size_t kField_Title = 0x58u;
    static constexpr ::std::size_t kField_Result02 = 0x68u;
    static constexpr ::std::size_t kField_FinishSubMissionID = 0x78u;
    static constexpr ::std::size_t kField_Order = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40EA90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40E550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFindTrotterConfigRow_TypeDefinitionIndex = 12025u;
#pragma pack(push, 1)
class ActivityFindTrotterConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Aim01; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x20
    ::System::UInt32 ActivityID; // 0x24
    ::RPG::Client::TextID Result01; // 0x28
    ::RPG::Client::TextID Aim02; // 0x38
    ::System::UInt32 StartSubMissionID; // 0x48
    ::System::UInt32 RewardQuestID; // 0x4C
    ::System::UInt32 MissionID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Title; // 0x58
    ::RPG::Client::TextID Result02; // 0x68
    ::System::UInt32 FinishSubMissionID; // 0x78
    ::System::UInt32 Order; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFindTrotterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFindTrotterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFindTrotterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINDTROTTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFindTrotterConfigRow) == 0x80, "ActivityFindTrotterConfigRow size mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Aim01) == 0x10, "ActivityFindTrotterConfigRow.Aim01 offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, ActivityModuleID) == 0x20, "ActivityFindTrotterConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, ActivityID) == 0x24, "ActivityFindTrotterConfigRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Result01) == 0x28, "ActivityFindTrotterConfigRow.Result01 offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Aim02) == 0x38, "ActivityFindTrotterConfigRow.Aim02 offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, StartSubMissionID) == 0x48, "ActivityFindTrotterConfigRow.StartSubMissionID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, RewardQuestID) == 0x4C, "ActivityFindTrotterConfigRow.RewardQuestID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, MissionID) == 0x50, "ActivityFindTrotterConfigRow.MissionID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Title) == 0x58, "ActivityFindTrotterConfigRow.Title offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Result02) == 0x68, "ActivityFindTrotterConfigRow.Result02 offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, FinishSubMissionID) == 0x78, "ActivityFindTrotterConfigRow.FinishSubMissionID offset mismatch");
static_assert(offsetof(ActivityFindTrotterConfigRow, Order) == 0x7C, "ActivityFindTrotterConfigRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
