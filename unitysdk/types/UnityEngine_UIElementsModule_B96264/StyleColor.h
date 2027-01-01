#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleKeyword.h"

#define UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x3F25370)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F253A0)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x3F25340)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x21667720)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21667770)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F253D0)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F25420)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F254C0)
#define UNITYENGINE_UIELEMENTS_STYLECOLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F25560)

namespace UnityEngine::UIElements {
namespace offsets {
struct StyleColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6020u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Keyword = 0x0u;
    static constexpr ::std::size_t kField_m_Value = 0x4u;
    static constexpr ::std::size_t kField_m_Specificity = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F25370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F253A0u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x3F25340u;
    static constexpr int kSlot_get_value = 4;
    static constexpr ::std::uintptr_t kRva_get_keyword = 0xEC20u;
    static constexpr int kSlot_get_keyword = 5;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x21667720u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21667770u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F253D0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F25420u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F254C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F25560u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleColor_TypeDefinitionIndex = 6020u;
#pragma pack(push, 1)
struct StyleColor {
    ::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x0
    ::UnityEngine::Color m_Value; // 0x4
    ::System::Int32 m_Specificity; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F25370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::UIElements::StyleKeyword, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F253A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, ::UnityEngine::UIElements::StyleKeyword a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::UIElements::StyleKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_value = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x3F25340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::UnityEngine::Color get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_keyword = ::UnityEngine::UIElements::StyleKeyword (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyword { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_keyword"; using Fn = Fn_get_keyword; };
    ::UnityEngine::UIElements::StyleKeyword get_keyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_KEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleKeyword (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_GET_KEYWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::StyleKeyword CallVirtual_get_keyword() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::StyleKeyword>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::UIElements::StyleColor, ::UnityEngine::UIElements::StyleColor, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x21667720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleColor a1, ::UnityEngine::UIElements::StyleColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UIElements::StyleColor, ::UnityEngine::UIElements::StyleColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::UIElements::StyleColor (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21667770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::UIElements::StyleColor op_Implicit(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleColor (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::StyleColor, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F253D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::UIElements::StyleColor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::StyleColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::UIElements::StyleColor a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F25420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F254C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F25560u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLECOLOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLECOLOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleColor) == 0x18, "StyleColor size mismatch");
static_assert(offsetof(StyleColor, m_Keyword) == 0x0, "StyleColor.m_Keyword offset mismatch");
static_assert(offsetof(StyleColor, m_Value) == 0x4, "StyleColor.m_Value offset mismatch");
static_assert(offsetof(StyleColor, m_Specificity) == 0x14, "StyleColor.m_Specificity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
