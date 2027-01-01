#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CNFOICAMEPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63510u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x0u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x4u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x8u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0xCu;
    static constexpr ::std::size_t kField_GKAENDDHNOG = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNFOICAMEPN_TypeDefinitionIndex = 63510u;
#pragma pack(push, 1)
struct CNFOICAMEPN {
    ::System::UInt32 NJIOMOHBILM; // 0x0
    ::System::UInt32 FIMNPJLNLEE; // 0x4
    ::System::UInt32 LLDCHLHNADA; // 0x8
    ::System::UInt32 HNEIIAGADGO; // 0xC
    ::System::UInt32 GKAENDDHNOG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNFOICAMEPN) == 0x14, "CNFOICAMEPN size mismatch");
static_assert(offsetof(CNFOICAMEPN, NJIOMOHBILM) == 0x0, "CNFOICAMEPN.NJIOMOHBILM offset mismatch");
static_assert(offsetof(CNFOICAMEPN, FIMNPJLNLEE) == 0x4, "CNFOICAMEPN.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(CNFOICAMEPN, LLDCHLHNADA) == 0x8, "CNFOICAMEPN.LLDCHLHNADA offset mismatch");
static_assert(offsetof(CNFOICAMEPN, HNEIIAGADGO) == 0xC, "CNFOICAMEPN.HNEIIAGADGO offset mismatch");
static_assert(offsetof(CNFOICAMEPN, GKAENDDHNOG) == 0x10, "CNFOICAMEPN.GKAENDDHNOG offset mismatch");
UNITYSDK_DIAG_POP
