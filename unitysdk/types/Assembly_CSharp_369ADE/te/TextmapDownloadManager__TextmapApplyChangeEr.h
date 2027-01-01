#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__TextmapApplyChangeErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextmapDownloadManager__TextmapApplyChangeErrorCode : ::System::Int32 {
    OK = 0,
    Validating = 1,
    Cancelled = 2,
    ValidationFailed = 3,
};
static_assert(sizeof(TextmapDownloadManager__TextmapApplyChangeErrorCode) == 0x4, "TextmapDownloadManager__TextmapApplyChangeErrorCode enum size mismatch");
} // namespace RPG::Client
