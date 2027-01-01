#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleOpenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69223u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PenaconyEndmostChronicleOpenType : ::System::Int32 {
    MissionChronicle = 0,
    Hud = 1,
    Performance = 2,
    ReplayAuto = 3,
};
static_assert(sizeof(PenaconyEndmostChronicleOpenType) == 0x4, "PenaconyEndmostChronicleOpenType enum size mismatch");
} // namespace RPG::Client
