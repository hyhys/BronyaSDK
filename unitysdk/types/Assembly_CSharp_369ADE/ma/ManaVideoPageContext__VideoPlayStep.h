#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ManaVideoPageContext__VideoPlayStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManaVideoPageContext__VideoPlayStep : ::System::Int32 {
    None = 0,
    Init = 1,
    Prepare = 2,
    Play = 3,
};
static_assert(sizeof(ManaVideoPageContext__VideoPlayStep) == 0x4, "ManaVideoPageContext__VideoPlayStep enum size mismatch");
} // namespace RPG::Client
