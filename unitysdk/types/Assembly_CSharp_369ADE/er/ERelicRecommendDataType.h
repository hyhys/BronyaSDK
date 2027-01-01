#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ERelicRecommendDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERelicRecommendDataType : ::System::Int32 {
    BigData = 1,
    ConfigData = 2,
};
static_assert(sizeof(ERelicRecommendDataType) == 0x4, "ERelicRecommendDataType enum size mismatch");
} // namespace RPG::Client
