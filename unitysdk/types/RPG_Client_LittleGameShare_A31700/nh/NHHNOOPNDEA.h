#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHHNOOPNDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38095u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBLJFJAAPAN = 0x0u;
    static constexpr ::std::size_t kField_DACPCCONGJK = 0x8u;
    static constexpr ::std::size_t kField_LHLKIGKAOMO = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHHNOOPNDEA_TypeDefinitionIndex = 38095u;
#pragma pack(push, 1)
struct NHHNOOPNDEA {
    ::System::UInt32 DBLJFJAAPAN; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::System::UInt32>* DACPCCONGJK; // 0x8
    ::System::Int32 LHLKIGKAOMO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHHNOOPNDEA) == 0x18, "NHHNOOPNDEA size mismatch");
static_assert(offsetof(NHHNOOPNDEA, DBLJFJAAPAN) == 0x0, "NHHNOOPNDEA.DBLJFJAAPAN offset mismatch");
static_assert(offsetof(NHHNOOPNDEA, DACPCCONGJK) == 0x8, "NHHNOOPNDEA.DACPCCONGJK offset mismatch");
static_assert(offsetof(NHHNOOPNDEA, LHLKIGKAOMO) == 0x10, "NHHNOOPNDEA.LHLKIGKAOMO offset mismatch");
UNITYSDK_DIAG_POP
