#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x210BE8C0)
#define SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x210BE8D0)
#define SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_ISANY_OFFSET UNITYSDK_OFFSET(0x210BE8E0)
#define SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_SET_ISANY_OFFSET UNITYSDK_OFFSET(0x210BE8F0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSchemaProviderAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2022u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__methodName = 0x10u;
    static constexpr ::std::size_t kField__isAny = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BE8C0u;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x210BE8D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAny = 0x210BE8E0u;
    static constexpr ::std::uintptr_t kRva_set_IsAny = 0x210BE8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaProviderAttribute_TypeDefinitionIndex = 2022u;
#pragma pack(push, 1)
class XmlSchemaProviderAttribute : public ::System::Attribute {
public:
    ::System::String* _methodName; // 0x10
    ::System::Boolean _isAny; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x210BE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAny = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAny { static constexpr ::std::uintptr_t rva = 0x210BE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAny"; using Fn = Fn_get_IsAny; };
    ::System::Boolean get_IsAny(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_ISANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_GET_ISANY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAny = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAny { static constexpr ::std::uintptr_t rva = 0x210BE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAny"; using Fn = Fn_set_IsAny; };
    ::System::Void set_IsAny(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_SET_ISANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSCHEMAPROVIDERATTRIBUTE_SET_ISANY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaProviderAttribute) == 0x20, "XmlSchemaProviderAttribute size mismatch");
static_assert(offsetof(XmlSchemaProviderAttribute, _methodName) == 0x10, "XmlSchemaProviderAttribute._methodName offset mismatch");
static_assert(offsetof(XmlSchemaProviderAttribute, _isAny) == 0x18, "XmlSchemaProviderAttribute._isAny offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
