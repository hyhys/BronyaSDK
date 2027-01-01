#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueClientAdventureRoomStatus.h"

#define RPG_GAMECORE_ROGUECLIENTADVENTUREROOMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFC00020)

namespace RPG::GameCore {
namespace offsets {
struct RogueClientAdventureRoomInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60840u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeRatio = 0x10u;
    static constexpr ::std::size_t kField_Score = 0x18u;
    static constexpr ::std::size_t kField_RayScorPerWave = 0x1Cu;
    static constexpr ::std::size_t kField_RayTotalScore = 0x20u;
    static constexpr ::std::size_t kField_RayScore = 0x24u;
    static constexpr ::std::size_t kField_LeftPropDestructNum = 0x28u;
    static constexpr ::std::size_t kField_Status = 0x2Cu;
    static constexpr ::std::size_t kField_MonsterKillNum = 0x30u;
    static constexpr ::std::size_t kField_LeftChestMonsterNum = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC00020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueClientAdventureRoomInfo_TypeDefinitionIndex = 60840u;
#pragma pack(push, 1)
class RogueClientAdventureRoomInfo : public ::Il2CppObject {
public:
    ::System::Double TimeRatio; // 0x10
    ::System::UInt32 Score; // 0x18
    ::System::UInt32 RayScorPerWave; // 0x1C
    ::System::UInt32 RayTotalScore; // 0x20
    ::System::UInt32 RayScore; // 0x24
    ::System::UInt32 LeftPropDestructNum; // 0x28
    ::RPG::GameCore::RogueClientAdventureRoomStatus Status; // 0x2C
    ::System::UInt32 MonsterKillNum; // 0x30
    ::System::UInt32 LeftChestMonsterNum; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC00020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECLIENTADVENTUREROOMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECLIENTADVENTUREROOMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueClientAdventureRoomInfo) == 0x38, "RogueClientAdventureRoomInfo size mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, TimeRatio) == 0x10, "RogueClientAdventureRoomInfo.TimeRatio offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, Score) == 0x18, "RogueClientAdventureRoomInfo.Score offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, RayScorPerWave) == 0x1C, "RogueClientAdventureRoomInfo.RayScorPerWave offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, RayTotalScore) == 0x20, "RogueClientAdventureRoomInfo.RayTotalScore offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, RayScore) == 0x24, "RogueClientAdventureRoomInfo.RayScore offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, LeftPropDestructNum) == 0x28, "RogueClientAdventureRoomInfo.LeftPropDestructNum offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, Status) == 0x2C, "RogueClientAdventureRoomInfo.Status offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, MonsterKillNum) == 0x30, "RogueClientAdventureRoomInfo.MonsterKillNum offset mismatch");
static_assert(offsetof(RogueClientAdventureRoomInfo, LeftChestMonsterNum) == 0x34, "RogueClientAdventureRoomInfo.LeftChestMonsterNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
