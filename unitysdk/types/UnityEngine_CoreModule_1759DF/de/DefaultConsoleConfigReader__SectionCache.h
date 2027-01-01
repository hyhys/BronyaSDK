#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x2158C470)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SHOULDUSE_OFFSET UNITYSDK_OFFSET(0x21590250)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SHOULDUSE_OFFSET UNITYSDK_OFFSET(0x21590260)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_TOPSECT_OFFSET UNITYSDK_OFFSET(0x21590270)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_TOPSECT_OFFSET UNITYSDK_OFFSET(0x21590280)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SECTION_OFFSET UNITYSDK_OFFSET(0x21590290)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SECTION_OFFSET UNITYSDK_OFFSET(0x215902A0)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader__SectionCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldUse_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TopSect_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_Section_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2158C470u;
    static constexpr ::std::uintptr_t kRva_get_ShouldUse = 0x21590250u;
    static constexpr ::std::uintptr_t kRva_set_ShouldUse = 0x21590260u;
    static constexpr ::std::uintptr_t kRva_get_TopSect = 0x21590270u;
    static constexpr ::std::uintptr_t kRva_set_TopSect = 0x21590280u;
    static constexpr ::std::uintptr_t kRva_get_Section = 0x21590290u;
    static constexpr ::std::uintptr_t kRva_set_Section = 0x215902A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader__SectionCache_TypeDefinitionIndex = 4065u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader__SectionCache : public ::Il2CppObject {
public:
    ::System::Boolean m_ShouldUse_k_u_BackingField; // 0x10
    ::System::Boolean m_TopSect_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::IniParserEx::IniFile__Section* m_Section_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2158C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldUse { static constexpr ::std::uintptr_t rva = 0x21590250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldUse"; using Fn = Fn_get_ShouldUse; };
    ::System::Boolean get_ShouldUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SHOULDUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SHOULDUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldUse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldUse { static constexpr ::std::uintptr_t rva = 0x21590260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldUse"; using Fn = Fn_set_ShouldUse; };
    ::System::Void set_ShouldUse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SHOULDUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SHOULDUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopSect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopSect { static constexpr ::std::uintptr_t rva = 0x21590270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopSect"; using Fn = Fn_get_TopSect; };
    ::System::Boolean get_TopSect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_TOPSECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_TOPSECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopSect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TopSect { static constexpr ::std::uintptr_t rva = 0x21590280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopSect"; using Fn = Fn_set_TopSect; };
    ::System::Void set_TopSect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_TOPSECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_TOPSECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Section = ::IniParserEx::IniFile__Section* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Section { static constexpr ::std::uintptr_t rva = 0x21590290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Section"; using Fn = Fn_get_Section; };
    ::IniParserEx::IniFile__Section* get_Section(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__Section* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_GET_SECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Section = ::System::Void (*)(void*, ::IniParserEx::IniFile__Section*, const ::MethodInfo*);
    struct Hook_set_Section { static constexpr ::std::uintptr_t rva = 0x215902A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Section"; using Fn = Fn_set_Section; };
    ::System::Void set_Section(::IniParserEx::IniFile__Section* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile__Section*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_SECTIONCACHE_SET_SECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader__SectionCache) == 0x20, "DefaultConsoleConfigReader__SectionCache size mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__SectionCache, m_ShouldUse_k_u_BackingField) == 0x10, "DefaultConsoleConfigReader__SectionCache.m_ShouldUse_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__SectionCache, m_TopSect_k_u_BackingField) == 0x11, "DefaultConsoleConfigReader__SectionCache.m_TopSect_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__SectionCache, m_Section_k_u_BackingField) == 0x18, "DefaultConsoleConfigReader__SectionCache.m_Section_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
