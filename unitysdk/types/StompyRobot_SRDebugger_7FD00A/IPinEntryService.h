#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct IPinEntryService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPinEntryService_TypeDefinitionIndex = 39654u;
#pragma pack(push, 1)
class IPinEntryService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPinEntryService) == 0x10, "IPinEntryService size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
