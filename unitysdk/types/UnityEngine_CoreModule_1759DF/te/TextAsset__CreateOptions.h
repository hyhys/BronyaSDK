#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextAsset__CreateOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextAsset__CreateOptions : ::System::Int32 {
    None = 0,
    CreateNativeObject = 1,
};
static_assert(sizeof(TextAsset__CreateOptions) == 0x4, "TextAsset__CreateOptions enum size mismatch");
} // namespace UnityEngine
