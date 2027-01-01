#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Internal {
namespace offsets {
struct ThreadsafeTypeKeyHashTable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadsafeTypeKeyHashTable_1_TypeDefinitionIndex = 7324u;
#pragma pack(push, 1)
class ThreadsafeTypeKeyHashTable_1 : public ::Il2CppObject {
public:
    using Entry = ::MessagePack::Internal::ThreadsafeTypeKeyHashTable_1__Entry;
    using u_u_c_u_DisplayClass5_0 = ::MessagePack::Internal::ThreadsafeTypeKeyHashTable_1__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MessagePack::Internal
