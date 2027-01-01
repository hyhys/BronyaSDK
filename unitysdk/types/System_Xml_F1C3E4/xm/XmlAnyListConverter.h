#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlListConverter.h"

#define SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2107C020)
#define SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2107C9F0)
#define SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x2107C140)

namespace System::Xml::Schema {
namespace offsets {
struct XmlAnyListConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ItemList = 0x30580u;
    static constexpr ::std::uint32_t kStatic_AnyAtomicList = 0x30588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2107C020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2107C9F0u;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x2107C140u;
    static constexpr int kSlot_ChangeType = 61;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAnyListConverter_TypeDefinitionIndex = 2231u;
#pragma pack(push, 1)
class XmlAnyListConverter : public ::System::Xml::Schema::XmlListConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_ItemList() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlAnyListConverter_TypeDefinitionIndex, 0x30580u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_AnyAtomicList() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlAnyListConverter_TypeDefinitionIndex, 0x30588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2107C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlBaseConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2107C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x2107C140u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLANYLISTCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAnyListConverter) == 0x30, "XmlAnyListConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
