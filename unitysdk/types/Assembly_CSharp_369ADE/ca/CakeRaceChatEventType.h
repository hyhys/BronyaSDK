#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeRaceChatEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceChatEventType : ::System::Int32 {
    Message = 0,
    Emoji = 1,
};
static_assert(sizeof(CakeRaceChatEventType) == 0x4, "CakeRaceChatEventType enum size mismatch");
} // namespace RPG::Client
