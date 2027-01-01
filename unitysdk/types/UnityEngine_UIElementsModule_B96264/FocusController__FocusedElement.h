#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct FocusController__FocusedElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5900u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubTreeRoot = 0x0u;
    static constexpr ::std::size_t kField_m_FocusedElement = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FocusController__FocusedElement_TypeDefinitionIndex = 5900u;
#pragma pack(push, 1)
struct FocusController__FocusedElement {
    ::UnityEngine::UIElements::VisualElement* m_SubTreeRoot; // 0x0
    ::UnityEngine::UIElements::Focusable* m_FocusedElement; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FocusController__FocusedElement) == 0x10, "FocusController__FocusedElement size mismatch");
static_assert(offsetof(FocusController__FocusedElement, m_SubTreeRoot) == 0x0, "FocusController__FocusedElement.m_SubTreeRoot offset mismatch");
static_assert(offsetof(FocusController__FocusedElement, m_FocusedElement) == 0x8, "FocusController__FocusedElement.m_FocusedElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
