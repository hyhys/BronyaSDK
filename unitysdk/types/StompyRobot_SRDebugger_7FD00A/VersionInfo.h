#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct VersionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionInfo_TypeDefinitionIndex = 39568u;
#pragma pack(push, 1)
class VersionInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionInfo) == 0x10, "VersionInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
