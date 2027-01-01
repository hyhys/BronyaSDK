#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct ErrorWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ErrorCode = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorWrapper_TypeDefinitionIndex = 1428u;
#pragma pack(push, 1)
class ErrorWrapper : public ::Il2CppObject {
public:
    ::System::Int32 m_ErrorCode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorWrapper) == 0x18, "ErrorWrapper size mismatch");
static_assert(offsetof(ErrorWrapper, m_ErrorCode) == 0x10, "ErrorWrapper.m_ErrorCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
