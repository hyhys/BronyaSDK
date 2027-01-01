#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RefList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic__emptyArray = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RefList_1_TypeDefinitionIndex = 36937u;
#pragma pack(push, 1)
class RefList_1 : public ::Il2CppObject {
public:
    using Enumerator = ::RPG::Client::RefList_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
