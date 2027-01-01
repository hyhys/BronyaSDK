#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledCompat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledCompat_TypeDefinitionIndex = 5117u;
#pragma pack(push, 1)
class PooledCompat : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PooledCompat) == 0x10, "PooledCompat size mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
