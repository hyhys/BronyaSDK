#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F990EC0)
#define RPG_GAMECORE_MUSICRHYTHMGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9903A0)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14786u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardTrackIDList = 0x10u;
    static constexpr ::std::size_t kField_LongInputUpTimeList = 0x18u;
    static constexpr ::std::size_t kField_BGMpath = 0x20u;
    static constexpr ::std::size_t kField_GroupCoverImgPath = 0x28u;
    static constexpr ::std::size_t kField_LongInputTimeList = 0x30u;
    static constexpr ::std::size_t kField_InputTimeList = 0x38u;
    static constexpr ::std::size_t kField_Index = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_MapName = 0x48u;
    static constexpr ::std::size_t kField_GroupName = 0x58u;
    static constexpr ::std::size_t kField_Phase = 0x68u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x6Cu;
    static constexpr ::std::size_t kField_EntityGroupMission = 0x70u;
    static constexpr ::std::size_t kField_EntityGroup = 0x74u;
    static constexpr ::std::size_t kField_GroupDesc = 0x78u;
    static constexpr ::std::size_t kField_MapInfoID = 0x88u;
    static constexpr ::std::size_t kField_GotoID = 0x8Cu;
    static constexpr ::std::size_t kField_TakeMissionID = 0x90u;
    static constexpr ::std::size_t kField_EntranceID = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F990EC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9903A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmGroupRow_TypeDefinitionIndex = 14786u;
#pragma pack(push, 1)
class MusicRhythmGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RewardTrackIDList; // 0x10
    ::Il2CppArray<::System::Single>* LongInputUpTimeList; // 0x18
    ::System::String* BGMpath; // 0x20
    ::System::String* GroupCoverImgPath; // 0x28
    ::Il2CppArray<::System::Single>* LongInputTimeList; // 0x30
    ::Il2CppArray<::System::Single>* InputTimeList; // 0x38
    ::System::UInt32 Index; // 0x40
    ::System::UInt32 ID; // 0x44
    ::RPG::Client::TextID MapName; // 0x48
    ::RPG::Client::TextID GroupName; // 0x58
    ::System::UInt32 Phase; // 0x68
    ::System::UInt32 UnlockSubMissionID; // 0x6C
    ::System::UInt32 EntityGroupMission; // 0x70
    ::System::UInt32 EntityGroup; // 0x74
    ::RPG::Client::TextID GroupDesc; // 0x78
    ::System::UInt32 MapInfoID; // 0x88
    ::System::UInt32 GotoID; // 0x8C
    ::System::UInt32 TakeMissionID; // 0x90
    ::System::UInt32 EntranceID; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F990EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9903A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmGroupRow) == 0x98, "MusicRhythmGroupRow size mismatch");
static_assert(offsetof(MusicRhythmGroupRow, RewardTrackIDList) == 0x10, "MusicRhythmGroupRow.RewardTrackIDList offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, LongInputUpTimeList) == 0x18, "MusicRhythmGroupRow.LongInputUpTimeList offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, BGMpath) == 0x20, "MusicRhythmGroupRow.BGMpath offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, GroupCoverImgPath) == 0x28, "MusicRhythmGroupRow.GroupCoverImgPath offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, LongInputTimeList) == 0x30, "MusicRhythmGroupRow.LongInputTimeList offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, InputTimeList) == 0x38, "MusicRhythmGroupRow.InputTimeList offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, Index) == 0x40, "MusicRhythmGroupRow.Index offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, ID) == 0x44, "MusicRhythmGroupRow.ID offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, MapName) == 0x48, "MusicRhythmGroupRow.MapName offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, GroupName) == 0x58, "MusicRhythmGroupRow.GroupName offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, Phase) == 0x68, "MusicRhythmGroupRow.Phase offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, UnlockSubMissionID) == 0x6C, "MusicRhythmGroupRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, EntityGroupMission) == 0x70, "MusicRhythmGroupRow.EntityGroupMission offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, EntityGroup) == 0x74, "MusicRhythmGroupRow.EntityGroup offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, GroupDesc) == 0x78, "MusicRhythmGroupRow.GroupDesc offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, MapInfoID) == 0x88, "MusicRhythmGroupRow.MapInfoID offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, GotoID) == 0x8C, "MusicRhythmGroupRow.GotoID offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, TakeMissionID) == 0x90, "MusicRhythmGroupRow.TakeMissionID offset mismatch");
static_assert(offsetof(MusicRhythmGroupRow, EntranceID) == 0x94, "MusicRhythmGroupRow.EntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
