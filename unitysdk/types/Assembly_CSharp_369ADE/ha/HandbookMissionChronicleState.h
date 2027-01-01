#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HandbookMissionChronicleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandbookMissionChronicleState : ::System::Int32 {
    None = 0,
    WorldLocked = 1,
    Undiscovered = 2,
    Locked = 3,
    Available = 4,
    InProgress = 5,
    Finished = 6,
};
static_assert(sizeof(HandbookMissionChronicleState) == 0x4, "HandbookMissionChronicleState enum size mismatch");
} // namespace RPG::Client
