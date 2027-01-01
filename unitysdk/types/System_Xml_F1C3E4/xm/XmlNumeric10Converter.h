#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2108D760)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x2108D770)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x2108D7C0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET_2 UNITYSDK_OFFSET(0x2108D900)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x2108E080)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_2 UNITYSDK_OFFSET(0x2108E090)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_3 UNITYSDK_OFFSET(0x2108E1B0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x2108E4A0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_2 UNITYSDK_OFFSET(0x2108E4B0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_3 UNITYSDK_OFFSET(0x2108E5D0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2108E8C0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2108EA00)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x2108EA70)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x2108EAE0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x2108EDD0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x2108F0F0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x2108F360)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_4 UNITYSDK_OFFSET(0x2108F5E0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_5 UNITYSDK_OFFSET(0x2108F900)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET UNITYSDK_OFFSET(0x2108DCF0)
#define SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET UNITYSDK_OFFSET(0x2108EF90)

namespace System::Xml::Schema {
namespace offsets {
struct XmlNumeric10Converter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2108D760u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2108D770u;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x2108D7C0u;
    static constexpr int kSlot_ToDecimal = 22;
    static constexpr ::std::uintptr_t kRva_ToDecimal_2 = 0x2108D900u;
    static constexpr int kSlot_ToDecimal_2 = 23;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x2108E080u;
    static constexpr int kSlot_ToInt32 = 11;
    static constexpr ::std::uintptr_t kRva_ToInt32_2 = 0x2108E090u;
    static constexpr int kSlot_ToInt32_2 = 14;
    static constexpr ::std::uintptr_t kRva_ToInt32_3 = 0x2108E1B0u;
    static constexpr int kSlot_ToInt32_3 = 15;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x2108E4A0u;
    static constexpr int kSlot_ToInt64 = 17;
    static constexpr ::std::uintptr_t kRva_ToInt64_2 = 0x2108E4B0u;
    static constexpr int kSlot_ToInt64_2 = 20;
    static constexpr ::std::uintptr_t kRva_ToInt64_3 = 0x2108E5D0u;
    static constexpr int kSlot_ToInt64_3 = 21;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2108E8C0u;
    static constexpr int kSlot_ToString = 46;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x2108EA00u;
    static constexpr int kSlot_ToString_2 = 44;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x2108EA70u;
    static constexpr int kSlot_ToString_3 = 45;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x2108EAE0u;
    static constexpr int kSlot_ToString_4 = 52;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x2108EDD0u;
    static constexpr int kSlot_ChangeType = 56;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x2108F0F0u;
    static constexpr int kSlot_ChangeType_2 = 54;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x2108F360u;
    static constexpr int kSlot_ChangeType_3 = 55;
    static constexpr ::std::uintptr_t kRva_ChangeType_4 = 0x2108F5E0u;
    static constexpr int kSlot_ChangeType_4 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_5 = 0x2108F900u;
    static constexpr int kSlot_ChangeType_5 = 61;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardDestination = 0x2108DCF0u;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardSource = 0x2108EF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNumeric10Converter_TypeDefinitionIndex = 2223u;
#pragma pack(push, 1)
class XmlNumeric10Converter : public ::System::Xml::Schema::XmlBaseConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2108D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2108D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x2108D7C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    ::System::Decimal ToDecimal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToDecimal_2 = ::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDecimal_2 { static constexpr ::std::uintptr_t rva = 0x2108D900u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal_2; };
    ::System::Decimal ToDecimal_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TODECIMAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x2108E080u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ToInt32_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt32_2 { static constexpr ::std::uintptr_t rva = 0x2108E090u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_2; };
    ::System::Int32 ToInt32_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToInt32_3 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32_3 { static constexpr ::std::uintptr_t rva = 0x2108E1B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_3; };
    ::System::Int32 ToInt32_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT32_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x2108E4A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ToInt64_2 = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt64_2 { static constexpr ::std::uintptr_t rva = 0x2108E4B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_2; };
    ::System::Int64 ToInt64_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ToInt64_3 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64_3 { static constexpr ::std::uintptr_t rva = 0x2108E5D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_3; };
    ::System::Int64 ToInt64_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOINT64_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2108E8C0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x2108EA00u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x2108EA70u; static constexpr int slot = 45; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x2108EAE0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x2108EDD0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::Decimal a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::Decimal a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x2108F0F0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::Int32 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x2108F360u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::System::Int64 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_ChangeType_4 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_4 { static constexpr ::std::uintptr_t rva = 0x2108F5E0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_4; };
    ::Il2CppObject* ChangeType_4(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_4(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_5 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_5 { static constexpr ::std::uintptr_t rva = 0x2108F900u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_5; };
    ::Il2CppObject* ChangeType_5(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPE_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_5(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_ChangeTypeWildcardDestination = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardDestination { static constexpr ::std::uintptr_t rva = 0x2108DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardDestination"; using Fn = Fn_ChangeTypeWildcardDestination; };
    ::Il2CppObject* ChangeTypeWildcardDestination(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTypeWildcardSource = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardSource { static constexpr ::std::uintptr_t rva = 0x2108EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardSource"; using Fn = Fn_ChangeTypeWildcardSource; };
    ::Il2CppObject* ChangeTypeWildcardSource(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLNUMERIC10CONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNumeric10Converter) == 0x28, "XmlNumeric10Converter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
