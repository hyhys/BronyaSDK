#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct ProjectileOwnerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProjectileOwnerType : ::System::Int32 {
    Racket = 0,
    Enemy = 1,
};
static_assert(sizeof(ProjectileOwnerType) == 0x4, "ProjectileOwnerType enum size mismatch");
} // namespace RPG::Client::LittleGame::PingPong
