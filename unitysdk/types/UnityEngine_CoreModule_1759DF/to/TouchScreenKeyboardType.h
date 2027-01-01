#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TouchScreenKeyboardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchScreenKeyboardType : ::System::Int32 {
    Default = 0,
    ASCIICapable = 1,
    NumbersAndPunctuation = 2,
    URL = 3,
    NumberPad = 4,
    PhonePad = 5,
    NamePhonePad = 6,
    EmailAddress = 7,
    NintendoNetworkAccount = 8,
    Social = 9,
    Search = 10,
    DecimalPad = 11,
};
static_assert(sizeof(TouchScreenKeyboardType) == 0x4, "TouchScreenKeyboardType enum size mismatch");
} // namespace UnityEngine
