#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct MonoAssemblyName___public_key_token_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAssemblyName___public_key_token_e_u_FixedBuffer_TypeDefinitionIndex = 20u;
#pragma pack(push, 1)
struct MonoAssemblyName___public_key_token_e_u_FixedBuffer {
    ::System::Byte FixedElementField; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x13];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAssemblyName___public_key_token_e_u_FixedBuffer) == 0x14, "MonoAssemblyName___public_key_token_e_u_FixedBuffer size mismatch");
static_assert(offsetof(MonoAssemblyName___public_key_token_e_u_FixedBuffer, FixedElementField) == 0x0, "MonoAssemblyName___public_key_token_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
