#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ReplicatedCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38462u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReplicatedCondition : ::System::Byte {
    None = 0u,
    InitialOnly = 1u,
    OwnerOnly = 2u,
    SkipOwner = 3u,
    InitialOrOwner = 4u,
};
static_assert(sizeof(ReplicatedCondition) == 0x1, "ReplicatedCondition enum size mismatch");
} // namespace RPG::Client::LittleGameShare
