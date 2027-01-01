#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SOFinishReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59224u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SOFinishReason : ::System::Int32 {
    Finish = 0,
    UserAbort = 1,
    NewRequest = 2,
    Dispose = 3,
};
static_assert(sizeof(SOFinishReason) == 0x4, "SOFinishReason enum size mismatch");
} // namespace RPG::GameCore
