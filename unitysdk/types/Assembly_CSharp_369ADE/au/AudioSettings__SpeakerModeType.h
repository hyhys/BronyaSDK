#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioSettings__SpeakerModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61772u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioSettings__SpeakerModeType : ::System::Int32 {
    Auto = 0,
    Speaker = 1,
    Headphone = 2,
};
static_assert(sizeof(AudioSettings__SpeakerModeType) == 0x4, "AudioSettings__SpeakerModeType enum size mismatch");
} // namespace RPG::Client
