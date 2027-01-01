#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509RevocationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2685u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509RevocationMode : ::System::Int32 {
    NoCheck = 0,
    Online = 1,
    Offline = 2,
};
static_assert(sizeof(X509RevocationMode) == 0x4, "X509RevocationMode enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
