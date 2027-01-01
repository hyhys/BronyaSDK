#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct IServiceProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IServiceProvider_TypeDefinitionIndex = 294u;
#pragma pack(push, 1)
class IServiceProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IServiceProvider) == 0x10, "IServiceProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
