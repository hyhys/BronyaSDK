#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ReplicationNetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38471u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReplicationNetMode : ::System::Byte {
    Standalone = 0u,
    DedicatedServer = 1u,
    ListenServer = 2u,
    Client = 3u,
    Max = 4u,
};
static_assert(sizeof(ReplicationNetMode) == 0x1, "ReplicationNetMode enum size mismatch");
} // namespace RPG::Client::LittleGameShare
