#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AULinePointMod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75782u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AULinePointMod : ::System::Int32 {
    Nothing = 0,
    Start = 1,
    End = 2,
    Both = 3,
};
static_assert(sizeof(AULinePointMod) == 0x4, "AULinePointMod enum size mismatch");
} // namespace RPG::Client
