#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct IRegistryApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRegistryApi_TypeDefinitionIndex = 101u;
#pragma pack(push, 1)
class IRegistryApi : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRegistryApi) == 0x10, "IRegistryApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
