#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TAUtils {
namespace offsets {
struct ReusableList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReusableList_1_TypeDefinitionIndex = 76994u;
#pragma pack(push, 1)
class ReusableList_1 : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_10 = ::RPG::Client::TAUtils::ReusableList_1__m_GetEnumerator_d_u_10;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::TAUtils
