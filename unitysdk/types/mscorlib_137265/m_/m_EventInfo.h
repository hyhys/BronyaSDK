#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct m_EventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1444u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_EventInfo_TypeDefinitionIndex = 1444u;
#pragma pack(push, 1)
class m_EventInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_EventInfo) == 0x10, "m_EventInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
