#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebugApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugApi_TypeDefinitionIndex = 39684u;
#pragma pack(push, 1)
class SRDebugApi : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugApi) == 0x10, "SRDebugApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
