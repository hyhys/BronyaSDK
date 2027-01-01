#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct CryptoStreamMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CryptoStreamMode : ::System::Int32 {
    Read = 0,
    Write = 1,
};
static_assert(sizeof(CryptoStreamMode) == 0x4, "CryptoStreamMode enum size mismatch");
} // namespace System::Security::Cryptography
