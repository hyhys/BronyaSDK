#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlLinkedNode.h"

#define SYSTEM_XML_XMLCHARACTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x210F5F80)
#define SYSTEM_XML_XMLCHARACTERDATA_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x210F6F10)
#define SYSTEM_XML_XMLCHARACTERDATA_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x210F6F90)
#define SYSTEM_XML_XMLCHARACTERDATA_GET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x210F7020)
#define SYSTEM_XML_XMLCHARACTERDATA_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x210F70A0)
#define SYSTEM_XML_XMLCHARACTERDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x210F6260)
#define SYSTEM_XML_XMLCHARACTERDATA_SET_DATA_OFFSET UNITYSDK_OFFSET(0x210F7130)
#define SYSTEM_XML_XMLCHARACTERDATA_CHECKONDATA_OFFSET UNITYSDK_OFFSET(0x210F7210)

namespace System::Xml {
namespace offsets {
struct XmlCharacterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210F5F80u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x210F6F10u;
    static constexpr int kSlot_get_Value = 7;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x210F6F90u;
    static constexpr int kSlot_set_Value = 8;
    static constexpr ::std::uintptr_t kRva_get_InnerText = 0x210F7020u;
    static constexpr int kSlot_get_InnerText = 33;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x210F70A0u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x210F6260u;
    static constexpr int kSlot_get_Data = 48;
    static constexpr ::std::uintptr_t kRva_set_Data = 0x210F7130u;
    static constexpr int kSlot_set_Data = 49;
    static constexpr ::std::uintptr_t kRva_CheckOnData = 0x210F7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlCharacterData_TypeDefinitionIndex = 1894u;
#pragma pack(push, 1)
class XmlCharacterData : public ::System::Xml::XmlLinkedNode {
public:
    ::System::String* data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210F5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x210F6F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x210F6F90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_InnerText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerText { static constexpr ::std::uintptr_t rva = 0x210F7020u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_InnerText"; using Fn = Fn_get_InnerText; };
    ::System::String* get_InnerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_GET_INNERTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_GET_INNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InnerText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x210F70A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_Data = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x210F6260u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::System::String* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Data() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_set_Data = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0x210F7130u; static constexpr int slot = 49; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    ::System::Void set_Data(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Data(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_CheckOnData = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckOnData { static constexpr ::std::uintptr_t rva = 0x210F7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOnData"; using Fn = Fn_CheckOnData; };
    ::System::Boolean CheckOnData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCHARACTERDATA_CHECKONDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCHARACTERDATA_CHECKONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlCharacterData) == 0x28, "XmlCharacterData size mismatch");
static_assert(offsetof(XmlCharacterData, data) == 0x20, "XmlCharacterData.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
