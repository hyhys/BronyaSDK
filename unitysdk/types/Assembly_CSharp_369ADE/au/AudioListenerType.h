#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioListenerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioListenerType : ::System::Int32 {
    Default = 0,
    UI = 1,
    Count = 2,
};
static_assert(sizeof(AudioListenerType) == 0x4, "AudioListenerType enum size mismatch");
} // namespace RPG::Client
