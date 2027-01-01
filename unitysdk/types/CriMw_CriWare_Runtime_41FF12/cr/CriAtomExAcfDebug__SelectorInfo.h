#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__SelectorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numLabels = 0xAu;
    static constexpr ::std::size_t kField_globalLabelIndex = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__SelectorInfo_TypeDefinitionIndex = 41816u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__SelectorInfo {
    ::System::String* name; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numLabels; // 0xA
    ::System::UInt16 globalLabelIndex; // 0xC
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__SelectorInfo) == 0x10, "CriAtomExAcfDebug__SelectorInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfo, name) == 0x0, "CriAtomExAcfDebug__SelectorInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfo, index) == 0x8, "CriAtomExAcfDebug__SelectorInfo.index offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfo, numLabels) == 0xA, "CriAtomExAcfDebug__SelectorInfo.numLabels offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfo, globalLabelIndex) == 0xC, "CriAtomExAcfDebug__SelectorInfo.globalLabelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
