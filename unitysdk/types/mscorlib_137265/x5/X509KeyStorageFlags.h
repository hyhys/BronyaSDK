#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509KeyStorageFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1085u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509KeyStorageFlags : ::System::Int32 {
    DefaultKeySet = 0,
    UserKeySet = 1,
    MachineKeySet = 2,
    Exportable = 4,
    UserProtected = 8,
    PersistKeySet = 16,
    EphemeralKeySet = 32,
};
static_assert(sizeof(X509KeyStorageFlags) == 0x4, "X509KeyStorageFlags enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
