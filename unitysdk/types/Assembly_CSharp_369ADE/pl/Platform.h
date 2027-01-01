#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Platform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Platform : ::System::Int32 {
    None = 0,
    PC = 1,
    iOS = 2,
    Android = 3,
    PS4Base = 4,
    PS4Pro = 5,
    PS5 = 6,
};
static_assert(sizeof(Platform) == 0x4, "Platform enum size mismatch");
} // namespace RPG::Client
