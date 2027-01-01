#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CompatKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompatKey : ::System::Int32 {
    None = 0,
    Hide = 1,
    LoadHLOD = 2,
    Load = 3,
    HLOD = 4,
    Show = 5,
};
static_assert(sizeof(CompatKey) == 0x4, "CompatKey enum size mismatch");
} // namespace RPG::Client
