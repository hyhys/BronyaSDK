#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingItemData__StreamingItemDataFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingItemData__StreamingItemDataFlag : ::System::Int32 {
    BitIsStreamingLock = 1,
    BitIsCameraCull = 2,
    BitIsPolymerStub = 3,
    BitIsCanKeepParent = 4,
    BitIsShadowInitValue = 5,
    BitIsFastFading = 6,
    IsFilterByVolume = 7,
    BitNotLoadForPVS = 8,
    BitBypassPVS = 9,
};
static_assert(sizeof(StreamingItemData__StreamingItemDataFlag) == 0x4, "StreamingItemData__StreamingItemDataFlag enum size mismatch");
} // namespace RPG::Client::OpenWorld
