#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtSerializerInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerInterface_TypeDefinitionIndex = 48834u;
#pragma pack(push, 1)
class rdtSerializerInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerInterface) == 0x10, "rdtSerializerInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
