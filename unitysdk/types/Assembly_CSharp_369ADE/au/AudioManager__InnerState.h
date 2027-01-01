#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioManager__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioManager__InnerState : ::System::Int32 {
    Invalid = 0,
    Inited = 1,
    WillBeDisposed = 2,
};
static_assert(sizeof(AudioManager__InnerState) == 0x4, "AudioManager__InnerState enum size mismatch");
} // namespace RPG::Client
