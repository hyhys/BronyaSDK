#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLCHARTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_XML_XMLCHARTYPE_GET_STATICLOCK_OFFSET UNITYSDK_OFFSET(0x210F65C0)
#define SYSTEM_XML_XMLCHARTYPE_INITINSTANCE_OFFSET UNITYSDK_OFFSET(0x210F6640)
#define SYSTEM_XML_XMLCHARTYPE_SETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x210F6830)
#define SYSTEM_XML_XMLCHARTYPE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x210EA2D0)
#define SYSTEM_XML_XMLCHARTYPE_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EF70D0)
#define SYSTEM_XML_XMLCHARTYPE_ISNCNAMESINGLECHAR_OFFSET UNITYSDK_OFFSET(0x3EF7100)
#define SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMESINGLECHAR_OFFSET UNITYSDK_OFFSET(0x3EF7130)
#define SYSTEM_XML_XMLCHARTYPE_ISNAMESINGLECHAR_OFFSET UNITYSDK_OFFSET(0x3EF7160)
#define SYSTEM_XML_XMLCHARTYPE_ISCHARDATA_OFFSET UNITYSDK_OFFSET(0x3EF71A0)
#define SYSTEM_XML_XMLCHARTYPE_ISPUBIDCHAR_OFFSET UNITYSDK_OFFSET(0x3EF71D0)
#define SYSTEM_XML_XMLCHARTYPE_ISTEXTCHAR_OFFSET UNITYSDK_OFFSET(0x3EF7260)
#define SYSTEM_XML_XMLCHARTYPE_ISLETTER_OFFSET UNITYSDK_OFFSET(0x3EF7290)
#define SYSTEM_XML_XMLCHARTYPE_ISNCNAMECHARXML4E_OFFSET UNITYSDK_OFFSET(0x3EF72C0)
#define SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMECHARXML4E_OFFSET UNITYSDK_OFFSET(0x3EF72F0)
#define SYSTEM_XML_XMLCHARTYPE_ISNAMECHARXML4E_OFFSET UNITYSDK_OFFSET(0x3EF7330)
#define SYSTEM_XML_XMLCHARTYPE_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x210F6B80)
#define SYSTEM_XML_XMLCHARTYPE_ISHIGHSURROGATE_OFFSET UNITYSDK_OFFSET(0x210F6BA0)
#define SYSTEM_XML_XMLCHARTYPE_ISLOWSURROGATE_OFFSET UNITYSDK_OFFSET(0x210F6BB0)
#define SYSTEM_XML_XMLCHARTYPE_ISSURROGATE_OFFSET UNITYSDK_OFFSET(0x210E8090)
#define SYSTEM_XML_XMLCHARTYPE_COMBINESURROGATECHAR_OFFSET UNITYSDK_OFFSET(0x210F6BC0)
#define SYSTEM_XML_XMLCHARTYPE_SPLITSURROGATECHAR_OFFSET UNITYSDK_OFFSET(0x210F6BE0)
#define SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EF7370)
#define SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACEWITHPOS_OFFSET UNITYSDK_OFFSET(0x3EF73F0)
#define SYSTEM_XML_XMLCHARTYPE_ISONLYCHARDATA_OFFSET UNITYSDK_OFFSET(0x3EF7460)
#define SYSTEM_XML_XMLCHARTYPE_ISONLYDIGITS_OFFSET UNITYSDK_OFFSET(0x210F6D50)
#define SYSTEM_XML_XMLCHARTYPE_ISPUBLICID_OFFSET UNITYSDK_OFFSET(0x3EF7470)
#define SYSTEM_XML_XMLCHARTYPE_INRANGE_OFFSET UNITYSDK_OFFSET(0x210F6B90)

namespace System::Xml {
namespace offsets {
struct XmlCharType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1939u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_charProperties = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_Lock = 0x343A0u;
    static constexpr ::std::uint32_t kStatic_s_CharProperties = 0x343A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_StaticLock = 0x210F65C0u;
    static constexpr ::std::uintptr_t kRva_InitInstance = 0x210F6640u;
    static constexpr ::std::uintptr_t kRva_SetProperties = 0x210F6830u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x210EA2D0u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpace = 0x3EF70D0u;
    static constexpr ::std::uintptr_t kRva_IsNCNameSingleChar = 0x3EF7100u;
    static constexpr ::std::uintptr_t kRva_IsStartNCNameSingleChar = 0x3EF7130u;
    static constexpr ::std::uintptr_t kRva_IsNameSingleChar = 0x3EF7160u;
    static constexpr ::std::uintptr_t kRva_IsCharData = 0x3EF71A0u;
    static constexpr ::std::uintptr_t kRva_IsPubidChar = 0x3EF71D0u;
    static constexpr ::std::uintptr_t kRva_IsTextChar = 0x3EF7260u;
    static constexpr ::std::uintptr_t kRva_IsLetter = 0x3EF7290u;
    static constexpr ::std::uintptr_t kRva_IsNCNameCharXml4e = 0x3EF72C0u;
    static constexpr ::std::uintptr_t kRva_IsStartNCNameCharXml4e = 0x3EF72F0u;
    static constexpr ::std::uintptr_t kRva_IsNameCharXml4e = 0x3EF7330u;
    static constexpr ::std::uintptr_t kRva_IsDigit = 0x210F6B80u;
    static constexpr ::std::uintptr_t kRva_IsHighSurrogate = 0x210F6BA0u;
    static constexpr ::std::uintptr_t kRva_IsLowSurrogate = 0x210F6BB0u;
    static constexpr ::std::uintptr_t kRva_IsSurrogate = 0x210E8090u;
    static constexpr ::std::uintptr_t kRva_CombineSurrogateChar = 0x210F6BC0u;
    static constexpr ::std::uintptr_t kRva_SplitSurrogateChar = 0x210F6BE0u;
    static constexpr ::std::uintptr_t kRva_IsOnlyWhitespace = 0x3EF7370u;
    static constexpr ::std::uintptr_t kRva_IsOnlyWhitespaceWithPos = 0x3EF73F0u;
    static constexpr ::std::uintptr_t kRva_IsOnlyCharData = 0x3EF7460u;
    static constexpr ::std::uintptr_t kRva_IsOnlyDigits = 0x210F6D50u;
    static constexpr ::std::uintptr_t kRva_IsPublicId = 0x3EF7470u;
    static constexpr ::std::uintptr_t kRva_InRange = 0x210F6B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlCharType_TypeDefinitionIndex = 1939u;
#pragma pack(push, 1)
struct XmlCharType {
    ::Il2CppArray<::System::Byte>* charProperties; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(XmlCharType_TypeDefinitionIndex, 0x343A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_CharProperties() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlCharType_TypeDefinitionIndex, 0x343A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticLock = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_StaticLock { static constexpr ::std::uintptr_t rva = 0x210F65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticLock"; using Fn = Fn_get_StaticLock; };
    static ::Il2CppObject* get_StaticLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_GET_STATICLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_GET_STATICLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitInstance { static constexpr ::std::uintptr_t rva = 0x210F6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInstance"; using Fn = Fn_InitInstance; };
    static ::System::Void InitInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_INITINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_INITINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetProperties = ::System::Void (*)(::System::String*, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetProperties { static constexpr ::std::uintptr_t rva = 0x210F6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperties"; using Fn = Fn_SetProperties; };
    static ::System::Void SetProperties(::System::String* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_SETPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_SETPROPERTIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Instance = ::System::Xml::XmlCharType (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x210EA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::System::Xml::XmlCharType get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_GET_INSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlCharType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsWhiteSpace = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsWhiteSpace { static constexpr ::std::uintptr_t rva = 0x3EF70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpace"; using Fn = Fn_IsWhiteSpace; };
    ::System::Boolean IsWhiteSpace(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNCNameSingleChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsNCNameSingleChar { static constexpr ::std::uintptr_t rva = 0x3EF7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNCNameSingleChar"; using Fn = Fn_IsNCNameSingleChar; };
    ::System::Boolean IsNCNameSingleChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISNCNAMESINGLECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISNCNAMESINGLECHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStartNCNameSingleChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsStartNCNameSingleChar { static constexpr ::std::uintptr_t rva = 0x3EF7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartNCNameSingleChar"; using Fn = Fn_IsStartNCNameSingleChar; };
    ::System::Boolean IsStartNCNameSingleChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMESINGLECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMESINGLECHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNameSingleChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsNameSingleChar { static constexpr ::std::uintptr_t rva = 0x3EF7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNameSingleChar"; using Fn = Fn_IsNameSingleChar; };
    ::System::Boolean IsNameSingleChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISNAMESINGLECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISNAMESINGLECHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCharData = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsCharData { static constexpr ::std::uintptr_t rva = 0x3EF71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCharData"; using Fn = Fn_IsCharData; };
    ::System::Boolean IsCharData(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISCHARDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISCHARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPubidChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsPubidChar { static constexpr ::std::uintptr_t rva = 0x3EF71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPubidChar"; using Fn = Fn_IsPubidChar; };
    ::System::Boolean IsPubidChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISPUBIDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISPUBIDCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTextChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsTextChar { static constexpr ::std::uintptr_t rva = 0x3EF7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextChar"; using Fn = Fn_IsTextChar; };
    ::System::Boolean IsTextChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISTEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISTEXTCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLetter = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsLetter { static constexpr ::std::uintptr_t rva = 0x3EF7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLetter"; using Fn = Fn_IsLetter; };
    ::System::Boolean IsLetter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISLETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISLETTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNCNameCharXml4e = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsNCNameCharXml4e { static constexpr ::std::uintptr_t rva = 0x3EF72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNCNameCharXml4e"; using Fn = Fn_IsNCNameCharXml4e; };
    ::System::Boolean IsNCNameCharXml4e(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISNCNAMECHARXML4E_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISNCNAMECHARXML4E_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStartNCNameCharXml4e = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsStartNCNameCharXml4e { static constexpr ::std::uintptr_t rva = 0x3EF72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartNCNameCharXml4e"; using Fn = Fn_IsStartNCNameCharXml4e; };
    ::System::Boolean IsStartNCNameCharXml4e(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMECHARXML4E_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISSTARTNCNAMECHARXML4E_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNameCharXml4e = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsNameCharXml4e { static constexpr ::std::uintptr_t rva = 0x3EF7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNameCharXml4e"; using Fn = Fn_IsNameCharXml4e; };
    ::System::Boolean IsNameCharXml4e(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISNAMECHARXML4E_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISNAMECHARXML4E_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsDigit { static constexpr ::std::uintptr_t rva = 0x210F6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDigit"; using Fn = Fn_IsDigit; };
    static ::System::Boolean IsDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHighSurrogate = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsHighSurrogate { static constexpr ::std::uintptr_t rva = 0x210F6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighSurrogate"; using Fn = Fn_IsHighSurrogate; };
    static ::System::Boolean IsHighSurrogate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISHIGHSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISHIGHSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLowSurrogate = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsLowSurrogate { static constexpr ::std::uintptr_t rva = 0x210F6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLowSurrogate"; using Fn = Fn_IsLowSurrogate; };
    static ::System::Boolean IsLowSurrogate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISLOWSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISLOWSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSurrogate = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsSurrogate { static constexpr ::std::uintptr_t rva = 0x210E8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurrogate"; using Fn = Fn_IsSurrogate; };
    static ::System::Boolean IsSurrogate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CombineSurrogateChar = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineSurrogateChar { static constexpr ::std::uintptr_t rva = 0x210F6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineSurrogateChar"; using Fn = Fn_CombineSurrogateChar; };
    static ::System::Int32 CombineSurrogateChar(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_COMBINESURROGATECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_COMBINESURROGATECHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitSurrogateChar = ::System::Void (*)(::System::Int32, ::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_SplitSurrogateChar { static constexpr ::std::uintptr_t rva = 0x210F6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitSurrogateChar"; using Fn = Fn_SplitSurrogateChar; };
    static ::System::Void SplitSurrogateChar(::System::Int32 a1, ::System::Char* a2, ::System::Char* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_SPLITSURROGATECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_SPLITSURROGATECHAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsOnlyWhitespace = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsOnlyWhitespace { static constexpr ::std::uintptr_t rva = 0x3EF7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyWhitespace"; using Fn = Fn_IsOnlyWhitespace; };
    ::System::Boolean IsOnlyWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnlyWhitespaceWithPos = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsOnlyWhitespaceWithPos { static constexpr ::std::uintptr_t rva = 0x3EF73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyWhitespaceWithPos"; using Fn = Fn_IsOnlyWhitespaceWithPos; };
    ::System::Int32 IsOnlyWhitespaceWithPos(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACEWITHPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISONLYWHITESPACEWITHPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnlyCharData = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsOnlyCharData { static constexpr ::std::uintptr_t rva = 0x3EF7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyCharData"; using Fn = Fn_IsOnlyCharData; };
    ::System::Int32 IsOnlyCharData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISONLYCHARDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISONLYCHARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnlyDigits = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsOnlyDigits { static constexpr ::std::uintptr_t rva = 0x210F6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyDigits"; using Fn = Fn_IsOnlyDigits; };
    static ::System::Boolean IsOnlyDigits(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISONLYDIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISONLYDIGITS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsPublicId = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPublicId { static constexpr ::std::uintptr_t rva = 0x3EF7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPublicId"; using Fn = Fn_IsPublicId; };
    ::System::Int32 IsPublicId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_ISPUBLICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_ISPUBLICID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InRange = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InRange { static constexpr ::std::uintptr_t rva = 0x210F6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InRange"; using Fn = Fn_InRange; };
    static ::System::Boolean InRange(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARTYPE_INRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARTYPE_INRANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlCharType) == 0x8, "XmlCharType size mismatch");
static_assert(offsetof(XmlCharType, charProperties) == 0x0, "XmlCharType.charProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
