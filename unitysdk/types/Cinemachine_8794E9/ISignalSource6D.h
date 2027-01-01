#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct ISignalSource6D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISignalSource6D_TypeDefinitionIndex = 41432u;
#pragma pack(push, 1)
class ISignalSource6D : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISignalSource6D) == 0x10, "ISignalSource6D size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
