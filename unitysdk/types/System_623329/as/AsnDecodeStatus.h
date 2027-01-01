#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct AsnDecodeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AsnDecodeStatus : ::System::Int32 {
    NotDecoded = -1,
    Ok = 0,
    BadAsn = 1,
    BadTag = 2,
    BadLength = 3,
    InformationNotAvailable = 4,
};
static_assert(sizeof(AsnDecodeStatus) == 0x4, "AsnDecodeStatus enum size mismatch");
} // namespace System::Security::Cryptography
