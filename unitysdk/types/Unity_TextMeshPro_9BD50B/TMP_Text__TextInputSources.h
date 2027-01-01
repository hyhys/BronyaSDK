#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_Text__TextInputSources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_Text__TextInputSources : ::System::Int32 {
    TextInputBox = 0,
    SetText = 1,
    SetTextArray = 2,
    TextString = 3,
};
static_assert(sizeof(TMP_Text__TextInputSources) == 0x4, "TMP_Text__TextInputSources enum size mismatch");
} // namespace TMPro
