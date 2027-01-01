#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOICIIPGMJ_KKCPECALJND_CTOR_OFFSET UNITYSDK_OFFSET(0xED693B0)
#define CLOICIIPGMJ_KKCPECALJND_HMOEAILBCEO_OFFSET UNITYSDK_OFFSET(0xED69670)
#define CLOICIIPGMJ_KKCPECALJND_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0xED69820)
#define CLOICIIPGMJ_KKCPECALJND_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0xED69950)
#define CLOICIIPGMJ_KKCPECALJND_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xED69B80)
#define CLOICIIPGMJ_KKCPECALJND_GET_CACHEDASSETLOADEROPERATION_OFFSET UNITYSDK_OFFSET(0xED69CB0)
#define CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0xED69CC0)
#define CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0xED69F70)
#define CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET_2 UNITYSDK_OFFSET(0xED69EF0)
#define CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET_2 UNITYSDK_OFFSET(0xED6A020)

namespace offsets {
struct CLOICIIPGMJ__KKCPECALJND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedAssetLoaderOperation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnLoaded = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED693B0u;
    static constexpr ::std::uintptr_t kRva_HMOEAILBCEO = 0xED69670u;
    static constexpr ::std::uintptr_t kRva_OPFNIIGKGMG = 0xED69820u;
    static constexpr int kSlot_OPFNIIGKGMG = 5;
    static constexpr ::std::uintptr_t kRva_IKHJMENJMHJ = 0xED69950u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0xED69B80u;
    static constexpr int kSlot_get_AssetName = 4;
    static constexpr ::std::uintptr_t kRva_get_CachedAssetLoaderOperation = 0xED69CB0u;
    static constexpr ::std::uintptr_t kRva_add_OnLoaded = 0xED69CC0u;
    static constexpr int kSlot_add_OnLoaded = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnLoaded = 0xED69F70u;
    static constexpr int kSlot_remove_OnLoaded = 7;
    static constexpr ::std::uintptr_t kRva_add_u_OnLoaded = 0xED69EF0u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnLoaded = 0xED6A020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLOICIIPGMJ__KKCPECALJND_TypeDefinitionIndex = 51747u;
#pragma pack(push, 1)
class CLOICIIPGMJ__KKCPECALJND : public ::Il2CppObject {
public:
    ::RPG::Client::IAssetOperation* m_CachedAssetLoaderOperation_k_u_BackingField; // 0x10
    ::CGGDNLBFDLL* m_OnLoaded; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMOEAILBCEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMOEAILBCEO { static constexpr ::std::uintptr_t rva = 0xED69670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOEAILBCEO"; using Fn = Fn_HMOEAILBCEO; };
    ::System::Void HMOEAILBCEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_HMOEAILBCEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_HMOEAILBCEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPFNIIGKGMG = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_OPFNIIGKGMG { static constexpr ::std::uintptr_t rva = 0xED69820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPFNIIGKGMG"; using Fn = Fn_OPFNIIGKGMG; };
    ::UnityEngine::Object* OPFNIIGKGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_OPFNIIGKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_OPFNIIGKGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_OPFNIIGKGMG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKHJMENJMHJ = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IKHJMENJMHJ { static constexpr ::std::uintptr_t rva = 0xED69950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJMENJMHJ"; using Fn = Fn_IKHJMENJMHJ; };
    ::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_IKHJMENJMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_IKHJMENJMHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0xED69B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CachedAssetLoaderOperation = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedAssetLoaderOperation { static constexpr ::std::uintptr_t rva = 0xED69CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedAssetLoaderOperation"; using Fn = Fn_get_CachedAssetLoaderOperation; };
    ::RPG::Client::IAssetOperation* get_CachedAssetLoaderOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_GET_CACHEDASSETLOADEROPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_GET_CACHEDASSETLOADEROPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_add_OnLoaded { static constexpr ::std::uintptr_t rva = 0xED69CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnLoaded"; using Fn = Fn_add_OnLoaded; };
    ::System::Void add_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_remove_OnLoaded { static constexpr ::std::uintptr_t rva = 0xED69F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnLoaded"; using Fn = Fn_remove_OnLoaded; };
    ::System::Void remove_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_add_u_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_add_u_OnLoaded { static constexpr ::std::uintptr_t rva = 0xED69EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnLoaded"; using Fn = Fn_add_u_OnLoaded; };
    ::System::Void add_u_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_remove_u_OnLoaded { static constexpr ::std::uintptr_t rva = 0xED6A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnLoaded"; using Fn = Fn_remove_u_OnLoaded; };
    ::System::Void remove_u_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLOICIIPGMJ__KKCPECALJND) == 0x20, "CLOICIIPGMJ__KKCPECALJND size mismatch");
static_assert(offsetof(CLOICIIPGMJ__KKCPECALJND, m_CachedAssetLoaderOperation_k_u_BackingField) == 0x10, "CLOICIIPGMJ__KKCPECALJND.m_CachedAssetLoaderOperation_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOICIIPGMJ__KKCPECALJND, m_OnLoaded) == 0x18, "CLOICIIPGMJ__KKCPECALJND.m_OnLoaded offset mismatch");
UNITYSDK_DIAG_POP
