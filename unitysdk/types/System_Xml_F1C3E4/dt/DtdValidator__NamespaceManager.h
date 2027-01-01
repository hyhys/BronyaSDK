#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNamespaceManager.h"

#define SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21069520)
#define SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21069530)

namespace System::Xml::Schema {
namespace offsets {
struct DtdValidator__NamespaceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2154u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21069520u;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x21069530u;
    static constexpr int kSlot_LookupNamespace = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DtdValidator__NamespaceManager_TypeDefinitionIndex = 2154u;
#pragma pack(push, 1)
class DtdValidator__NamespaceManager : public ::System::Xml::XmlNamespaceManager {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21069520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21069530u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DTDVALIDATOR_NAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DtdValidator__NamespaceManager) == 0x48, "DtdValidator__NamespaceManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
