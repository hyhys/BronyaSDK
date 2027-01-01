#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct AppendPrepend_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppendPrepend_1_TypeDefinitionIndex = 10396u;
#pragma pack(push, 1)
class AppendPrepend_1 : public ::Il2CppObject {
public:
    using m_Append = ::R3::AppendPrepend_1__m_Append;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
