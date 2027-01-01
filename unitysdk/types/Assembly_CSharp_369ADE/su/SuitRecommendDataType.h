#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SuitRecommendDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SuitRecommendDataType : ::System::Int32 {
    BigData = 1,
    ConfigData = 2,
};
static_assert(sizeof(SuitRecommendDataType) == 0x4, "SuitRecommendDataType enum size mismatch");
} // namespace RPG::Client
