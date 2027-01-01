#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct SpriteAssetImportFormats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteAssetImportFormats : ::System::Int32 {
    None = 0,
    TexturePackerJsonArray = 1,
};
static_assert(sizeof(SpriteAssetImportFormats) == 0x4, "SpriteAssetImportFormats enum size mismatch");
} // namespace TMPro::SpriteAssetUtilities
