#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct m_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1454u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_Type_TypeDefinitionIndex = 1454u;
#pragma pack(push, 1)
class m_Type : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_Type) == 0x10, "m_Type size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
