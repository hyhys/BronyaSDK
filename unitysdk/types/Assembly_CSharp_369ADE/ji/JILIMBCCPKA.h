#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JILIMBCCPKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69805u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNMIBKPFBNL = 0x0u;
    static constexpr ::std::size_t kField_DLODAKOHFOP = 0x4u;
    static constexpr ::std::size_t kField_MDIIJKBHBBI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JILIMBCCPKA_TypeDefinitionIndex = 69805u;
#pragma pack(push, 1)
struct JILIMBCCPKA {
    ::System::UInt32 NNMIBKPFBNL; // 0x0
    ::System::UInt32 DLODAKOHFOP; // 0x4
    ::System::UInt32 MDIIJKBHBBI; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JILIMBCCPKA) == 0xC, "JILIMBCCPKA size mismatch");
static_assert(offsetof(JILIMBCCPKA, NNMIBKPFBNL) == 0x0, "JILIMBCCPKA.NNMIBKPFBNL offset mismatch");
static_assert(offsetof(JILIMBCCPKA, DLODAKOHFOP) == 0x4, "JILIMBCCPKA.DLODAKOHFOP offset mismatch");
static_assert(offsetof(JILIMBCCPKA, MDIIJKBHBBI) == 0x8, "JILIMBCCPKA.MDIIJKBHBBI offset mismatch");
UNITYSDK_DIAG_POP
