#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioManager__AudioDownloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62148u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioManager__AudioDownloadState : ::System::Int32 {
    START = 0,
    DOWNLOAD = 1,
    FINISH = 2,
};
static_assert(sizeof(AudioManager__AudioDownloadState) == 0x4, "AudioManager__AudioDownloadState enum size mismatch");
} // namespace RPG::Client
