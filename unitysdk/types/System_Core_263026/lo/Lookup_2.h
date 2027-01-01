#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq {
namespace offsets {
struct Lookup_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lookup_2_TypeDefinitionIndex = 3170u;
#pragma pack(push, 1)
class Lookup_2 : public ::Il2CppObject {
public:
    using Grouping = ::System::Linq::Lookup_2__Grouping;
    using m_GetEnumerator_d_u_12 = ::System::Linq::Lookup_2__m_GetEnumerator_d_u_12;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Linq
