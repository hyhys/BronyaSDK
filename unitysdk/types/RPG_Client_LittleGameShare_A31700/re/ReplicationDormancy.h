#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ReplicationDormancy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38464u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReplicationDormancy : ::System::Byte {
    Never = 0u,
    Awake = 1u,
    DormantAll = 2u,
    DormantPartial = 3u,
    Initial = 4u,
};
static_assert(sizeof(ReplicationDormancy) == 0x1, "ReplicationDormancy enum size mismatch");
} // namespace RPG::Client::LittleGameShare
