#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x210BB420)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_ISRETURNVALUE_OFFSET UNITYSDK_OFFSET(0x210BE830)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x210BE840)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x210BE850)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_XMLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x210BA020)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x210BE860)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_SET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x210BE870)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlReflectionMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_declaringType = 0x10u;
    static constexpr ::std::size_t kField_memberName = 0x18u;
    static constexpr ::std::size_t kField_memberType = 0x20u;
    static constexpr ::std::size_t kField_xmlAttributes = 0x28u;
    static constexpr ::std::size_t kField_isReturnValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BB420u;
    static constexpr ::std::uintptr_t kRva_get_IsReturnValue = 0x210BE830u;
    static constexpr ::std::uintptr_t kRva_get_MemberName = 0x210BE840u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x210BE850u;
    static constexpr ::std::uintptr_t kRva_get_XmlAttributes = 0x210BA020u;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x210BE860u;
    static constexpr ::std::uintptr_t kRva_set_DeclaringType = 0x210BE870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReflectionMember_TypeDefinitionIndex = 2020u;
#pragma pack(push, 1)
class XmlReflectionMember : public ::Il2CppObject {
public:
    ::System::Type* declaringType; // 0x10
    ::System::String* memberName; // 0x18
    ::System::Type* memberType; // 0x20
    ::System::Xml::Serialization::XmlAttributes* xmlAttributes; // 0x28
    ::System::Boolean isReturnValue; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, ::System::Xml::Serialization::XmlAttributes* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsReturnValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReturnValue { static constexpr ::std::uintptr_t rva = 0x210BE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReturnValue"; using Fn = Fn_get_IsReturnValue; };
    ::System::Boolean get_IsReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_ISRETURNVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_ISRETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberName { static constexpr ::std::uintptr_t rva = 0x210BE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberName"; using Fn = Fn_get_MemberName; };
    ::System::String* get_MemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x210BE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Type* get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlAttributes = ::System::Xml::Serialization::XmlAttributes* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlAttributes { static constexpr ::std::uintptr_t rva = 0x210BA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlAttributes"; using Fn = Fn_get_XmlAttributes; };
    ::System::Xml::Serialization::XmlAttributes* get_XmlAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_XMLATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlAttributes* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_XMLATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x210BE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeclaringType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_DeclaringType { static constexpr ::std::uintptr_t rva = 0x210BE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeclaringType"; using Fn = Fn_set_DeclaringType; };
    ::System::Void set_DeclaringType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_SET_DECLARINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONMEMBER_SET_DECLARINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReflectionMember) == 0x38, "XmlReflectionMember size mismatch");
static_assert(offsetof(XmlReflectionMember, declaringType) == 0x10, "XmlReflectionMember.declaringType offset mismatch");
static_assert(offsetof(XmlReflectionMember, memberName) == 0x18, "XmlReflectionMember.memberName offset mismatch");
static_assert(offsetof(XmlReflectionMember, memberType) == 0x20, "XmlReflectionMember.memberType offset mismatch");
static_assert(offsetof(XmlReflectionMember, xmlAttributes) == 0x28, "XmlReflectionMember.xmlAttributes offset mismatch");
static_assert(offsetof(XmlReflectionMember, isReturnValue) == 0x30, "XmlReflectionMember.isReturnValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
