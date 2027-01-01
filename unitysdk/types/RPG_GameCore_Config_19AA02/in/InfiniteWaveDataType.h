#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InfiniteWaveDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InfiniteWaveDataType : ::System::Int32 {
    SummonedProgress = 0,
    SummonedProgressIncludeParamEntity = 1,
    DeadOrEscapeProgress = 2,
    DeadOrEscapeProgressIncludeParamEntity = 3,
};
static_assert(sizeof(InfiniteWaveDataType) == 0x4, "InfiniteWaveDataType enum size mismatch");
} // namespace RPG::GameCore
