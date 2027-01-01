#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_InputField__EditState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_InputField__EditState : ::System::Int32 {
    Continue = 0,
    Finish = 1,
};
static_assert(sizeof(TMP_InputField__EditState) == 0x4, "TMP_InputField__EditState enum size mismatch");
} // namespace TMPro
