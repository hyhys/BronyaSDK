#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace R3 {
namespace offsets {
struct FromEvent_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10368u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FromEvent_1_TypeDefinitionIndex = 10368u;
#pragma pack(push, 1)
class FromEvent_1 : public ::Il2CppObject {
public:
    using m_FromEventPattern = ::R3::FromEvent_1__m_FromEventPattern;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
