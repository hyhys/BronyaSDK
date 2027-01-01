#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct RijndaelManagedTransformMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1044u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RijndaelManagedTransformMode : ::System::Int32 {
    Encrypt = 0,
    Decrypt = 1,
};
static_assert(sizeof(RijndaelManagedTransformMode) == 0x4, "RijndaelManagedTransformMode enum size mismatch");
} // namespace System::Security::Cryptography
