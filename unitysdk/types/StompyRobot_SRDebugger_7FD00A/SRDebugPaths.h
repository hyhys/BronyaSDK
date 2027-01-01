#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebugPaths_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39693u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugPaths_TypeDefinitionIndex = 39693u;
#pragma pack(push, 1)
class SRDebugPaths : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugPaths) == 0x10, "SRDebugPaths size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
