#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TalkDebateBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63226u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkDebateBtn : ::System::Int32 {
    PrevBtn = 0,
    NextBtn = 1,
    AskBtn = 2,
    ShowBtn = 3,
    ToFirstBtn = 4,
};
static_assert(sizeof(TalkDebateBtn) == 0x4, "TalkDebateBtn enum size mismatch");
} // namespace RPG::Client
