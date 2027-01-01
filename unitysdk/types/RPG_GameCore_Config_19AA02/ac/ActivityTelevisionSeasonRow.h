#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42D900)
#define RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42D640)

namespace RPG::GameCore {
namespace offsets {
struct ActivityTelevisionSeasonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12934u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffLevelIconPathList = 0x10u;
    static constexpr ::std::size_t kField_BuffLevelDefaultBackgroundPath = 0x18u;
    static constexpr ::std::size_t kField_BuffLevelBackgroundPathList = 0x20u;
    static constexpr ::std::size_t kField_LastStageQuest = 0x28u;
    static constexpr ::std::size_t kField_LevelMessageSubmission = 0x2Cu;
    static constexpr ::std::size_t kField_Season = 0x30u;
    static constexpr ::std::size_t kField_FirstMainMissionID = 0x34u;
    static constexpr ::std::size_t kField_LastStage = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42D900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionSeasonRow_TypeDefinitionIndex = 12934u;
#pragma pack(push, 1)
class ActivityTelevisionSeasonRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* BuffLevelIconPathList; // 0x10
    ::System::String* BuffLevelDefaultBackgroundPath; // 0x18
    ::Il2CppArray<::System::String*>* BuffLevelBackgroundPathList; // 0x20
    ::System::UInt32 LastStageQuest; // 0x28
    ::System::UInt32 LevelMessageSubmission; // 0x2C
    ::System::UInt32 Season; // 0x30
    ::System::UInt32 FirstMainMissionID; // 0x34
    ::System::UInt32 LastStage; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionSeasonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityTelevisionSeasonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionSeasonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONSEASONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionSeasonRow) == 0x40, "ActivityTelevisionSeasonRow size mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, BuffLevelIconPathList) == 0x10, "ActivityTelevisionSeasonRow.BuffLevelIconPathList offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, BuffLevelDefaultBackgroundPath) == 0x18, "ActivityTelevisionSeasonRow.BuffLevelDefaultBackgroundPath offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, BuffLevelBackgroundPathList) == 0x20, "ActivityTelevisionSeasonRow.BuffLevelBackgroundPathList offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, LastStageQuest) == 0x28, "ActivityTelevisionSeasonRow.LastStageQuest offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, LevelMessageSubmission) == 0x2C, "ActivityTelevisionSeasonRow.LevelMessageSubmission offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, Season) == 0x30, "ActivityTelevisionSeasonRow.Season offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, FirstMainMissionID) == 0x34, "ActivityTelevisionSeasonRow.FirstMainMissionID offset mismatch");
static_assert(offsetof(ActivityTelevisionSeasonRow, LastStage) == 0x38, "ActivityTelevisionSeasonRow.LastStage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
