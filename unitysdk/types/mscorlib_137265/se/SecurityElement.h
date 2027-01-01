#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B2330)
#define SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0B5E20)
#define SYSTEM_SECURITY_SECURITYELEMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0B92C0)
#define SYSTEM_SECURITY_SECURITYELEMENT_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E0B63D0)
#define SYSTEM_SECURITY_SECURITYELEMENT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x1E0B6990)
#define SYSTEM_SECURITY_SECURITYELEMENT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1E0B69A0)
#define SYSTEM_SECURITY_SECURITYELEMENT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x1E0B69B0)
#define SYSTEM_SECURITY_SECURITYELEMENT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x1E0B6240)
#define SYSTEM_SECURITY_SECURITYELEMENT_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E0B0820)
#define SYSTEM_SECURITY_SECURITYELEMENT_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x1E0B2340)
#define SYSTEM_SECURITY_SECURITYELEMENT_ESCAPE_OFFSET UNITYSDK_OFFSET(0x1E0B73A0)
#define SYSTEM_SECURITY_SECURITYELEMENT_UNESCAPE_OFFSET UNITYSDK_OFFSET(0x1E0B6A40)
#define SYSTEM_SECURITY_SECURITYELEMENT_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B7630)
#define SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1E0B78B0)
#define SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1E0B7930)
#define SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTAG_OFFSET UNITYSDK_OFFSET(0x1E0B5F80)
#define SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTEXT_OFFSET UNITYSDK_OFFSET(0x1E0B69C0)
#define SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORCHILDBYTAG_OFFSET UNITYSDK_OFFSET(0x1E0B79B0)
#define SYSTEM_SECURITY_SECURITYELEMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B22A0)
#define SYSTEM_SECURITY_SECURITYELEMENT_TOXML_OFFSET UNITYSDK_OFFSET(0x1E0B7C50)
#define SYSTEM_SECURITY_SECURITYELEMENT_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E0B6B80)
#define SYSTEM_SECURITY_SECURITYELEMENT_SET_M_STRTEXT_OFFSET UNITYSDK_OFFSET(0x1E0B8760)
#define SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORTEXTOFLOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E0B8770)

namespace System::Security {
namespace offsets {
struct SecurityElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 950u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attributes = 0x10u;
    static constexpr ::std::size_t kField_children = 0x18u;
    static constexpr ::std::size_t kField_text = 0x20u;
    static constexpr ::std::size_t kField_tag = 0x28u;
    static constexpr ::std::uint32_t kStatic_invalid_attr_name_chars = 0x24BA0u;
    static constexpr ::std::uint32_t kStatic_invalid_tag_chars = 0x24BA8u;
    static constexpr ::std::uint32_t kStatic_invalid_text_chars = 0x24BB0u;
    static constexpr ::std::uint32_t kStatic_invalid_chars = 0x24BB8u;
    static constexpr ::std::uint32_t kStatic_invalid_attr_value_chars = 0x24BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B2330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0B5E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0B92C0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E0B63D0u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x1E0B6990u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1E0B69A0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x1E0B69B0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0x1E0B6240u;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x1E0B0820u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0x1E0B2340u;
    static constexpr ::std::uintptr_t kRva_Escape = 0x1E0B73A0u;
    static constexpr ::std::uintptr_t kRva_Unescape = 0x1E0B6A40u;
    static constexpr ::std::uintptr_t kRva_FromString = 0x1E0B7630u;
    static constexpr ::std::uintptr_t kRva_IsValidAttributeName = 0x1E0B78B0u;
    static constexpr ::std::uintptr_t kRva_IsValidAttributeValue = 0x1E0B7930u;
    static constexpr ::std::uintptr_t kRva_IsValidTag = 0x1E0B5F80u;
    static constexpr ::std::uintptr_t kRva_IsValidText = 0x1E0B69C0u;
    static constexpr ::std::uintptr_t kRva_SearchForChildByTag = 0x1E0B79B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0B22A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToXml = 0x1E0B7C50u;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0x1E0B6B80u;
    static constexpr ::std::uintptr_t kRva_set_m_strText = 0x1E0B8760u;
    static constexpr ::std::uintptr_t kRva_SearchForTextOfLocalName = 0x1E0B8770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityElement_TypeDefinitionIndex = 950u;
#pragma pack(push, 1)
class SecurityElement : public ::Il2CppObject {
public:
    using SecurityAttribute = ::System::Security::SecurityElement__SecurityAttribute;
    ::System::Collections::ArrayList* attributes; // 0x10
    ::System::Collections::ArrayList* children; // 0x18
    ::System::String* text; // 0x20
    ::System::String* tag; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_invalid_attr_name_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityElement_TypeDefinitionIndex, 0x24BA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_invalid_tag_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityElement_TypeDefinitionIndex, 0x24BA8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_invalid_text_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityElement_TypeDefinitionIndex, 0x24BB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_invalid_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityElement_TypeDefinitionIndex, 0x24BB8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_invalid_attr_value_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityElement_TypeDefinitionIndex, 0x24BC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0B5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0B92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Attributes = ::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E0B63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Collections::Hashtable* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Children = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x1E0B6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::System::Collections::ArrayList* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1E0B69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x1E0B69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0x1E0B6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x1E0B0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Void AddAttribute(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::System::Security::SecurityElement*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0x1E0B2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::System::Security::SecurityElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::SecurityElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Escape = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Escape { static constexpr ::std::uintptr_t rva = 0x1E0B73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Escape"; using Fn = Fn_Escape; };
    static ::System::String* Escape(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unescape = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Unescape { static constexpr ::std::uintptr_t rva = 0x1E0B6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unescape"; using Fn = Fn_Unescape; };
    static ::System::String* Unescape(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_UNESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_UNESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromString = ::System::Security::SecurityElement* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x1E0B7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    static ::System::Security::SecurityElement* FromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_FROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_FROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidAttributeName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidAttributeName { static constexpr ::std::uintptr_t rva = 0x1E0B78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidAttributeName"; using Fn = Fn_IsValidAttributeName; };
    static ::System::Boolean IsValidAttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidAttributeValue = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidAttributeValue { static constexpr ::std::uintptr_t rva = 0x1E0B7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidAttributeValue"; using Fn = Fn_IsValidAttributeValue; };
    static ::System::Boolean IsValidAttributeValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDATTRIBUTEVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidTag = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidTag { static constexpr ::std::uintptr_t rva = 0x1E0B5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidTag"; using Fn = Fn_IsValidTag; };
    static ::System::Boolean IsValidTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidText = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidText { static constexpr ::std::uintptr_t rva = 0x1E0B69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidText"; using Fn = Fn_IsValidText; };
    static ::System::Boolean IsValidText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_ISVALIDTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SearchForChildByTag = ::System::Security::SecurityElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SearchForChildByTag { static constexpr ::std::uintptr_t rva = 0x1E0B79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForChildByTag"; using Fn = Fn_SearchForChildByTag; };
    ::System::Security::SecurityElement* SearchForChildByTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORCHILDBYTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORCHILDBYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0B22A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToXml = ::System::Void (*)(void*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToXml { static constexpr ::std::uintptr_t rva = 0x1E0B7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToXml"; using Fn = Fn_ToXml; };
    ::System::Void ToXml(::System::Text::StringBuilder** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_TOXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_TOXML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttribute = ::System::Security::SecurityElement__SecurityAttribute* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0x1E0B6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::System::Security::SecurityElement__SecurityAttribute* GetAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement__SecurityAttribute* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_m_strText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_m_strText { static constexpr ::std::uintptr_t rva = 0x1E0B8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_m_strText"; using Fn = Fn_set_m_strText; };
    ::System::Void set_m_strText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SET_M_STRTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SET_M_STRTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchForTextOfLocalName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SearchForTextOfLocalName { static constexpr ::std::uintptr_t rva = 0x1E0B8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForTextOfLocalName"; using Fn = Fn_SearchForTextOfLocalName; };
    ::System::String* SearchForTextOfLocalName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORTEXTOFLOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SEARCHFORTEXTOFLOCALNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityElement) == 0x30, "SecurityElement size mismatch");
static_assert(offsetof(SecurityElement, attributes) == 0x10, "SecurityElement.attributes offset mismatch");
static_assert(offsetof(SecurityElement, children) == 0x18, "SecurityElement.children offset mismatch");
static_assert(offsetof(SecurityElement, text) == 0x20, "SecurityElement.text offset mismatch");
static_assert(offsetof(SecurityElement, tag) == 0x28, "SecurityElement.tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
