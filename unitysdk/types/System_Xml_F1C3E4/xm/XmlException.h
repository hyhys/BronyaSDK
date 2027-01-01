#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21118E80)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21119840)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21119870)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x211198A0)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x211198C0)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21119A90)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x21119C20)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x21119D10)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x21119E00)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x2111A140)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_11 UNITYSDK_OFFSET(0x21119E70)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_12 UNITYSDK_OFFSET(0x2111A160)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_13 UNITYSDK_OFFSET(0x2111A260)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_14 UNITYSDK_OFFSET(0x2111A370)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_15 UNITYSDK_OFFSET(0x2111A430)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_16 UNITYSDK_OFFSET(0x2111A500)
#define SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_17 UNITYSDK_OFFSET(0x21119B40)
#define SYSTEM_XML_XMLEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211195A0)
#define SYSTEM_XML_XMLEXCEPTION_FORMATUSERMESSAGE_OFFSET UNITYSDK_OFFSET(0x211199F0)
#define SYSTEM_XML_XMLEXCEPTION_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x211192F0)
#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET UNITYSDK_OFFSET(0x211145C0)
#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_2 UNITYSDK_OFFSET(0x2111A840)
#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_3 UNITYSDK_OFFSET(0x2111A5D0)
#define SYSTEM_XML_XMLEXCEPTION_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x2111A8A0)
#define SYSTEM_XML_XMLEXCEPTION_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x2111A8B0)
#define SYSTEM_XML_XMLEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x2111A8C0)
#define SYSTEM_XML_XMLEXCEPTION_GET_RESSTRING_OFFSET UNITYSDK_OFFSET(0x2111A8E0)

namespace System::Xml {
namespace offsets {
struct XmlException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1962u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x88u;
    static constexpr ::std::size_t kField_res = 0x90u;
    static constexpr ::std::size_t kField_sourceUri = 0x98u;
    static constexpr ::std::size_t kField_args = 0xA0u;
    static constexpr ::std::size_t kField_linePosition = 0xA8u;
    static constexpr ::std::size_t kField_lineNumber = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21118E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21119840u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21119870u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x211198A0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x211198C0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x21119A90u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x21119C20u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x21119D10u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x21119E00u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x2111A140u;
    static constexpr ::std::uintptr_t kRva__ctor_11 = 0x21119E70u;
    static constexpr ::std::uintptr_t kRva__ctor_12 = 0x2111A160u;
    static constexpr ::std::uintptr_t kRva__ctor_13 = 0x2111A260u;
    static constexpr ::std::uintptr_t kRva__ctor_14 = 0x2111A370u;
    static constexpr ::std::uintptr_t kRva__ctor_15 = 0x2111A430u;
    static constexpr ::std::uintptr_t kRva__ctor_16 = 0x2111A500u;
    static constexpr ::std::uintptr_t kRva__ctor_17 = 0x21119B40u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x211195A0u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_FormatUserMessage = 0x211199F0u;
    static constexpr ::std::uintptr_t kRva_CreateMessage = 0x211192F0u;
    static constexpr ::std::uintptr_t kRva_BuildCharExceptionArgs = 0x211145C0u;
    static constexpr ::std::uintptr_t kRva_BuildCharExceptionArgs_2 = 0x2111A840u;
    static constexpr ::std::uintptr_t kRva_BuildCharExceptionArgs_3 = 0x2111A5D0u;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x2111A8A0u;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x2111A8B0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x2111A8C0u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_get_ResString = 0x2111A8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlException_TypeDefinitionIndex = 1962u;
#pragma pack(push, 1)
class XmlException : public ::System::SystemException {
public:
    ::System::String* message; // 0x88
    ::System::String* res; // 0x90
    ::System::String* sourceUri; // 0x98
    ::Il2CppArray<::System::String*>* args; // 0xA0
    ::System::Int32 linePosition; // 0xA8
    ::System::Int32 lineNumber; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21118E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21119840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21119870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x211198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Exception* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x211198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::Exception* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x21119A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x21119C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x21119D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::IXmlLineInfo*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x21119E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::String* a1, ::System::String* a2, ::System::Xml::IXmlLineInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::IXmlLineInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x2111A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Xml::IXmlLineInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_11 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_11 { static constexpr ::std::uintptr_t rva = 0x21119E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_11; };
    ::System::Void _ctor_11(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Xml::IXmlLineInfo* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_12 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_12 { static constexpr ::std::uintptr_t rva = 0x2111A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_12; };
    ::System::Void _ctor_12(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_12);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_13 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_13 { static constexpr ::std::uintptr_t rva = 0x2111A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_13; };
    ::System::Void _ctor_13(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_13);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_14 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_14 { static constexpr ::std::uintptr_t rva = 0x2111A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_14; };
    ::System::Void _ctor_14(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_14);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_15 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_15 { static constexpr ::std::uintptr_t rva = 0x2111A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_15; };
    ::System::Void _ctor_15(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_15);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_16 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_16 { static constexpr ::std::uintptr_t rva = 0x2111A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_16; };
    ::System::Void _ctor_16(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Exception* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_16);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_17 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_17 { static constexpr ::std::uintptr_t rva = 0x21119B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_17; };
    ::System::Void _ctor_17(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Exception* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CTOR_OFFSET_17);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211195A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_FormatUserMessage = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatUserMessage { static constexpr ::std::uintptr_t rva = 0x211199F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatUserMessage"; using Fn = Fn_FormatUserMessage; };
    static ::System::String* FormatUserMessage(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_FORMATUSERMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_FORMATUSERMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateMessage = ::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateMessage { static constexpr ::std::uintptr_t rva = 0x211192F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMessage"; using Fn = Fn_CreateMessage; };
    static ::System::String* CreateMessage(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_CREATEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_CREATEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildCharExceptionArgs = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildCharExceptionArgs { static constexpr ::std::uintptr_t rva = 0x211145C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharExceptionArgs"; using Fn = Fn_BuildCharExceptionArgs; };
    static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildCharExceptionArgs_2 = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildCharExceptionArgs_2 { static constexpr ::std::uintptr_t rva = 0x2111A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharExceptionArgs"; using Fn = Fn_BuildCharExceptionArgs_2; };
    static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildCharExceptionArgs_3 = ::Il2CppArray<::System::String*>* (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_BuildCharExceptionArgs_3 { static constexpr ::std::uintptr_t rva = 0x2111A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharExceptionArgs"; using Fn = Fn_BuildCharExceptionArgs_3; };
    static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs_3(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x2111A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x2111A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x2111A8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ResString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResString { static constexpr ::std::uintptr_t rva = 0x2111A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResString"; using Fn = Fn_get_ResString; };
    ::System::String* get_ResString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEXCEPTION_GET_RESSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEXCEPTION_GET_RESSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlException) == 0xB0, "XmlException size mismatch");
static_assert(offsetof(XmlException, message) == 0x88, "XmlException.message offset mismatch");
static_assert(offsetof(XmlException, res) == 0x90, "XmlException.res offset mismatch");
static_assert(offsetof(XmlException, sourceUri) == 0x98, "XmlException.sourceUri offset mismatch");
static_assert(offsetof(XmlException, args) == 0xA0, "XmlException.args offset mismatch");
static_assert(offsetof(XmlException, linePosition) == 0xA8, "XmlException.linePosition offset mismatch");
static_assert(offsetof(XmlException, lineNumber) == 0xAC, "XmlException.lineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
