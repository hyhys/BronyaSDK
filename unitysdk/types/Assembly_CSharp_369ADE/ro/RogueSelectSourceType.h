#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueSelectSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueSelectSourceType : ::System::Int32 {
    Common = 1,
    Reforge = 2,
    Compose = 3,
};
static_assert(sizeof(RogueSelectSourceType) == 0x4, "RogueSelectSourceType enum size mismatch");
} // namespace RPG::Client
