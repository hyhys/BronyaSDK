#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct IDebugCameraService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDebugCameraService_TypeDefinitionIndex = 39645u;
#pragma pack(push, 1)
class IDebugCameraService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDebugCameraService) == 0x10, "IDebugCameraService size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
