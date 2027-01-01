#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AuthoritySide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25648u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthoritySide : ::System::Int32 {
    Client = 0,
    Server = 1,
};
static_assert(sizeof(AuthoritySide) == 0x4, "AuthoritySide enum size mismatch");
} // namespace RPG::GameCore
