#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct IMsgFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMsgFactory_TypeDefinitionIndex = 39494u;
#pragma pack(push, 1)
class IMsgFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMsgFactory) == 0x10, "IMsgFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
