#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNamespaceManager.h"

#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2114B850)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114B860)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_PUSHSCOPE_OFFSET UNITYSDK_OFFSET(0x2114B870)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_POPSCOPE_OFFSET UNITYSDK_OFFSET(0x2114B880)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_ADDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114B890)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_REMOVENAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114B8A0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2114B8B0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2114B8C0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x2114B8D0)

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__NoNamespaceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1856u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2114B850u;
    static constexpr ::std::uintptr_t kRva_get_DefaultNamespace = 0x2114B860u;
    static constexpr int kSlot_get_DefaultNamespace = 8;
    static constexpr ::std::uintptr_t kRva_PushScope = 0x2114B870u;
    static constexpr int kSlot_PushScope = 9;
    static constexpr ::std::uintptr_t kRva_PopScope = 0x2114B880u;
    static constexpr int kSlot_PopScope = 10;
    static constexpr ::std::uintptr_t kRva_AddNamespace = 0x2114B890u;
    static constexpr int kSlot_AddNamespace = 11;
    static constexpr ::std::uintptr_t kRva_RemoveNamespace = 0x2114B8A0u;
    static constexpr int kSlot_RemoveNamespace = 12;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x2114B8B0u;
    static constexpr int kSlot_GetEnumerator = 13;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x2114B8C0u;
    static constexpr int kSlot_LookupNamespace = 14;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x2114B8D0u;
    static constexpr int kSlot_LookupPrefix = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl__NoNamespaceManager_TypeDefinitionIndex = 1856u;
#pragma pack(push, 1)
class XmlTextReaderImpl__NoNamespaceManager : public ::System::Xml::XmlNamespaceManager {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2114B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultNamespace { static constexpr ::std::uintptr_t rva = 0x2114B860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DefaultNamespace"; using Fn = Fn_get_DefaultNamespace; };
    ::System::String* get_DefaultNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DefaultNamespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PushScope = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushScope { static constexpr ::std::uintptr_t rva = 0x2114B870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PushScope"; using Fn = Fn_PushScope; };
    ::System::Void PushScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_PUSHSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_PUSHSCOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PushScope() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PopScope = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PopScope { static constexpr ::std::uintptr_t rva = 0x2114B880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PopScope"; using Fn = Fn_PopScope; };
    ::System::Boolean PopScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_POPSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_POPSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PopScope() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AddNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddNamespace { static constexpr ::std::uintptr_t rva = 0x2114B890u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddNamespace"; using Fn = Fn_AddNamespace; };
    ::System::Void AddNamespace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_ADDNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_ADDNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddNamespace(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_RemoveNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveNamespace { static constexpr ::std::uintptr_t rva = 0x2114B8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RemoveNamespace"; using Fn = Fn_RemoveNamespace; };
    ::System::Void RemoveNamespace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_REMOVENAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_REMOVENAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveNamespace(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x2114B8B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x2114B8C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x2114B8D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NONAMESPACEMANAGER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl__NoNamespaceManager) == 0x48, "XmlTextReaderImpl__NoNamespaceManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
