#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42DFF0)
#define RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42D910)

namespace RPG::GameCore {
namespace offsets {
struct ActivityTelevisionStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12932u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiniImagePath = 0x10u;
    static constexpr ::std::size_t kField_OriginalMiniImagePath = 0x18u;
    static constexpr ::std::size_t kField_OriginalOutlineImagePath = 0x20u;
    static constexpr ::std::size_t kField_ImagePath = 0x28u;
    static constexpr ::std::size_t kField_OriginalImagePath = 0x30u;
    static constexpr ::std::size_t kField_MissionID = 0x38u;
    static constexpr ::std::size_t kField_GotoID = 0x3Cu;
    static constexpr ::std::size_t kField_OriginalDesc = 0x40u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::size_t kField_StageName = 0x60u;
    static constexpr ::std::size_t kField_EntranceID = 0x70u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x74u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x78u;
    static constexpr ::std::size_t kField_MappingInfo = 0x7Cu;
    static constexpr ::std::size_t kField_TelevisionID = 0x80u;
    static constexpr ::std::size_t kField_Season = 0x84u;
    static constexpr ::std::size_t kField_ChannelName = 0x88u;
    static constexpr ::std::size_t kField_OriginalStageName = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42DFF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42D910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionStageRow_TypeDefinitionIndex = 12932u;
#pragma pack(push, 1)
class ActivityTelevisionStageRow : public ::Il2CppObject {
public:
    ::System::String* MiniImagePath; // 0x10
    ::System::String* OriginalMiniImagePath; // 0x18
    ::System::String* OriginalOutlineImagePath; // 0x20
    ::System::String* ImagePath; // 0x28
    ::System::String* OriginalImagePath; // 0x30
    ::System::UInt32 MissionID; // 0x38
    ::System::UInt32 GotoID; // 0x3C
    ::RPG::Client::TextID OriginalDesc; // 0x40
    ::RPG::Client::TextID Desc; // 0x50
    ::RPG::Client::TextID StageName; // 0x60
    ::System::UInt32 EntranceID; // 0x70
    ::System::UInt32 ActivityModuleID; // 0x74
    ::System::UInt32 QuestGroupID; // 0x78
    ::System::UInt32 MappingInfo; // 0x7C
    ::System::UInt32 TelevisionID; // 0x80
    ::System::UInt32 Season; // 0x84
    ::RPG::Client::TextID ChannelName; // 0x88
    ::RPG::Client::TextID OriginalStageName; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityTelevisionStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionStageRow) == 0xA8, "ActivityTelevisionStageRow size mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, MiniImagePath) == 0x10, "ActivityTelevisionStageRow.MiniImagePath offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, OriginalMiniImagePath) == 0x18, "ActivityTelevisionStageRow.OriginalMiniImagePath offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, OriginalOutlineImagePath) == 0x20, "ActivityTelevisionStageRow.OriginalOutlineImagePath offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, ImagePath) == 0x28, "ActivityTelevisionStageRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, OriginalImagePath) == 0x30, "ActivityTelevisionStageRow.OriginalImagePath offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, MissionID) == 0x38, "ActivityTelevisionStageRow.MissionID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, GotoID) == 0x3C, "ActivityTelevisionStageRow.GotoID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, OriginalDesc) == 0x40, "ActivityTelevisionStageRow.OriginalDesc offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, Desc) == 0x50, "ActivityTelevisionStageRow.Desc offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, StageName) == 0x60, "ActivityTelevisionStageRow.StageName offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, EntranceID) == 0x70, "ActivityTelevisionStageRow.EntranceID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, ActivityModuleID) == 0x74, "ActivityTelevisionStageRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, QuestGroupID) == 0x78, "ActivityTelevisionStageRow.QuestGroupID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, MappingInfo) == 0x7C, "ActivityTelevisionStageRow.MappingInfo offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, TelevisionID) == 0x80, "ActivityTelevisionStageRow.TelevisionID offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, Season) == 0x84, "ActivityTelevisionStageRow.Season offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, ChannelName) == 0x88, "ActivityTelevisionStageRow.ChannelName offset mismatch");
static_assert(offsetof(ActivityTelevisionStageRow, OriginalStageName) == 0x98, "ActivityTelevisionStageRow.OriginalStageName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
