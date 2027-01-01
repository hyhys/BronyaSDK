#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210B19E0)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMENUM_OFFSET UNITYSDK_OFFSET(0x210A2550)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNAME_OFFSET UNITYSDK_OFFSET(0x210B0400)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNCNAME_OFFSET UNITYSDK_OFFSET(0x210B04B0)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x210B0560)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLSTRING_OFFSET UNITYSDK_OFFSET(0x210B10B0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlCustomFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_allTimeFormats = 0x31EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210B19E0u;
    static constexpr ::std::uintptr_t kRva_FromEnum = 0x210A2550u;
    static constexpr ::std::uintptr_t kRva_FromXmlName = 0x210B0400u;
    static constexpr ::std::uintptr_t kRva_FromXmlNCName = 0x210B04B0u;
    static constexpr ::std::uintptr_t kRva_ToXmlString = 0x210B0560u;
    static constexpr ::std::uintptr_t kRva_FromXmlString = 0x210B10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlCustomFormatter_TypeDefinitionIndex = 2006u;
#pragma pack(push, 1)
class XmlCustomFormatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_allTimeFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlCustomFormatter_TypeDefinitionIndex, 0x31EA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210B19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromEnum = ::System::String* (*)(::System::Int64, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Int64>*, ::System::String*, const ::MethodInfo*);
    struct Hook_FromEnum { static constexpr ::std::uintptr_t rva = 0x210A2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromEnum"; using Fn = Fn_FromEnum; };
    static ::System::String* FromEnum(::System::Int64 a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Int64>* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Int64>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMENUM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FromXmlName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromXmlName { static constexpr ::std::uintptr_t rva = 0x210B0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXmlName"; using Fn = Fn_FromXmlName; };
    static ::System::String* FromXmlName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromXmlNCName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromXmlNCName { static constexpr ::std::uintptr_t rva = 0x210B04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXmlNCName"; using Fn = Fn_FromXmlNCName; };
    static ::System::String* FromXmlNCName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNCNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToXmlString = ::System::String* (*)(::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToXmlString { static constexpr ::std::uintptr_t rva = 0x210B0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToXmlString"; using Fn = Fn_ToXmlString; };
    static ::System::String* ToXmlString(::System::Xml::Serialization::TypeData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_TOXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_TOXMLSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromXmlString = ::Il2CppObject* (*)(::System::Xml::Serialization::TypeData*, ::System::String*, const ::MethodInfo*);
    struct Hook_FromXmlString { static constexpr ::std::uintptr_t rva = 0x210B10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXmlString"; using Fn = Fn_FromXmlString; };
    static ::Il2CppObject* FromXmlString(::System::Xml::Serialization::TypeData* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Xml::Serialization::TypeData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlCustomFormatter) == 0x10, "XmlCustomFormatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
