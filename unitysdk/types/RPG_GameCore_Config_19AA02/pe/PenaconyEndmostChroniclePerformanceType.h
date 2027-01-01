#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PenaconyEndmostChroniclePerformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25708u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PenaconyEndmostChroniclePerformanceType : ::System::Int32 {
    None = 0,
    NormalShow = 1,
    Fire = 2,
    ShowLineWithAnim = 3,
    UnlockChronicleQTE = 4,
    UnlockEndingQTE = 5,
    ShowEndingDialog = 6,
    ShowWithLocked = 7,
    CloseWithWhite = 8,
};
static_assert(sizeof(PenaconyEndmostChroniclePerformanceType) == 0x4, "PenaconyEndmostChroniclePerformanceType enum size mismatch");
} // namespace RPG::GameCore
