#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_RESOURCEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214C6550)
#define TMPRO_TMP_RESOURCEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x214C6640)
#define TMPRO_TMP_RESOURCEMANAGER_GETTEXTSETTINGS_OFFSET UNITYSDK_OFFSET(0x214C6650)
#define TMPRO_TMP_RESOURCEMANAGER_ADDFONTASSET_OFFSET UNITYSDK_OFFSET(0x214C6740)
#define TMPRO_TMP_RESOURCEMANAGER_TRYGETFONTASSET_OFFSET UNITYSDK_OFFSET(0x214C6900)
#define TMPRO_TMP_RESOURCEMANAGER_REBUILDFONTASSETCACHE_OFFSET UNITYSDK_OFFSET(0x214C69E0)

namespace TMPro {
namespace offsets {
struct TMP_ResourceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_TextSettings = 0x4A560u;
    static constexpr ::std::uint32_t kStatic_s_instance = 0x4A568u;
    static constexpr ::std::uint32_t kStatic_s_FontAssetReferenceLookup = 0x4A570u;
    static constexpr ::std::uint32_t kStatic_s_FontAssetReferences = 0x4A578u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214C6550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C6640u;
    static constexpr ::std::uintptr_t kRva_GetTextSettings = 0x214C6650u;
    static constexpr ::std::uintptr_t kRva_AddFontAsset = 0x214C6740u;
    static constexpr ::std::uintptr_t kRva_TryGetFontAsset = 0x214C6900u;
    static constexpr ::std::uintptr_t kRva_RebuildFontAssetCache = 0x214C69E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_ResourceManager_TypeDefinitionIndex = 46525u;
#pragma pack(push, 1)
class TMP_ResourceManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Settings** StaticGet_s_TextSettings() noexcept {
        return reinterpret_cast<::TMPro::TMP_Settings**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_ResourceManager_TypeDefinitionIndex, 0x4A560u));
    }
    [[nodiscard]] static ::TMPro::TMP_ResourceManager** StaticGet_s_instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_ResourceManager_TypeDefinitionIndex, 0x4A568u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::TMPro::TMP_FontAsset*>** StaticGet_s_FontAssetReferenceLookup() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::TMPro::TMP_FontAsset*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_ResourceManager_TypeDefinitionIndex, 0x4A570u));
    }
    [[nodiscard]] static ::Il2CppList<::TMPro::TMP_FontAsset*>** StaticGet_s_FontAssetReferences() noexcept {
        return reinterpret_cast<::Il2CppList<::TMPro::TMP_FontAsset*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_ResourceManager_TypeDefinitionIndex, 0x4A578u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214C6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextSettings = ::TMPro::TMP_Settings* (*)(const ::MethodInfo*);
    struct Hook_GetTextSettings { static constexpr ::std::uintptr_t rva = 0x214C6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextSettings"; using Fn = Fn_GetTextSettings; };
    static ::TMPro::TMP_Settings* GetTextSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_GETTEXTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_GETTEXTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddFontAsset = ::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_AddFontAsset { static constexpr ::std::uintptr_t rva = 0x214C6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFontAsset"; using Fn = Fn_AddFontAsset; };
    static ::System::Void AddFontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_ADDFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_ADDFONTASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetFontAsset = ::System::Boolean (*)(::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*);
    struct Hook_TryGetFontAsset { static constexpr ::std::uintptr_t rva = 0x214C6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFontAsset"; using Fn = Fn_TryGetFontAsset; };
    static ::System::Boolean TryGetFontAsset(::System::Int32 a1, ::TMPro::TMP_FontAsset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_TRYGETFONTASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_TRYGETFONTASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RebuildFontAssetCache = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RebuildFontAssetCache { static constexpr ::std::uintptr_t rva = 0x214C69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildFontAssetCache"; using Fn = Fn_RebuildFontAssetCache; };
    static ::System::Void RebuildFontAssetCache(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_RESOURCEMANAGER_REBUILDFONTASSETCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_RESOURCEMANAGER_REBUILDFONTASSETCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_ResourceManager) == 0x10, "TMP_ResourceManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
