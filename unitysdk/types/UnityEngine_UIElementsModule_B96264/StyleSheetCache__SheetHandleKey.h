#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct StyleSheetCache__SheetHandleKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6034u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sheetInstanceID = 0x0u;
    static constexpr ::std::size_t kField_index = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleSheetCache__SheetHandleKey_TypeDefinitionIndex = 6034u;
#pragma pack(push, 1)
struct StyleSheetCache__SheetHandleKey {
    ::System::Int32 sheetInstanceID; // 0x0
    ::System::Int32 index; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleSheetCache__SheetHandleKey) == 0x8, "StyleSheetCache__SheetHandleKey size mismatch");
static_assert(offsetof(StyleSheetCache__SheetHandleKey, sheetInstanceID) == 0x0, "StyleSheetCache__SheetHandleKey.sheetInstanceID offset mismatch");
static_assert(offsetof(StyleSheetCache__SheetHandleKey, index) == 0x4, "StyleSheetCache__SheetHandleKey.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
