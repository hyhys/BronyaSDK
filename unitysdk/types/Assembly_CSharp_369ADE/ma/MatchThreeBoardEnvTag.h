#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoardEnvTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69010u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeBoardEnvTag : ::System::Int32 {
    None = 0,
    Activation = 1,
};
static_assert(sizeof(MatchThreeBoardEnvTag) == 0x4, "MatchThreeBoardEnvTag enum size mismatch");
} // namespace RPG::Client
