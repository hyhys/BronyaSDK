#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZLinq::Internal {
namespace offsets {
struct HashSetSlim_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashSetSlim_1_TypeDefinitionIndex = 6169u;
#pragma pack(push, 1)
class HashSetSlim_1 : public ::Il2CppObject {
public:
    using Entry = ::ZLinq::Internal::HashSetSlim_1__Entry;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace ZLinq::Internal
