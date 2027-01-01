#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61EF20)
#define RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61E590)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13399u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabPicSelectPath = 0x10u;
    static constexpr ::std::size_t kField_BackGroundPath = 0x18u;
    static constexpr ::std::size_t kField_TabPicPath = 0x20u;
    static constexpr ::std::size_t kField_ThemePicPath = 0x28u;
    static constexpr ::std::size_t kField_ChallengeGroupType = 0x30u;
    static constexpr ::std::size_t kField_GroupName = 0x38u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x48u;
    static constexpr ::std::size_t kField_TierceID = 0x4Cu;
    static constexpr ::std::size_t kField_GlobalScheduleID = 0x50u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x54u;
    static constexpr ::std::size_t kField_PreMissionID = 0x58u;
    static constexpr ::std::size_t kField_GroupID = 0x5Cu;
    static constexpr ::std::size_t kField_WorldID = 0x60u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x64u;
    static constexpr ::std::size_t kField_RewardLineGroupID = 0x68u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61EF20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61E590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupConfigRow_TypeDefinitionIndex = 13399u;
#pragma pack(push, 1)
class ChallengeGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* TabPicSelectPath; // 0x10
    ::System::String* BackGroundPath; // 0x18
    ::System::String* TabPicPath; // 0x20
    ::System::String* ThemePicPath; // 0x28
    ::RPG::GameCore::ChallengeGroupType ChallengeGroupType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID GroupName; // 0x38
    ::System::UInt32 MazeBuffID; // 0x48
    ::System::UInt32 TierceID; // 0x4C
    ::System::UInt32 GlobalScheduleID; // 0x50
    ::System::UInt32 MapEntranceID; // 0x54
    ::System::UInt32 PreMissionID; // 0x58
    ::System::UInt32 GroupID; // 0x5C
    ::System::UInt32 WorldID; // 0x60
    ::System::UInt32 MappingInfoID; // 0x64
    ::System::UInt32 RewardLineGroupID; // 0x68
    ::System::UInt32 ScheduleDataID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupConfigRow) == 0x70, "ChallengeGroupConfigRow size mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, TabPicSelectPath) == 0x10, "ChallengeGroupConfigRow.TabPicSelectPath offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, BackGroundPath) == 0x18, "ChallengeGroupConfigRow.BackGroundPath offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, TabPicPath) == 0x20, "ChallengeGroupConfigRow.TabPicPath offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, ThemePicPath) == 0x28, "ChallengeGroupConfigRow.ThemePicPath offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, ChallengeGroupType) == 0x30, "ChallengeGroupConfigRow.ChallengeGroupType offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, GroupName) == 0x38, "ChallengeGroupConfigRow.GroupName offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, MazeBuffID) == 0x48, "ChallengeGroupConfigRow.MazeBuffID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, TierceID) == 0x4C, "ChallengeGroupConfigRow.TierceID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, GlobalScheduleID) == 0x50, "ChallengeGroupConfigRow.GlobalScheduleID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, MapEntranceID) == 0x54, "ChallengeGroupConfigRow.MapEntranceID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, PreMissionID) == 0x58, "ChallengeGroupConfigRow.PreMissionID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, GroupID) == 0x5C, "ChallengeGroupConfigRow.GroupID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, WorldID) == 0x60, "ChallengeGroupConfigRow.WorldID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, MappingInfoID) == 0x64, "ChallengeGroupConfigRow.MappingInfoID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, RewardLineGroupID) == 0x68, "ChallengeGroupConfigRow.RewardLineGroupID offset mismatch");
static_assert(offsetof(ChallengeGroupConfigRow, ScheduleDataID) == 0x6C, "ChallengeGroupConfigRow.ScheduleDataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
