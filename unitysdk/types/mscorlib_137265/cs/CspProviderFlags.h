#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct CspProviderFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CspProviderFlags : ::System::Int32 {
    NoFlags = 0,
    UseMachineKeyStore = 1,
    UseDefaultKeyContainer = 2,
    UseNonExportableKey = 4,
    UseExistingKey = 8,
    UseArchivableKey = 16,
    UseUserProtectedKey = 32,
    NoPrompt = 64,
    CreateEphemeralKey = 128,
};
static_assert(sizeof(CspProviderFlags) == 0x4, "CspProviderFlags enum size mismatch");
} // namespace System::Security::Cryptography
