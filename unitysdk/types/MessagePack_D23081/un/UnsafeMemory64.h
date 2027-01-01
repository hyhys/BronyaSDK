#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Internal {
namespace offsets {
struct UnsafeMemory64_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeMemory64_TypeDefinitionIndex = 7328u;
#pragma pack(push, 1)
class UnsafeMemory64 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeMemory64) == 0x10, "UnsafeMemory64 size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
