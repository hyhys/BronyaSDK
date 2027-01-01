#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ba/Base64Encoder.h"

#define SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21150F90)
#define SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x21152AE0)

namespace System::Xml {
namespace offsets {
struct XmlTextWriterBase64Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1789u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlTextEncoder = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21150F90u;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x21152AE0u;
    static constexpr int kSlot_WriteChars = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextWriterBase64Encoder_TypeDefinitionIndex = 1789u;
#pragma pack(push, 1)
class XmlTextWriterBase64Encoder : public ::System::Xml::Base64Encoder {
public:
    ::System::Xml::XmlTextEncoder* xmlTextEncoder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlTextEncoder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21150F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlTextEncoder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTextEncoder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x21152AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTWRITERBASE64ENCODER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextWriterBase64Encoder) == 0x30, "XmlTextWriterBase64Encoder size mismatch");
static_assert(offsetof(XmlTextWriterBase64Encoder, xmlTextEncoder) == 0x28, "XmlTextWriterBase64Encoder.xmlTextEncoder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
