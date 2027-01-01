#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEVideoPrepareState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76189u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayVideoQTEVideoPrepareState : ::System::Int32 {
    NotStarted = 0,
    Preparing = 1,
    Ready = 2,
};
static_assert(sizeof(PlayVideoQTEVideoPrepareState) == 0x4, "PlayVideoQTEVideoPrepareState enum size mismatch");
} // namespace RPG::Client
