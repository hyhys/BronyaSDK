#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CompilerFramework {
namespace offsets {
struct LocationKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocationKind : ::System::Int32 {
    None = 0,
    Source = 1,
};
static_assert(sizeof(LocationKind) == 0x4, "LocationKind enum size mismatch");
} // namespace RPG::Client::CompilerFramework
