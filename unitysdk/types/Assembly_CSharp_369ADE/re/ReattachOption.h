#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ReattachOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReattachOption : ::System::Int32 {
    Unkown = 0,
    LocalPlayer = 1,
};
static_assert(sizeof(ReattachOption) == 0x4, "ReattachOption enum size mismatch");
} // namespace RPG::Client
