#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_TextElementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_TextElementType : ::System::Int32 {
    Character = 0,
    Sprite = 1,
};
static_assert(sizeof(TMP_TextElementType) == 0x4, "TMP_TextElementType enum size mismatch");
} // namespace TMPro
