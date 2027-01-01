#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKOKHPCKLAN__ERenderInstanceCollectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IKOKHPCKLAN__ERenderInstanceCollectMode : ::System::Int32 {
    Default = 0,
    ExcludeOthers = 1,
};
static_assert(sizeof(IKOKHPCKLAN__ERenderInstanceCollectMode) == 0x4, "IKOKHPCKLAN__ERenderInstanceCollectMode enum size mismatch");
