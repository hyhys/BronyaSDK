#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Dynamic::Utils {
namespace offsets {
struct CacheDict_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CacheDict_2_TypeDefinitionIndex = 3683u;
#pragma pack(push, 1)
class CacheDict_2 : public ::Il2CppObject {
public:
    using Entry = ::System::Dynamic::Utils::CacheDict_2__Entry;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Dynamic::Utils
