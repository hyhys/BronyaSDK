#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76171u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayVideoQTEStage : ::System::Int32 {
    Start = 0,
    Loop = 1,
    End = 2,
};
static_assert(sizeof(PlayVideoQTEStage) == 0x4, "PlayVideoQTEStage enum size mismatch");
} // namespace RPG::Client
