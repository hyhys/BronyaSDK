#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ResolvedIntentKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResolvedIntentKind : ::System::Int32 {
    NoContribution = 0,
    Resolved = 1,
};
static_assert(sizeof(ResolvedIntentKind) == 0x4, "ResolvedIntentKind enum size mismatch");
} // namespace RPG::Client
