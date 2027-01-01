#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_STYLESDATA_OFFSET UNITYSDK_OFFSET(0x3F24D00)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_INHERITEDSTYLESDATA_OFFSET UNITYSDK_OFFSET(0x3F24D20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0x3F24D40)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x3F24DC0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x3F24E40)

namespace UnityEngine::UIElements {
namespace offsets {
struct ComputedStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6016u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Element = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_stylesData = 0x3F24D00u;
    static constexpr ::std::uintptr_t kRva_get_inheritedStylesData = 0x3F24D20u;
    static constexpr ::std::uintptr_t kRva_get_overflow = 0x3F24D40u;
    static constexpr ::std::uintptr_t kRva_get_display = 0x3F24DC0u;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0x3F24E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputedStyle_TypeDefinitionIndex = 6016u;
#pragma pack(push, 1)
struct ComputedStyle {
    ::UnityEngine::UIElements::VisualElement* m_Element; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_stylesData = ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stylesData { static constexpr ::std::uintptr_t rva = 0x3F24D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stylesData"; using Fn = Fn_get_stylesData; };
    ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* get_stylesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_STYLESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_STYLESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inheritedStylesData = ::UnityEngine::UIElements::StyleSheets::InheritedStylesData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inheritedStylesData { static constexpr ::std::uintptr_t rva = 0x3F24D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inheritedStylesData"; using Fn = Fn_get_inheritedStylesData; };
    ::UnityEngine::UIElements::StyleSheets::InheritedStylesData* get_inheritedStylesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_INHERITEDSTYLESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::InheritedStylesData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_INHERITEDSTYLESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_overflow = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_overflow { static constexpr ::std::uintptr_t rva = 0x3F24D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overflow"; using Fn = Fn_get_overflow; };
    ::Il2CppObject* get_overflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OVERFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_display = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_display { static constexpr ::std::uintptr_t rva = 0x3F24DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_display"; using Fn = Fn_get_display; };
    ::Il2CppObject* get_display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_DISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_DISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_visibility = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0x3F24E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::Il2CppObject* get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_VISIBILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputedStyle) == 0x8, "ComputedStyle size mismatch");
static_assert(offsetof(ComputedStyle, m_Element) == 0x0, "ComputedStyle.m_Element offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
