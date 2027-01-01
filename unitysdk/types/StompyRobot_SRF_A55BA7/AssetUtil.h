#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Helpers {
namespace offsets {
struct AssetUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetUtil_TypeDefinitionIndex = 37108u;
#pragma pack(push, 1)
class AssetUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetUtil) == 0x10, "AssetUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
