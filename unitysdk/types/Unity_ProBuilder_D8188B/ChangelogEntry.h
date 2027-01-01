#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_CHANGELOGENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21342910)
#define UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_VERSIONINFO_OFFSET UNITYSDK_OFFSET(0x21342920)
#define UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_RELEASENOTES_OFFSET UNITYSDK_OFFSET(0x21342930)
#define UNITYENGINE_PROBUILDER_CHANGELOGENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21342940)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ChangelogEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46244u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VersionInfo = 0x10u;
    static constexpr ::std::size_t kField_m_ReleaseNotes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21342910u;
    static constexpr ::std::uintptr_t kRva_get_versionInfo = 0x21342920u;
    static constexpr ::std::uintptr_t kRva_get_releaseNotes = 0x21342930u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21342940u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangelogEntry_TypeDefinitionIndex = 46244u;
#pragma pack(push, 1)
class ChangelogEntry : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::SemVer* m_VersionInfo; // 0x10
    ::System::String* m_ReleaseNotes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::SemVer*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21342910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::SemVer* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOGENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::SemVer*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOGENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_versionInfo = ::UnityEngine::ProBuilder::SemVer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_versionInfo { static constexpr ::std::uintptr_t rva = 0x21342920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_versionInfo"; using Fn = Fn_get_versionInfo; };
    ::UnityEngine::ProBuilder::SemVer* get_versionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_VERSIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::SemVer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_VERSIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_releaseNotes = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_releaseNotes { static constexpr ::std::uintptr_t rva = 0x21342930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_releaseNotes"; using Fn = Fn_get_releaseNotes; };
    ::System::String* get_releaseNotes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_RELEASENOTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOGENTRY_GET_RELEASENOTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21342940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CHANGELOGENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CHANGELOGENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangelogEntry) == 0x20, "ChangelogEntry size mismatch");
static_assert(offsetof(ChangelogEntry, m_VersionInfo) == 0x10, "ChangelogEntry.m_VersionInfo offset mismatch");
static_assert(offsetof(ChangelogEntry, m_ReleaseNotes) == 0x18, "ChangelogEntry.m_ReleaseNotes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
