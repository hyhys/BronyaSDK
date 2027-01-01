#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefShareCodeS11nErrorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournBuildRefShareCodeS11nErrorType : ::System::Int32 {
    None = 0,
    S11nFailed = 1,
    OutOfDate = 2,
};
static_assert(sizeof(RogueTournBuildRefShareCodeS11nErrorType) == 0x4, "RogueTournBuildRefShareCodeS11nErrorType enum size mismatch");
} // namespace RPG::Client
