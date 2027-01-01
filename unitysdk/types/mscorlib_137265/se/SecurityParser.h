#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sm/SmallXmlParser.h"

#define MONO_XML_SECURITYPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E03BCF0)
#define MONO_XML_SECURITYPARSER_LOADXML_OFFSET UNITYSDK_OFFSET(0x1E03BD60)
#define MONO_XML_SECURITYPARSER_TOXML_OFFSET UNITYSDK_OFFSET(0x1E05CE70)
#define MONO_XML_SECURITYPARSER_ONSTARTPARSING_OFFSET UNITYSDK_OFFSET(0x1E05CE80)
#define MONO_XML_SECURITYPARSER_ONPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1E05CE90)
#define MONO_XML_SECURITYPARSER_ONIGNORABLEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E05CEA0)
#define MONO_XML_SECURITYPARSER_ONSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E05CEB0)
#define MONO_XML_SECURITYPARSER_ONENDELEMENT_OFFSET UNITYSDK_OFFSET(0x1E05D260)
#define MONO_XML_SECURITYPARSER_ONCHARS_OFFSET UNITYSDK_OFFSET(0x1E05D330)
#define MONO_XML_SECURITYPARSER_ONENDPARSING_OFFSET UNITYSDK_OFFSET(0x1E05D3C0)

namespace Mono::Xml {
namespace offsets {
struct SecurityParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x60u;
    static constexpr ::std::size_t kField_current = 0x68u;
    static constexpr ::std::size_t kField_stack = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E03BCF0u;
    static constexpr ::std::uintptr_t kRva_LoadXml = 0x1E03BD60u;
    static constexpr ::std::uintptr_t kRva_ToXml = 0x1E05CE70u;
    static constexpr ::std::uintptr_t kRva_OnStartParsing = 0x1E05CE80u;
    static constexpr int kSlot_OnStartParsing = 4;
    static constexpr ::std::uintptr_t kRva_OnProcessingInstruction = 0x1E05CE90u;
    static constexpr int kSlot_OnProcessingInstruction = 8;
    static constexpr ::std::uintptr_t kRva_OnIgnorableWhitespace = 0x1E05CEA0u;
    static constexpr int kSlot_OnIgnorableWhitespace = 10;
    static constexpr ::std::uintptr_t kRva_OnStartElement = 0x1E05CEB0u;
    static constexpr int kSlot_OnStartElement = 6;
    static constexpr ::std::uintptr_t kRva_OnEndElement = 0x1E05D260u;
    static constexpr int kSlot_OnEndElement = 7;
    static constexpr ::std::uintptr_t kRva_OnChars = 0x1E05D330u;
    static constexpr int kSlot_OnChars = 9;
    static constexpr ::std::uintptr_t kRva_OnEndParsing = 0x1E05D3C0u;
    static constexpr int kSlot_OnEndParsing = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityParser_TypeDefinitionIndex = 23u;
#pragma pack(push, 1)
class SecurityParser : public ::Mono::Xml::SmallXmlParser {
public:
    ::System::Security::SecurityElement* root; // 0x60
    ::System::Security::SecurityElement* current; // 0x68
    ::System::Collections::Stack* stack; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E03BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadXml { static constexpr ::std::uintptr_t rva = 0x1E03BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadXml"; using Fn = Fn_LoadXml; };
    ::System::Void LoadXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_LOADXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_LOADXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToXml = ::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*);
    struct Hook_ToXml { static constexpr ::std::uintptr_t rva = 0x1E05CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToXml"; using Fn = Fn_ToXml; };
    ::System::Security::SecurityElement* ToXml(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_TOXML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_TOXML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartParsing = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*);
    struct Hook_OnStartParsing { static constexpr ::std::uintptr_t rva = 0x1E05CE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStartParsing"; using Fn = Fn_OnStartParsing; };
    ::System::Void OnStartParsing(::Mono::Xml::SmallXmlParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONSTARTPARSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONSTARTPARSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartParsing(::Mono::Xml::SmallXmlParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x1E05CE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnProcessingInstruction"; using Fn = Fn_OnProcessingInstruction; };
    ::System::Void OnProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OnIgnorableWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnIgnorableWhitespace { static constexpr ::std::uintptr_t rva = 0x1E05CEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnIgnorableWhitespace"; using Fn = Fn_OnIgnorableWhitespace; };
    ::System::Void OnIgnorableWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONIGNORABLEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONIGNORABLEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIgnorableWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnStartElement = ::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_OnStartElement { static constexpr ::std::uintptr_t rva = 0x1E05CEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartElement"; using Fn = Fn_OnStartElement; };
    ::System::Void OnStartElement(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONSTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONSTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartElement(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnEndElement = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnEndElement { static constexpr ::std::uintptr_t rva = 0x1E05D260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEndElement"; using Fn = Fn_OnEndElement; };
    ::System::Void OnEndElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONENDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndElement(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnChars = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnChars { static constexpr ::std::uintptr_t rva = 0x1E05D330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChars"; using Fn = Fn_OnChars; };
    ::System::Void OnChars(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONCHARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChars(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnEndParsing = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*);
    struct Hook_OnEndParsing { static constexpr ::std::uintptr_t rva = 0x1E05D3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEndParsing"; using Fn = Fn_OnEndParsing; };
    ::System::Void OnEndParsing(::Mono::Xml::SmallXmlParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SECURITYPARSER_ONENDPARSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SECURITYPARSER_ONENDPARSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndParsing(::Mono::Xml::SmallXmlParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityParser) == 0x78, "SecurityParser size mismatch");
static_assert(offsetof(SecurityParser, root) == 0x60, "SecurityParser.root offset mismatch");
static_assert(offsetof(SecurityParser, current) == 0x68, "SecurityParser.current offset mismatch");
static_assert(offsetof(SecurityParser, stack) == 0x70, "SecurityParser.stack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Xml
