#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ReplicationFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38463u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReplicationFlag : ::System::Byte {
    None = 0u,
    Dirty = 1u,
    Initial = 2u,
    ToOwner = 4u,
    ToOther = 8u,
    SnapshotToOwner = 7u,
    SnapshotToOther = 11u,
    DeltaToOwner = 5u,
    DeltaToOther = 9u,
};
static_assert(sizeof(ReplicationFlag) == 0x1, "ReplicationFlag enum size mismatch");
} // namespace RPG::Client::LittleGameShare
