#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct MonoChunkStream__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoChunkStream__State : ::System::Int32 {
    None = 0,
    PartialSize = 1,
    Body = 2,
    BodyFinished = 3,
    Trailer = 4,
};
static_assert(sizeof(MonoChunkStream__State) == 0x4, "MonoChunkStream__State enum size mismatch");
} // namespace System::Net
