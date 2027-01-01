#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Scan_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scan_2_TypeDefinitionIndex = 10419u;
#pragma pack(push, 1)
class Scan_2 : public ::Il2CppObject {
public:
    using m_Scan = ::R3::Scan_2__m_Scan;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
