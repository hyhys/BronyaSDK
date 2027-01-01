#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsStateTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsStateTag : ::System::Int32 {
    None = 0,
    UnSearch = 1,
    InProgress = 2,
    Finish = 3,
    CanSubmit = 4,
};
static_assert(sizeof(LimaoNewsStateTag) == 0x4, "LimaoNewsStateTag enum size mismatch");
} // namespace RPG::Client::LimaoNews
