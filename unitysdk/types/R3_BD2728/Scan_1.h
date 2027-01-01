#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Scan_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scan_1_TypeDefinitionIndex = 10417u;
#pragma pack(push, 1)
class Scan_1 : public ::Il2CppObject {
public:
    using m_Scan = ::R3::Scan_1__m_Scan;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
