#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PolymerDriftLoadResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolymerDriftLoadResult : ::System::Int32 {
    NotApplicable = 0,
    Registered = 1,
    Rejected = 2,
};
static_assert(sizeof(PolymerDriftLoadResult) == 0x4, "PolymerDriftLoadResult enum size mismatch");
} // namespace RPG::Client::OpenWorld
