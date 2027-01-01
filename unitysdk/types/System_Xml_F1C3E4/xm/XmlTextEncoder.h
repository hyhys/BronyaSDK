#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlCharType.h"

#define SYSTEM_XML_XMLTEXTENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21131D20)
#define SYSTEM_XML_XMLTEXTENCODER_SET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x21131D70)
#define SYSTEM_XML_XMLTEXTENCODER_STARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21131D80)
#define SYSTEM_XML_XMLTEXTENCODER_ENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21131E20)
#define SYSTEM_XML_XMLTEXTENCODER_GET_ATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x21131E50)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHAR_OFFSET UNITYSDK_OFFSET(0x21131E90)
#define SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET UNITYSDK_OFFSET(0x21132040)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x211328F0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x21132C90)
#define SYSTEM_XML_XMLTEXTENCODER_WRITERAWWITHSURROGATECHECKING_OFFSET UNITYSDK_OFFSET(0x211334C0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x211336D0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x211338B0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x21133C20)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESTRINGFRAGMENT_OFFSET UNITYSDK_OFFSET(0x21133390)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET UNITYSDK_OFFSET(0x21132710)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET_2 UNITYSDK_OFFSET(0x21133A30)
#define SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREFIMPL_OFFSET UNITYSDK_OFFSET(0x21132750)

namespace System::Xml {
namespace offsets {
struct XmlTextEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attrValue = 0x10u;
    static constexpr ::std::size_t kField_textWriter = 0x18u;
    static constexpr ::std::size_t kField_xmlCharType = 0x20u;
    static constexpr ::std::size_t kField_inAttribute = 0x28u;
    static constexpr ::std::size_t kField_cacheAttrValue = 0x29u;
    static constexpr ::std::size_t kField_quoteChar = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21131D20u;
    static constexpr ::std::uintptr_t kRva_set_QuoteChar = 0x21131D70u;
    static constexpr ::std::uintptr_t kRva_StartAttribute = 0x21131D80u;
    static constexpr ::std::uintptr_t kRva_EndAttribute = 0x21131E20u;
    static constexpr ::std::uintptr_t kRva_get_AttributeValue = 0x21131E50u;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateChar = 0x21131E90u;
    static constexpr ::std::uintptr_t kRva_Write = 0x21132040u;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x211328F0u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x21132C90u;
    static constexpr ::std::uintptr_t kRva_WriteRawWithSurrogateChecking = 0x211334C0u;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x211336D0u;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x211338B0u;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x21133C20u;
    static constexpr ::std::uintptr_t kRva_WriteStringFragment = 0x21133390u;
    static constexpr ::std::uintptr_t kRva_WriteCharEntityImpl = 0x21132710u;
    static constexpr ::std::uintptr_t kRva_WriteCharEntityImpl_2 = 0x21133A30u;
    static constexpr ::std::uintptr_t kRva_WriteEntityRefImpl = 0x21132750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextEncoder_TypeDefinitionIndex = 1844u;
#pragma pack(push, 1)
class XmlTextEncoder : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* attrValue; // 0x10
    ::System::IO::TextWriter* textWriter; // 0x18
    ::System::Xml::XmlCharType xmlCharType; // 0x20
    ::System::Boolean inAttribute; // 0x28
    ::System::Boolean cacheAttrValue; // 0x29
    ::System::Char quoteChar; // 0x2A
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21131D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_QuoteChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_set_QuoteChar { static constexpr ::std::uintptr_t rva = 0x21131D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuoteChar"; using Fn = Fn_set_QuoteChar; };
    ::System::Void set_QuoteChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_SET_QUOTECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_SET_QUOTECHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartAttribute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartAttribute { static constexpr ::std::uintptr_t rva = 0x21131D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAttribute"; using Fn = Fn_StartAttribute; };
    ::System::Void StartAttribute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_STARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_STARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndAttribute { static constexpr ::std::uintptr_t rva = 0x21131E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAttribute"; using Fn = Fn_EndAttribute; };
    ::System::Void EndAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_ENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_ENDATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeValue { static constexpr ::std::uintptr_t rva = 0x21131E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeValue"; using Fn = Fn_get_AttributeValue; };
    ::System::String* get_AttributeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_GET_ATTRIBUTEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_GET_ATTRIBUTEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteSurrogateChar = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateChar { static constexpr ::std::uintptr_t rva = 0x21131E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSurrogateChar"; using Fn = Fn_WriteSurrogateChar; };
    ::System::Void WriteSurrogateChar(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x21132040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x211328F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x21132C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawWithSurrogateChecking = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRawWithSurrogateChecking { static constexpr ::std::uintptr_t rva = 0x211334C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawWithSurrogateChecking"; using Fn = Fn_WriteRawWithSurrogateChecking; };
    ::System::Void WriteRawWithSurrogateChecking(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITERAWWITHSURROGATECHECKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITERAWWITHSURROGATECHECKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x211336D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x211338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x21133C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteStringFragment = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_WriteStringFragment { static constexpr ::std::uintptr_t rva = 0x21133390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringFragment"; using Fn = Fn_WriteStringFragment; };
    ::System::Void WriteStringFragment(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITESTRINGFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITESTRINGFRAGMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteCharEntityImpl = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntityImpl { static constexpr ::std::uintptr_t rva = 0x21132710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharEntityImpl"; using Fn = Fn_WriteCharEntityImpl; };
    ::System::Void WriteCharEntityImpl(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteCharEntityImpl_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteCharEntityImpl_2 { static constexpr ::std::uintptr_t rva = 0x21133A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharEntityImpl"; using Fn = Fn_WriteCharEntityImpl_2; };
    ::System::Void WriteCharEntityImpl_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEntityRefImpl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRefImpl { static constexpr ::std::uintptr_t rva = 0x21132750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEntityRefImpl"; using Fn = Fn_WriteEntityRefImpl; };
    ::System::Void WriteEntityRefImpl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREFIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREFIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextEncoder) == 0x30, "XmlTextEncoder size mismatch");
static_assert(offsetof(XmlTextEncoder, attrValue) == 0x10, "XmlTextEncoder.attrValue offset mismatch");
static_assert(offsetof(XmlTextEncoder, textWriter) == 0x18, "XmlTextEncoder.textWriter offset mismatch");
static_assert(offsetof(XmlTextEncoder, xmlCharType) == 0x20, "XmlTextEncoder.xmlCharType offset mismatch");
static_assert(offsetof(XmlTextEncoder, inAttribute) == 0x28, "XmlTextEncoder.inAttribute offset mismatch");
static_assert(offsetof(XmlTextEncoder, cacheAttrValue) == 0x29, "XmlTextEncoder.cacheAttrValue offset mismatch");
static_assert(offsetof(XmlTextEncoder, quoteChar) == 0x2A, "XmlTextEncoder.quoteChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
