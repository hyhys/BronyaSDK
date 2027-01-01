#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyChangeHeightRetCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlchemyChangeHeightRetCode : ::System::Int32 {
    Success = 0,
    ErrorUnknown = 1,
    ErrorBadRatio = 2,
};
static_assert(sizeof(AlchemyChangeHeightRetCode) == 0x4, "AlchemyChangeHeightRetCode enum size mismatch");
} // namespace RPG::Client::Prop
