#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69222u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PenaconyEndmostChronicleEventType : ::System::Int32 {
    Invalid = 0,
    Close = 1,
    ZoomValudChanged = 2,
    MoveItem = 3,
    SimpleTalk = 4,
    ShowChronicle = 5,
    FireChronicle = 6,
    ShowLine = 7,
    UnlockChronicleQTE = 8,
    UnlockEndingQTE = 9,
    ShowEndingDialog = 10,
    ShowWithLocked = 11,
    CloseWithWhiteTransfer = 12,
};
static_assert(sizeof(PenaconyEndmostChronicleEventType) == 0x4, "PenaconyEndmostChronicleEventType enum size mismatch");
} // namespace RPG::Client
