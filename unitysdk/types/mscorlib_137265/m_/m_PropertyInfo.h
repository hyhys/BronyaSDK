#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct m_PropertyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PropertyInfo_TypeDefinitionIndex = 1452u;
#pragma pack(push, 1)
class m_PropertyInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PropertyInfo) == 0x10, "m_PropertyInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
