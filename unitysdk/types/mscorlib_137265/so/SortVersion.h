#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

namespace System::Globalization {
namespace offsets {
struct SortVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 762u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NlsVersion = 0x10u;
    static constexpr ::std::size_t kField_m_SortId = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortVersion_TypeDefinitionIndex = 762u;
#pragma pack(push, 1)
class SortVersion : public ::Il2CppObject {
public:
    ::System::Int32 m_NlsVersion; // 0x10
    ::System::Guid m_SortId; // 0x14
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortVersion) == 0x28, "SortVersion size mismatch");
static_assert(offsetof(SortVersion, m_NlsVersion) == 0x10, "SortVersion.m_NlsVersion offset mismatch");
static_assert(offsetof(SortVersion, m_SortId) == 0x14, "SortVersion.m_SortId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
