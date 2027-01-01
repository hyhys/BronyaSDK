#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

namespace offsets {
struct DDNCKJLMGMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44982u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJALCNLCOHE = 0x0u;
    static constexpr ::std::size_t kField_CIJLCHOFEOD = 0x8u;
    static constexpr ::std::size_t kField_INKGEIOKIDJ = 0x70u;
    static constexpr ::std::size_t kField_OLDNGOEKJBJ = 0x74u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNCKJLMGMD_TypeDefinitionIndex = 44982u;
#pragma pack(push, 1)
struct DDNCKJLMGMD {
    ::System::String* OJALCNLCOHE; // 0x0
    ::KLNKLOMDIIC CIJLCHOFEOD; // 0x8
    ::System::Int32 INKGEIOKIDJ; // 0x70
    ::KLNKLOMDIIC OLDNGOEKJBJ; // 0x74
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNCKJLMGMD) == 0xE0, "DDNCKJLMGMD size mismatch");
static_assert(offsetof(DDNCKJLMGMD, OJALCNLCOHE) == 0x0, "DDNCKJLMGMD.OJALCNLCOHE offset mismatch");
static_assert(offsetof(DDNCKJLMGMD, CIJLCHOFEOD) == 0x8, "DDNCKJLMGMD.CIJLCHOFEOD offset mismatch");
static_assert(offsetof(DDNCKJLMGMD, INKGEIOKIDJ) == 0x70, "DDNCKJLMGMD.INKGEIOKIDJ offset mismatch");
static_assert(offsetof(DDNCKJLMGMD, OLDNGOEKJBJ) == 0x74, "DDNCKJLMGMD.OLDNGOEKJBJ offset mismatch");
UNITYSDK_DIAG_POP
