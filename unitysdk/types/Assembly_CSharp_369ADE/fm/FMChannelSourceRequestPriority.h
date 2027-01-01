#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FMChannelSourceRequestPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMChannelSourceRequestPriority : ::System::Int32 {
    Default = 0,
};
static_assert(sizeof(FMChannelSourceRequestPriority) == 0x4, "FMChannelSourceRequestPriority enum size mismatch");
} // namespace RPG::Client
