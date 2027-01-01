#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__SelectorLabelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectorName = 0x0u;
    static constexpr ::std::size_t kField_labelName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__SelectorLabelInfo_TypeDefinitionIndex = 41817u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__SelectorLabelInfo {
    ::System::String* selectorName; // 0x0
    ::System::String* labelName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__SelectorLabelInfo) == 0x10, "CriAtomExAcfDebug__SelectorLabelInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorLabelInfo, selectorName) == 0x0, "CriAtomExAcfDebug__SelectorLabelInfo.selectorName offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorLabelInfo, labelName) == 0x8, "CriAtomExAcfDebug__SelectorLabelInfo.labelName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
