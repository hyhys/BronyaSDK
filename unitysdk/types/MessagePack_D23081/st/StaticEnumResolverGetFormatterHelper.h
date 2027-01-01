#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Internal {
namespace offsets {
struct StaticEnumResolverGetFormatterHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7369u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticEnumResolverGetFormatterHelper_TypeDefinitionIndex = 7369u;
#pragma pack(push, 1)
class StaticEnumResolverGetFormatterHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticEnumResolverGetFormatterHelper) == 0x10, "StaticEnumResolverGetFormatterHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
