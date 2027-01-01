#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct PaddingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1005u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PaddingMode : ::System::Int32 {
    None = 1,
    PKCS7 = 2,
    Zeros = 3,
    ANSIX923 = 4,
    ISO10126 = 5,
};
static_assert(sizeof(PaddingMode) == 0x4, "PaddingMode enum size mismatch");
} // namespace System::Security::Cryptography
