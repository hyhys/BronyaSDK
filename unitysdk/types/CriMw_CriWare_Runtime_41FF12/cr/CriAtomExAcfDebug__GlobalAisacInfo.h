#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcfDebug__AisacType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__GlobalAisacInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41815u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numGraphs = 0xAu;
    static constexpr ::std::size_t kField_type = 0xCu;
    static constexpr ::std::size_t kField_randomRange = 0x10u;
    static constexpr ::std::size_t kField_controlId = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__GlobalAisacInfo_TypeDefinitionIndex = 41815u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__GlobalAisacInfo {
    ::System::String* name; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numGraphs; // 0xA
    ::CriWare::CriAtomExAcfDebug__AisacType type; // 0xC
    ::System::Single randomRange; // 0x10
    ::System::UInt16 controlId; // 0x14
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__GlobalAisacInfo) == 0x18, "CriAtomExAcfDebug__GlobalAisacInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, name) == 0x0, "CriAtomExAcfDebug__GlobalAisacInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, index) == 0x8, "CriAtomExAcfDebug__GlobalAisacInfo.index offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, numGraphs) == 0xA, "CriAtomExAcfDebug__GlobalAisacInfo.numGraphs offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, type) == 0xC, "CriAtomExAcfDebug__GlobalAisacInfo.type offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, randomRange) == 0x10, "CriAtomExAcfDebug__GlobalAisacInfo.randomRange offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfo, controlId) == 0x14, "CriAtomExAcfDebug__GlobalAisacInfo.controlId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
