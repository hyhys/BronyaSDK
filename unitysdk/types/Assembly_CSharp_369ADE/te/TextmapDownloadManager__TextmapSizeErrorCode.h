#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__TextmapSizeErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextmapDownloadManager__TextmapSizeErrorCode : ::System::Int32 {
    OK = 0,
    Downloading = 1,
    FetchingSize = 2,
    Fail = 3,
    DataUpdated = 4,
};
static_assert(sizeof(TextmapDownloadManager__TextmapSizeErrorCode) == 0x4, "TextmapDownloadManager__TextmapSizeErrorCode enum size mismatch");
} // namespace RPG::Client
