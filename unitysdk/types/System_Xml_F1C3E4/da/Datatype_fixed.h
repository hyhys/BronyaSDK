#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_decimal.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_FIXED_CTOR_OFFSET UNITYSDK_OFFSET(0x21059D80)
#define SYSTEM_XML_SCHEMA_DATATYPE_FIXED_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x21063C90)
#define SYSTEM_XML_SCHEMA_DATATYPE_FIXED_TRYPARSEVALUE_OFFSET UNITYSDK_OFFSET(0x21064340)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_fixed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2151u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21059D80u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x21063C90u;
    static constexpr int kSlot_ParseValue = 6;
    static constexpr ::std::uintptr_t kRva_TryParseValue = 0x21064340u;
    static constexpr int kSlot_TryParseValue = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_fixed_TypeDefinitionIndex = 2151u;
#pragma pack(push, 1)
class Datatype_fixed : public ::System::Xml::Schema::Datatype_decimal {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21059D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_FIXED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_FIXED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseValue = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x21063C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::Il2CppObject* ParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_FIXED_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_FIXED_PARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_TryParseValue = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryParseValue { static constexpr ::std::uintptr_t rva = 0x21064340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "TryParseValue"; using Fn = Fn_TryParseValue; };
    ::System::Exception* TryParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_FIXED_TRYPARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_FIXED_TRYPARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Exception* CallVirtual_TryParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, ::Il2CppObject** a4) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_fixed) == 0x38, "Datatype_fixed size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
