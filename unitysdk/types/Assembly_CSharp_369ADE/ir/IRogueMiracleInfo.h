#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueMiracleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueMiracleInfo_TypeDefinitionIndex = 70417u;
#pragma pack(push, 1)
class IRogueMiracleInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueMiracleInfo) == 0x10, "IRogueMiracleInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
