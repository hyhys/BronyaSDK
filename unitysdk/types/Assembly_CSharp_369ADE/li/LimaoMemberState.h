#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct LimaoMemberState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81500u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoMemberState : ::System::Int32 {
    Waiting = 0,
    OrderCompleted = 1,
    ServiceCompleted = 2,
    Timeout = 3,
};
static_assert(sizeof(LimaoMemberState) == 0x4, "LimaoMemberState enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
