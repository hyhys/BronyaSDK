#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Internal {
namespace offsets {
struct UnsafeMemory32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7327u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeMemory32_TypeDefinitionIndex = 7327u;
#pragma pack(push, 1)
class UnsafeMemory32 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeMemory32) == 0x10, "UnsafeMemory32 size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
