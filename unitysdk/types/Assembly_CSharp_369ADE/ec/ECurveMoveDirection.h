#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ECurveMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECurveMoveDirection : ::System::Int32 {
    Positive = 0,
    Negative = 1,
};
static_assert(sizeof(ECurveMoveDirection) == 0x4, "ECurveMoveDirection enum size mismatch");
} // namespace RPG::Client
