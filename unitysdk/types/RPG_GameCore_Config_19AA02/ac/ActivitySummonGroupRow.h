#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42B0E0)
#define RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42A760)

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12838u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterSkillList = 0x10u;
    static constexpr ::std::size_t kField_MasterImagePath = 0x18u;
    static constexpr ::std::size_t kField_AvatarSkillList = 0x20u;
    static constexpr ::std::size_t kField_MonsterMiddleIcon = 0x28u;
    static constexpr ::std::size_t kField_MonsterSkillDescList = 0x30u;
    static constexpr ::std::size_t kField_BackgroundTrashImageList = 0x38u;
    static constexpr ::std::size_t kField_OriginalMiniImagePath = 0x40u;
    static constexpr ::std::size_t kField_OriginalImagePath = 0x48u;
    static constexpr ::std::size_t kField_ImagePath = 0x50u;
    static constexpr ::std::size_t kField_MiniImagePath = 0x58u;
    static constexpr ::std::size_t kField_MonsterImagePath = 0x60u;
    static constexpr ::std::size_t kField_OriginalStageName = 0x68u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x78u;
    static constexpr ::std::size_t kField_MappingInfo = 0x7Cu;
    static constexpr ::std::size_t kField_StageName = 0x80u;
    static constexpr ::std::size_t kField_Desc = 0x90u;
    static constexpr ::std::size_t kField_MonsterName = 0xA0u;
    static constexpr ::std::size_t kField_EntranceID = 0xB0u;
    static constexpr ::std::size_t kField_MazeBuffID = 0xB4u;
    static constexpr ::std::size_t kField_MonsterDesc = 0xB8u;
    static constexpr ::std::size_t kField_GroupID = 0xC8u;
    static constexpr ::std::size_t kField_SubMissionID = 0xCCu;
    static constexpr ::std::size_t kField_OriginalDesc = 0xD0u;
    static constexpr ::std::size_t kField_MonsterEventID = 0xE0u;
    static constexpr ::std::size_t kField_GotoID = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42B0E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonGroupRow_TypeDefinitionIndex = 12838u;
#pragma pack(push, 1)
class ActivitySummonGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MonsterSkillList; // 0x10
    ::Il2CppArray<::System::String*>* MasterImagePath; // 0x18
    ::Il2CppArray<::System::UInt32>* AvatarSkillList; // 0x20
    ::System::String* MonsterMiddleIcon; // 0x28
    ::Il2CppArray<::RPG::Client::TextID>* MonsterSkillDescList; // 0x30
    ::Il2CppArray<::System::String*>* BackgroundTrashImageList; // 0x38
    ::System::String* OriginalMiniImagePath; // 0x40
    ::System::String* OriginalImagePath; // 0x48
    ::System::String* ImagePath; // 0x50
    ::System::String* MiniImagePath; // 0x58
    ::System::String* MonsterImagePath; // 0x60
    ::RPG::Client::TextID OriginalStageName; // 0x68
    ::System::UInt32 ActivityModuleID; // 0x78
    ::System::UInt32 MappingInfo; // 0x7C
    ::RPG::Client::TextID StageName; // 0x80
    ::RPG::Client::TextID Desc; // 0x90
    ::RPG::Client::TextID MonsterName; // 0xA0
    ::System::UInt32 EntranceID; // 0xB0
    ::System::UInt32 MazeBuffID; // 0xB4
    ::RPG::Client::TextID MonsterDesc; // 0xB8
    ::System::UInt32 GroupID; // 0xC8
    ::System::UInt32 SubMissionID; // 0xCC
    ::RPG::Client::TextID OriginalDesc; // 0xD0
    ::System::UInt32 MonsterEventID; // 0xE0
    ::System::UInt32 GotoID; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivitySummonGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonGroupRow) == 0xE8, "ActivitySummonGroupRow size mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterSkillList) == 0x10, "ActivitySummonGroupRow.MonsterSkillList offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MasterImagePath) == 0x18, "ActivitySummonGroupRow.MasterImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, AvatarSkillList) == 0x20, "ActivitySummonGroupRow.AvatarSkillList offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterMiddleIcon) == 0x28, "ActivitySummonGroupRow.MonsterMiddleIcon offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterSkillDescList) == 0x30, "ActivitySummonGroupRow.MonsterSkillDescList offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, BackgroundTrashImageList) == 0x38, "ActivitySummonGroupRow.BackgroundTrashImageList offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, OriginalMiniImagePath) == 0x40, "ActivitySummonGroupRow.OriginalMiniImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, OriginalImagePath) == 0x48, "ActivitySummonGroupRow.OriginalImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, ImagePath) == 0x50, "ActivitySummonGroupRow.ImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MiniImagePath) == 0x58, "ActivitySummonGroupRow.MiniImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterImagePath) == 0x60, "ActivitySummonGroupRow.MonsterImagePath offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, OriginalStageName) == 0x68, "ActivitySummonGroupRow.OriginalStageName offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, ActivityModuleID) == 0x78, "ActivitySummonGroupRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MappingInfo) == 0x7C, "ActivitySummonGroupRow.MappingInfo offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, StageName) == 0x80, "ActivitySummonGroupRow.StageName offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, Desc) == 0x90, "ActivitySummonGroupRow.Desc offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterName) == 0xA0, "ActivitySummonGroupRow.MonsterName offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, EntranceID) == 0xB0, "ActivitySummonGroupRow.EntranceID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MazeBuffID) == 0xB4, "ActivitySummonGroupRow.MazeBuffID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterDesc) == 0xB8, "ActivitySummonGroupRow.MonsterDesc offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, GroupID) == 0xC8, "ActivitySummonGroupRow.GroupID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, SubMissionID) == 0xCC, "ActivitySummonGroupRow.SubMissionID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, OriginalDesc) == 0xD0, "ActivitySummonGroupRow.OriginalDesc offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, MonsterEventID) == 0xE0, "ActivitySummonGroupRow.MonsterEventID offset mismatch");
static_assert(offsetof(ActivitySummonGroupRow, GotoID) == 0xE4, "ActivitySummonGroupRow.GotoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
