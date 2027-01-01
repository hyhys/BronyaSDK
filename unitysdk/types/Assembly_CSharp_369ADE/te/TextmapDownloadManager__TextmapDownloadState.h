#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__TextmapDownloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextmapDownloadManager__TextmapDownloadState : ::System::Int32 {
    Idle = 0,
    Downloading = 1,
};
static_assert(sizeof(TextmapDownloadManager__TextmapDownloadState) == 0x4, "TextmapDownloadManager__TextmapDownloadState enum size mismatch");
} // namespace RPG::Client
