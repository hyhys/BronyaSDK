#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FormatFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormatFlags : ::System::Int32 {
    kTextFormatNone = 0,
    kFormatBold = 1,
    kFormatItalic = 2,
    kFormatColor = 4,
    kFormatSize = 8,
    kFormatMaterial = 16,
    kFormatImage = 32,
    kFormatAnnotation = 64,
    kFormatLineHeight = 128,
    kFormatAlignment = 256,
    kFormatPosX = 512,
    kFormatIndent = 1024,
    kFormatMargin = 2048,
    kFormatUnderline = 4096,
    kFormatStrikethrough = 8192,
    kFormatUnderlineColor = 16384,
    kFormatUnbreak = 32768,
    kFormatIcon = 65536,
    kFormatPop = 131072,
};
static_assert(sizeof(FormatFlags) == 0x4, "FormatFlags enum size mismatch");
} // namespace UnityEngine
