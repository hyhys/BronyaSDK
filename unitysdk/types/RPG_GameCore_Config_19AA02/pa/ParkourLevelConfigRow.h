#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParkourLevelUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PARKOURLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B3050)
#define RPG_GAMECORE_PARKOURLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B29D0)

namespace RPG::GameCore {
namespace offsets {
struct ParkourLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12517u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameAssetPathOnClear = 0x10u;
    static constexpr ::std::size_t kField_GameAssetPath = 0x18u;
    static constexpr ::std::size_t kField_MinimapResPath = 0x20u;
    static constexpr ::std::size_t kField_BGMIDList = 0x28u;
    static constexpr ::std::size_t kField_TriggerCarTaskUnlock = 0x30u;
    static constexpr ::std::size_t kField_UnlockParam = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_FinishDisplay = 0x40u;
    static constexpr ::std::size_t kField_StoryLevel = 0x50u;
    static constexpr ::std::size_t kField_LevelRegionState = 0x54u;
    static constexpr ::std::size_t kField_NextStorySubMissionID = 0x58u;
    static constexpr ::std::size_t kField_LapCount = 0x5Cu;
    static constexpr ::std::size_t kField_Name = 0x60u;
    static constexpr ::std::size_t kField_MinimapAngle = 0x70u;
    static constexpr ::std::size_t kField_UnlockType = 0x74u;
    static constexpr ::std::size_t kField_Desc = 0x78u;
    static constexpr ::std::size_t kField_TargetRank = 0x88u;
    static constexpr ::std::size_t kField_RailBallLimit = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B3050u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B29D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourLevelConfigRow_TypeDefinitionIndex = 12517u;
#pragma pack(push, 1)
class ParkourLevelConfigRow : public ::Il2CppObject {
public:
    ::System::String* GameAssetPathOnClear; // 0x10
    ::System::String* GameAssetPath; // 0x18
    ::System::String* MinimapResPath; // 0x20
    ::Il2CppArray<::System::UInt32>* BGMIDList; // 0x28
    ::System::String* TriggerCarTaskUnlock; // 0x30
    ::System::UInt32 UnlockParam; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID FinishDisplay; // 0x40
    ::System::Boolean StoryLevel; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single LevelRegionState; // 0x54
    ::System::UInt32 NextStorySubMissionID; // 0x58
    ::System::UInt32 LapCount; // 0x5C
    ::RPG::Client::TextID Name; // 0x60
    ::System::Single MinimapAngle; // 0x70
    ::RPG::GameCore::ParkourLevelUnlockType UnlockType; // 0x74
    ::RPG::Client::TextID Desc; // 0x78
    ::System::UInt32 TargetRank; // 0x88
    ::System::UInt32 RailBallLimit; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParkourLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourLevelConfigRow) == 0x90, "ParkourLevelConfigRow size mismatch");
static_assert(offsetof(ParkourLevelConfigRow, GameAssetPathOnClear) == 0x10, "ParkourLevelConfigRow.GameAssetPathOnClear offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, GameAssetPath) == 0x18, "ParkourLevelConfigRow.GameAssetPath offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, MinimapResPath) == 0x20, "ParkourLevelConfigRow.MinimapResPath offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, BGMIDList) == 0x28, "ParkourLevelConfigRow.BGMIDList offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, TriggerCarTaskUnlock) == 0x30, "ParkourLevelConfigRow.TriggerCarTaskUnlock offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, UnlockParam) == 0x38, "ParkourLevelConfigRow.UnlockParam offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, ID) == 0x3C, "ParkourLevelConfigRow.ID offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, FinishDisplay) == 0x40, "ParkourLevelConfigRow.FinishDisplay offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, StoryLevel) == 0x50, "ParkourLevelConfigRow.StoryLevel offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, LevelRegionState) == 0x54, "ParkourLevelConfigRow.LevelRegionState offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, NextStorySubMissionID) == 0x58, "ParkourLevelConfigRow.NextStorySubMissionID offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, LapCount) == 0x5C, "ParkourLevelConfigRow.LapCount offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, Name) == 0x60, "ParkourLevelConfigRow.Name offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, MinimapAngle) == 0x70, "ParkourLevelConfigRow.MinimapAngle offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, UnlockType) == 0x74, "ParkourLevelConfigRow.UnlockType offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, Desc) == 0x78, "ParkourLevelConfigRow.Desc offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, TargetRank) == 0x88, "ParkourLevelConfigRow.TargetRank offset mismatch");
static_assert(offsetof(ParkourLevelConfigRow, RailBallLimit) == 0x8C, "ParkourLevelConfigRow.RailBallLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
