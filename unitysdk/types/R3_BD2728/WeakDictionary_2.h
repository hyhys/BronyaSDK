#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3::Internal {
namespace offsets {
struct WeakDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeakDictionary_2_TypeDefinitionIndex = 10471u;
#pragma pack(push, 1)
class WeakDictionary_2 : public ::Il2CppObject {
public:
    using Entry = ::R3::Internal::WeakDictionary_2__Entry;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3::Internal
