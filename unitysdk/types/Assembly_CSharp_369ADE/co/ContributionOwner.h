#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ContributionOwner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContributionOwner : ::System::Int32 {
    SystemDefault = 0,
    SourceDist = 1,
    ForceOverride = 2,
    DirectMode = 3,
};
static_assert(sizeof(ContributionOwner) == 0x4, "ContributionOwner enum size mismatch");
} // namespace RPG::Client
