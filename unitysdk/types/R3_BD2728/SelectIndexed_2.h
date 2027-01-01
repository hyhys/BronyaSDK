#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct SelectIndexed_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectIndexed_2_TypeDefinitionIndex = 10427u;
#pragma pack(push, 1)
class SelectIndexed_2 : public ::Il2CppObject {
public:
    using m_Select = ::R3::SelectIndexed_2__m_Select;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
