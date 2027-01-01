#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Select_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Select_3_TypeDefinitionIndex = 10423u;
#pragma pack(push, 1)
class Select_3 : public ::Il2CppObject {
public:
    using m_Select = ::R3::Select_3__m_Select;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
