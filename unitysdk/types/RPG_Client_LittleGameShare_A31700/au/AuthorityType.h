#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct AuthorityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38472u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthorityType : ::System::Byte {
    None = 0u,
    Autonomous = 1u,
    ServerAuthority = 2u,
    Max = 3u,
};
static_assert(sizeof(AuthorityType) == 0x1, "AuthorityType enum size mismatch");
} // namespace RPG::Client::LittleGameShare
