#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct UnsafeNclNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNclNativeMethods_TypeDefinitionIndex = 2815u;
#pragma pack(push, 1)
class UnsafeNclNativeMethods : public ::Il2CppObject {
public:
    using HttpApi = ::System::Net::UnsafeNclNativeMethods__HttpApi;
    using SecureStringHelper = ::System::Net::UnsafeNclNativeMethods__SecureStringHelper;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNclNativeMethods) == 0x10, "UnsafeNclNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
