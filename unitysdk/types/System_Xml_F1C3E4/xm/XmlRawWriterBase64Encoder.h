#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ba/Base64Encoder.h"

#define SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x2112D630)
#define SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x2112DF30)

namespace System::Xml {
namespace offsets {
struct XmlRawWriterBase64Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1788u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rawWriter = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2112D630u;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x2112DF30u;
    static constexpr int kSlot_WriteChars = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlRawWriterBase64Encoder_TypeDefinitionIndex = 1788u;
#pragma pack(push, 1)
class XmlRawWriterBase64Encoder : public ::System::Xml::Base64Encoder {
public:
    ::System::Xml::XmlRawWriter* rawWriter; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2112D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlRawWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x2112DF30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRAWWRITERBASE64ENCODER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlRawWriterBase64Encoder) == 0x30, "XmlRawWriterBase64Encoder size mismatch");
static_assert(offsetof(XmlRawWriterBase64Encoder, rawWriter) == 0x28, "XmlRawWriterBase64Encoder.rawWriter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
