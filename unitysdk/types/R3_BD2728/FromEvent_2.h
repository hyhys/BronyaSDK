#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace R3 {
namespace offsets {
struct FromEvent_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FromEvent_2_TypeDefinitionIndex = 10371u;
#pragma pack(push, 1)
class FromEvent_2 : public ::Il2CppObject {
public:
    using m_FromEventPattern = ::R3::FromEvent_2__m_FromEventPattern;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
