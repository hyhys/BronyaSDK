#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_CTOR_OFFSET UNITYSDK_OFFSET(0x210758C0)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21075960)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_ISUPAENFORCED_OFFSET UNITYSDK_OFFSET(0x21075970)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_SET_ISUPAENFORCED_OFFSET UNITYSDK_OFFSET(0x21075980)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAME_OFFSET UNITYSDK_OFFSET(0x21075990)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x21075CA0)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDWILDCARD_OFFSET UNITYSDK_OFFSET(0x210761E0)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETNAMESPACELISTSYMBOLS_OFFSET UNITYSDK_OFFSET(0x21076530)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_EXISTS_OFFSET UNITYSDK_OFFSET(0x210774D0)
#define SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETPARTICLE_OFFSET UNITYSDK_OFFSET(0x21077570)

namespace System::Xml::Schema {
namespace offsets {
struct SymbolsDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2065u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleLast = 0x10u;
    static constexpr ::std::size_t kField_names = 0x18u;
    static constexpr ::std::size_t kField_wildcards = 0x20u;
    static constexpr ::std::size_t kField_particles = 0x28u;
    static constexpr ::std::size_t kField_last = 0x30u;
    static constexpr ::std::size_t kField_isUpaEnforced = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210758C0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21075960u;
    static constexpr ::std::uintptr_t kRva_get_IsUpaEnforced = 0x21075970u;
    static constexpr ::std::uintptr_t kRva_set_IsUpaEnforced = 0x21075980u;
    static constexpr ::std::uintptr_t kRva_AddName = 0x21075990u;
    static constexpr ::std::uintptr_t kRva_AddNamespaceList = 0x21075CA0u;
    static constexpr ::std::uintptr_t kRva_AddWildcard = 0x210761E0u;
    static constexpr ::std::uintptr_t kRva_GetNamespaceListSymbols = 0x21076530u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x210774D0u;
    static constexpr ::std::uintptr_t kRva_GetParticle = 0x21077570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SymbolsDictionary_TypeDefinitionIndex = 2065u;
#pragma pack(push, 1)
class SymbolsDictionary : public ::Il2CppObject {
public:
    ::Il2CppObject* particleLast; // 0x10
    ::System::Collections::Hashtable* names; // 0x18
    ::System::Collections::Hashtable* wildcards; // 0x20
    ::System::Collections::ArrayList* particles; // 0x28
    ::System::Int32 last; // 0x30
    ::System::Boolean isUpaEnforced; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210758C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21075960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpaEnforced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpaEnforced { static constexpr ::std::uintptr_t rva = 0x21075970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpaEnforced"; using Fn = Fn_get_IsUpaEnforced; };
    ::System::Boolean get_IsUpaEnforced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_ISUPAENFORCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GET_ISUPAENFORCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUpaEnforced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUpaEnforced { static constexpr ::std::uintptr_t rva = 0x21075980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUpaEnforced"; using Fn = Fn_set_IsUpaEnforced; };
    ::System::Void set_IsUpaEnforced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_SET_ISUPAENFORCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_SET_ISUPAENFORCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddName = ::System::Int32 (*)(void*, ::System::Xml::XmlQualifiedName*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddName { static constexpr ::std::uintptr_t rva = 0x21075990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddName"; using Fn = Fn_AddName; };
    ::System::Int32 AddName(::System::Xml::XmlQualifiedName* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Xml::XmlQualifiedName*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNamespaceList = ::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddNamespaceList { static constexpr ::std::uintptr_t rva = 0x21075CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNamespaceList"; using Fn = Fn_AddNamespaceList; };
    ::System::Void AddNamespaceList(::System::Xml::Schema::NamespaceList* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAMESPACELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDNAMESPACELIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddWildcard = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddWildcard { static constexpr ::std::uintptr_t rva = 0x210761E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWildcard"; using Fn = Fn_AddWildcard; };
    ::System::Void AddWildcard(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDWILDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_ADDWILDCARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNamespaceListSymbols = ::System::Collections::ICollection* (*)(void*, ::System::Xml::Schema::NamespaceList*, const ::MethodInfo*);
    struct Hook_GetNamespaceListSymbols { static constexpr ::std::uintptr_t rva = 0x21076530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNamespaceListSymbols"; using Fn = Fn_GetNamespaceListSymbols; };
    ::System::Collections::ICollection* GetNamespaceListSymbols(::System::Xml::Schema::NamespaceList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETNAMESPACELISTSYMBOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, ::System::Xml::Schema::NamespaceList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETNAMESPACELISTSYMBOLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x210774D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::System::Boolean Exists(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticle = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticle { static constexpr ::std::uintptr_t rva = 0x21077570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticle"; using Fn = Fn_GetParticle; };
    ::Il2CppObject* GetParticle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETPARTICLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYMBOLSDICTIONARY_GETPARTICLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SymbolsDictionary) == 0x38, "SymbolsDictionary size mismatch");
static_assert(offsetof(SymbolsDictionary, particleLast) == 0x10, "SymbolsDictionary.particleLast offset mismatch");
static_assert(offsetof(SymbolsDictionary, names) == 0x18, "SymbolsDictionary.names offset mismatch");
static_assert(offsetof(SymbolsDictionary, wildcards) == 0x20, "SymbolsDictionary.wildcards offset mismatch");
static_assert(offsetof(SymbolsDictionary, particles) == 0x28, "SymbolsDictionary.particles offset mismatch");
static_assert(offsetof(SymbolsDictionary, last) == 0x30, "SymbolsDictionary.last offset mismatch");
static_assert(offsetof(SymbolsDictionary, isUpaEnforced) == 0x34, "SymbolsDictionary.isUpaEnforced offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
