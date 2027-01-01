#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21077B50)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2107BFA0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x21077BD0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIME_OFFSET UNITYSDK_OFFSET(0x21078030)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x210783D0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x21078590)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x21078750)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x21078AE0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x21078EE0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x210792E0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x21079490)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21079920)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x21079BE0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_4 UNITYSDK_OFFSET(0x21079E90)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_5 UNITYSDK_OFFSET(0x2107A170)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_6 UNITYSDK_OFFSET(0x2107A430)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_7 UNITYSDK_OFFSET(0x2107A6F0)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_8 UNITYSDK_OFFSET(0x2107AA00)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET UNITYSDK_OFFSET(0x21077F60)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET UNITYSDK_OFFSET(0x21079830)
#define SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TONAVIGATOR_OFFSET UNITYSDK_OFFSET(0x2107B730)

namespace System::Xml::Schema {
namespace offsets {
struct XmlAnyConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AnyAtomic = 0x2E630u;
    static constexpr ::std::uint32_t kStatic_Item = 0x2E638u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21077B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2107BFA0u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x21077BD0u;
    static constexpr int kSlot_ToBoolean = 9;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x21078030u;
    static constexpr int kSlot_ToDateTime = 39;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset = 0x210783D0u;
    static constexpr int kSlot_ToDateTimeOffset = 42;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x21078590u;
    static constexpr int kSlot_ToDecimal = 23;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x21078750u;
    static constexpr int kSlot_ToDouble = 29;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x21078AE0u;
    static constexpr int kSlot_ToInt32 = 15;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x21078EE0u;
    static constexpr int kSlot_ToInt64 = 21;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x210792E0u;
    static constexpr int kSlot_ToSingle = 32;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x21079490u;
    static constexpr int kSlot_ChangeType = 53;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x21079920u;
    static constexpr int kSlot_ChangeType_2 = 58;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x21079BE0u;
    static constexpr int kSlot_ChangeType_3 = 56;
    static constexpr ::std::uintptr_t kRva_ChangeType_4 = 0x21079E90u;
    static constexpr int kSlot_ChangeType_4 = 57;
    static constexpr ::std::uintptr_t kRva_ChangeType_5 = 0x2107A170u;
    static constexpr int kSlot_ChangeType_5 = 54;
    static constexpr ::std::uintptr_t kRva_ChangeType_6 = 0x2107A430u;
    static constexpr int kSlot_ChangeType_6 = 55;
    static constexpr ::std::uintptr_t kRva_ChangeType_7 = 0x2107A6F0u;
    static constexpr int kSlot_ChangeType_7 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_8 = 0x2107AA00u;
    static constexpr int kSlot_ChangeType_8 = 61;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardDestination = 0x21077F60u;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardSource = 0x21079830u;
    static constexpr ::std::uintptr_t kRva_ToNavigator = 0x2107B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAnyConverter_TypeDefinitionIndex = 2230u;
#pragma pack(push, 1)
class XmlAnyConverter : public ::System::Xml::Schema::XmlBaseConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_AnyAtomic() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlAnyConverter_TypeDefinitionIndex, 0x2E630u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_Item() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlAnyConverter_TypeDefinitionIndex, 0x2E638u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21077B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2107BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x21077BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x21078030u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_ToDateTimeOffset = ::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x210783D0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset; };
    ::System::DateTimeOffset ToDateTimeOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODATETIMEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x21078590u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    ::System::Decimal ToDecimal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x21078750u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x21078AE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x21078EE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x210792E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x21079490u; static constexpr int slot = 53; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::Boolean a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x21079920u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::DateTime a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::DateTime a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x21079BE0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::System::Decimal a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::System::Decimal a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_ChangeType_4 = ::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_4 { static constexpr ::std::uintptr_t rva = 0x21079E90u; static constexpr int slot = 57; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_4; };
    ::Il2CppObject* ChangeType_4(::System::Double a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_4(::System::Double a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_ChangeType_5 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_5 { static constexpr ::std::uintptr_t rva = 0x2107A170u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_5; };
    ::Il2CppObject* ChangeType_5(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_5(::System::Int32 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2);
    }
    using Fn_ChangeType_6 = ::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_6 { static constexpr ::std::uintptr_t rva = 0x2107A430u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_6; };
    ::Il2CppObject* ChangeType_6(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_6(::System::Int64 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_ChangeType_7 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_7 { static constexpr ::std::uintptr_t rva = 0x2107A6F0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_7; };
    ::Il2CppObject* ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_8 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_8 { static constexpr ::std::uintptr_t rva = 0x2107AA00u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_8; };
    ::Il2CppObject* ChangeType_8(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPE_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_8(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_ChangeTypeWildcardDestination = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardDestination { static constexpr ::std::uintptr_t rva = 0x21077F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardDestination"; using Fn = Fn_ChangeTypeWildcardDestination; };
    ::Il2CppObject* ChangeTypeWildcardDestination(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTypeWildcardSource = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardSource { static constexpr ::std::uintptr_t rva = 0x21079830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardSource"; using Fn = Fn_ChangeTypeWildcardSource; };
    ::Il2CppObject* ChangeTypeWildcardSource(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToNavigator = ::System::Xml::XPath::XPathNavigator* (*)(void*, ::System::Xml::XPath::XPathNavigator*, const ::MethodInfo*);
    struct Hook_ToNavigator { static constexpr ::std::uintptr_t rva = 0x2107B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNavigator"; using Fn = Fn_ToNavigator; };
    ::System::Xml::XPath::XPathNavigator* ToNavigator(::System::Xml::XPath::XPathNavigator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TONAVIGATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathNavigator* (*)(void*, ::System::Xml::XPath::XPathNavigator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYCONVERTER_TONAVIGATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAnyConverter) == 0x28, "XmlAnyConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
