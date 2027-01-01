#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ShotAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShotAnimType : ::System::Int32 {
    ShotAnimMovement = 0,
};
static_assert(sizeof(ShotAnimType) == 0x4, "ShotAnimType enum size mismatch");
} // namespace RPG::Client
