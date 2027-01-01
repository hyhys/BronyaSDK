#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameObjectPoolInUseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61792u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameObjectPoolInUseState : ::System::Byte {
    Unused = 0u,
    UnusedInCache = 1u,
    InUse = 2u,
};
static_assert(sizeof(GameObjectPoolInUseState) == 0x1, "GameObjectPoolInUseState enum size mismatch");
} // namespace RPG::Client
