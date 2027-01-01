#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_CHANGELOG_CTOR_OFFSET UNITYSDK_OFFSET(0x21342330)
#define UNITYENGINE_PROBUILDER_CHANGELOG_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x213422D0)
#define UNITYENGINE_PROBUILDER_CHANGELOG_CREATEENTRY_OFFSET UNITYSDK_OFFSET(0x21342710)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Changelog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46245u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21342330u;
    static constexpr ::std::uintptr_t kRva_get_entries = 0x213422D0u;
    static constexpr ::std::uintptr_t kRva_CreateEntry = 0x21342710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Changelog_TypeDefinitionIndex = 46245u;
#pragma pack(push, 1)
class Changelog : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::ProBuilder::ChangelogEntry*>* m_Entries; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21342330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_entries { static constexpr ::std::uintptr_t rva = 0x213422D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_entries"; using Fn = Fn_get_entries; };
    ::Il2CppObject* get_entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOG_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOG_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEntry = ::UnityEngine::ProBuilder::ChangelogEntry* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateEntry { static constexpr ::std::uintptr_t rva = 0x21342710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEntry"; using Fn = Fn_CreateEntry; };
    ::UnityEngine::ProBuilder::ChangelogEntry* CreateEntry(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOG_CREATEENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ChangelogEntry* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOG_CREATEENTRY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Changelog) == 0x18, "Changelog size mismatch");
static_assert(offsetof(Changelog, m_Entries) == 0x10, "Changelog.m_Entries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
