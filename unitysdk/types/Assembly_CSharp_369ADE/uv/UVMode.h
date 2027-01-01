#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UVMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UVMode : ::System::Int32 {
    U = 0,
    V = 1,
};
static_assert(sizeof(UVMode) == 0x4, "UVMode enum size mismatch");
} // namespace RPG::Client
