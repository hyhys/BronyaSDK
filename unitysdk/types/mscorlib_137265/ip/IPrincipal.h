#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Principal {
namespace offsets {
struct IPrincipal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPrincipal_TypeDefinitionIndex = 986u;
#pragma pack(push, 1)
class IPrincipal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPrincipal) == 0x10, "IPrincipal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
