#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct CipherMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CipherMode : ::System::Int32 {
    CBC = 1,
    ECB = 2,
    OFB = 3,
    CFB = 4,
    CTS = 5,
};
static_assert(sizeof(CipherMode) == 0x4, "CipherMode enum size mismatch");
} // namespace System::Security::Cryptography
