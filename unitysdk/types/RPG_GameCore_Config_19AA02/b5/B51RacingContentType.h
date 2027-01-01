#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11252u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingContentType : ::System::Int32 {
    None = 0,
    Match = 1,
    Development = 2,
    Mission = 3,
};
static_assert(sizeof(B51RacingContentType) == 0x4, "B51RacingContentType enum size mismatch");
} // namespace RPG::GameCore
