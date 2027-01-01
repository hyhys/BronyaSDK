#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct IOptionsService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOptionsService_TypeDefinitionIndex = 39652u;
#pragma pack(push, 1)
class IOptionsService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOptionsService) == 0x10, "IOptionsService size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
