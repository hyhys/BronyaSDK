#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71895u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpawnTargetCount = 0x0u;
    static constexpr ::std::size_t kField_KillTargetCount = 0x4u;
    static constexpr ::std::size_t kField_BasicScore = 0x8u;
    static constexpr ::std::size_t kField_AdditionScore = 0xCu;
    static constexpr ::std::size_t kField_DelScore = 0x10u;
    static constexpr ::std::size_t kField_TopKillCount = 0x14u;
    static constexpr ::std::size_t kField_CountdownScore = 0x18u;
    static constexpr ::std::size_t kField_Score = 0x1Cu;
    static constexpr ::std::size_t kField_ScoreRank = 0x20u;
    static constexpr ::std::size_t kField_IsSuccess = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_SerialNumber = 0x2Cu;
    static constexpr ::std::size_t kField_ContinueTime = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayResult_TypeDefinitionIndex = 71895u;
#pragma pack(push, 1)
struct WolfBroGunPlayResult {
    ::System::Int32 SpawnTargetCount; // 0x0
    ::System::Int32 KillTargetCount; // 0x4
    ::System::Single BasicScore; // 0x8
    ::System::Single AdditionScore; // 0xC
    ::System::Single DelScore; // 0x10
    ::System::Int32 TopKillCount; // 0x14
    ::System::Single CountdownScore; // 0x18
    ::System::Single Score; // 0x1C
    ::System::Int32 ScoreRank; // 0x20
    ::System::Boolean IsSuccess; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 GroupID; // 0x28
    ::System::UInt32 SerialNumber; // 0x2C
    ::System::UInt32 ContinueTime; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayResult) == 0x34, "WolfBroGunPlayResult size mismatch");
static_assert(offsetof(WolfBroGunPlayResult, SpawnTargetCount) == 0x0, "WolfBroGunPlayResult.SpawnTargetCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, KillTargetCount) == 0x4, "WolfBroGunPlayResult.KillTargetCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, BasicScore) == 0x8, "WolfBroGunPlayResult.BasicScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, AdditionScore) == 0xC, "WolfBroGunPlayResult.AdditionScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, DelScore) == 0x10, "WolfBroGunPlayResult.DelScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, TopKillCount) == 0x14, "WolfBroGunPlayResult.TopKillCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, CountdownScore) == 0x18, "WolfBroGunPlayResult.CountdownScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, Score) == 0x1C, "WolfBroGunPlayResult.Score offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, ScoreRank) == 0x20, "WolfBroGunPlayResult.ScoreRank offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, IsSuccess) == 0x24, "WolfBroGunPlayResult.IsSuccess offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, GroupID) == 0x28, "WolfBroGunPlayResult.GroupID offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, SerialNumber) == 0x2C, "WolfBroGunPlayResult.SerialNumber offset mismatch");
static_assert(offsetof(WolfBroGunPlayResult, ContinueTime) == 0x30, "WolfBroGunPlayResult.ContinueTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
