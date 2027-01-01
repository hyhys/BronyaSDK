#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnumEnterPerformanceResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63234u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnumEnterPerformanceResult : ::System::Int32 {
    Ok = 0,
    AlreadyInPerformance = 1,
    WaitUIPageClose = 2,
    RotatableRegionAirlock = 3,
    Teleporting = 4,
    EraFlipperPerform = 5,
    EndOfInnerCheck = 6,
    ChimeraBattleResult = 7,
    RogueMagicSettle = 8,
    ElfLoading = 9,
    OnlineCakeCatchBoxOpening = 10,
    NetworkDisconnected = 11,
    ComicDessertSandboxOccupied = 12,
};
static_assert(sizeof(EnumEnterPerformanceResult) == 0x4, "EnumEnterPerformanceResult enum size mismatch");
} // namespace RPG::Client
