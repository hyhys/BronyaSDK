#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2111A8F0)
#define SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2111A9B0)
#define SYSTEM_XML_XMLIMPLEMENTATION_CREATEDOCUMENT_OFFSET UNITYSDK_OFFSET(0x2111A9C0)
#define SYSTEM_XML_XMLIMPLEMENTATION_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x2111AA10)

namespace System::Xml {
namespace offsets {
struct XmlImplementation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1906u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2111A8F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2111A9B0u;
    static constexpr ::std::uintptr_t kRva_CreateDocument = 0x2111A9C0u;
    static constexpr int kSlot_CreateDocument = 4;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x2111AA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlImplementation_TypeDefinitionIndex = 1906u;
#pragma pack(push, 1)
class XmlImplementation : public ::Il2CppObject {
public:
    ::System::Xml::XmlNameTable* nameTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2111A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2111A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLIMPLEMENTATION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateDocument = ::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDocument { static constexpr ::std::uintptr_t rva = 0x2111A9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateDocument"; using Fn = Fn_CreateDocument; };
    ::System::Xml::XmlDocument* CreateDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLIMPLEMENTATION_CREATEDOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLIMPLEMENTATION_CREATEDOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocument* CallVirtual_CreateDocument() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocument*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x2111AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLIMPLEMENTATION_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLIMPLEMENTATION_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlImplementation) == 0x18, "XmlImplementation size mismatch");
static_assert(offsetof(XmlImplementation, nameTable) == 0x10, "XmlImplementation.nameTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
