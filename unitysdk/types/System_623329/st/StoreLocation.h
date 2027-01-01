#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct StoreLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2681u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoreLocation : ::System::Int32 {
    CurrentUser = 1,
    LocalMachine = 2,
};
static_assert(sizeof(StoreLocation) == 0x4, "StoreLocation enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
