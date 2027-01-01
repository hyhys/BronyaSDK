#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct IProfilerService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IProfilerService_TypeDefinitionIndex = 39658u;
#pragma pack(push, 1)
class IProfilerService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IProfilerService) == 0x10, "IProfilerService size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
