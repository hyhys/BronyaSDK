#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IHGKHEGKBKE__AutoShowRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87552u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IHGKHEGKBKE__AutoShowRequest : ::System::Int32 {
    None = 0,
    Entrance = 1,
    ChallengeDetail = 2,
};
static_assert(sizeof(IHGKHEGKBKE__AutoShowRequest) == 0x4, "IHGKHEGKBKE__AutoShowRequest enum size mismatch");
