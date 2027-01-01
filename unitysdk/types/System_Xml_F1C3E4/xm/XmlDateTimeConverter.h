#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"

#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21088B90)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x21088BA0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET UNITYSDK_OFFSET(0x21088BF0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_2 UNITYSDK_OFFSET(0x21088C10)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_3 UNITYSDK_OFFSET(0x21088ED0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x210890E0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x21089100)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_3 UNITYSDK_OFFSET(0x210893E0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21089650)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x21089760)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x210898E0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x21089AF0)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21089D80)
#define SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x2108A010)

namespace System::Xml::Schema {
namespace offsets {
struct XmlDateTimeConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21088B90u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21088BA0u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x21088BF0u;
    static constexpr int kSlot_ToDateTime = 37;
    static constexpr ::std::uintptr_t kRva_ToDateTime_2 = 0x21088C10u;
    static constexpr int kSlot_ToDateTime_2 = 38;
    static constexpr ::std::uintptr_t kRva_ToDateTime_3 = 0x21088ED0u;
    static constexpr int kSlot_ToDateTime_3 = 39;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset = 0x210890E0u;
    static constexpr int kSlot_ToDateTimeOffset = 40;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset_2 = 0x21089100u;
    static constexpr int kSlot_ToDateTimeOffset_2 = 41;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset_3 = 0x210893E0u;
    static constexpr int kSlot_ToDateTimeOffset_3 = 42;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21089650u;
    static constexpr int kSlot_ToString = 49;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x21089760u;
    static constexpr int kSlot_ToString_2 = 50;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x210898E0u;
    static constexpr int kSlot_ToString_3 = 52;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x21089AF0u;
    static constexpr int kSlot_ChangeType = 58;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x21089D80u;
    static constexpr int kSlot_ChangeType_2 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x2108A010u;
    static constexpr int kSlot_ChangeType_3 = 61;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDateTimeConverter_TypeDefinitionIndex = 2225u;
#pragma pack(push, 1)
class XmlDateTimeConverter : public ::System::Xml::Schema::XmlBaseConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21088B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21088BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x21088BF0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_ToDateTime_2 = ::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTime_2 { static constexpr ::std::uintptr_t rva = 0x21088C10u; static constexpr int slot = 38; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_2; };
    ::System::DateTime ToDateTime_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ToDateTime_3 = ::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTime_3 { static constexpr ::std::uintptr_t rva = 0x21088ED0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_3; };
    ::System::DateTime ToDateTime_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIME_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_ToDateTimeOffset = ::System::DateTimeOffset (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x210890E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset; };
    ::System::DateTimeOffset ToDateTimeOffset(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_ToDateTimeOffset_2 = ::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset_2 { static constexpr ::std::uintptr_t rva = 0x21089100u; static constexpr int slot = 41; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset_2; };
    ::System::DateTimeOffset ToDateTimeOffset_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_ToDateTimeOffset_3 = ::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset_3 { static constexpr ::std::uintptr_t rva = 0x210893E0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset_3; };
    ::System::DateTimeOffset ToDateTimeOffset_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TODATETIMEOFFSET_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21089650u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x21089760u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x210898E0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x21089AF0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::DateTime a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::DateTime a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x21089D80u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x2108A010u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLDATETIMECONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDateTimeConverter) == 0x28, "XmlDateTimeConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
