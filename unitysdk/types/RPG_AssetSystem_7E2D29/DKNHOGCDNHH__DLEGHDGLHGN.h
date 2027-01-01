#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKNHOGCDNHH_DLEGHDGLHGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E421DD0)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATH_OFFSET UNITYSDK_OFFSET(0x1E425BE0)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATH_OFFSET UNITYSDK_OFFSET(0x1E425BF0)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATHHASH_OFFSET UNITYSDK_OFFSET(0x1E425C00)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATHHASH_OFFSET UNITYSDK_OFFSET(0x1E425C10)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_BUNDLEINDEX_OFFSET UNITYSDK_OFFSET(0x1E425C20)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_BUNDLEINDEX_OFFSET UNITYSDK_OFFSET(0x1E425C30)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_CACHEDEEPSIZE_OFFSET UNITYSDK_OFFSET(0x1E425C40)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_CACHEDEEPSIZE_OFFSET UNITYSDK_OFFSET(0x1E425C50)
#define DKNHOGCDNHH_DLEGHDGLHGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E425C60)

namespace offsets {
struct DKNHOGCDNHH__DLEGHDGLHGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetShortPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BundleIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AssetShortPathHash_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CacheDeepSize_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E421DD0u;
    static constexpr ::std::uintptr_t kRva_get_AssetShortPath = 0x1E425BE0u;
    static constexpr int kSlot_get_AssetShortPath = 4;
    static constexpr ::std::uintptr_t kRva_set_AssetShortPath = 0x1E425BF0u;
    static constexpr ::std::uintptr_t kRva_get_AssetShortPathHash = 0x1E425C00u;
    static constexpr int kSlot_get_AssetShortPathHash = 5;
    static constexpr ::std::uintptr_t kRva_set_AssetShortPathHash = 0x1E425C10u;
    static constexpr ::std::uintptr_t kRva_get_BundleIndex = 0x1E425C20u;
    static constexpr int kSlot_get_BundleIndex = 6;
    static constexpr ::std::uintptr_t kRva_set_BundleIndex = 0x1E425C30u;
    static constexpr int kSlot_set_BundleIndex = 7;
    static constexpr ::std::uintptr_t kRva_get_CacheDeepSize = 0x1E425C40u;
    static constexpr int kSlot_get_CacheDeepSize = 8;
    static constexpr ::std::uintptr_t kRva_set_CacheDeepSize = 0x1E425C50u;
    static constexpr int kSlot_set_CacheDeepSize = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E425C60u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNHOGCDNHH__DLEGHDGLHGN_TypeDefinitionIndex = 43065u;
#pragma pack(push, 1)
class DKNHOGCDNHH__DLEGHDGLHGN : public ::Il2CppObject {
public:
    ::System::String* m_AssetShortPath_k_u_BackingField; // 0x10
    ::System::Int32 m_BundleIndex_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_AssetShortPathHash_k_u_BackingField; // 0x20
    ::System::Int64 m_CacheDeepSize_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E421DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetShortPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetShortPath { static constexpr ::std::uintptr_t rva = 0x1E425BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssetShortPath"; using Fn = Fn_get_AssetShortPath; };
    ::System::String* get_AssetShortPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetShortPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AssetShortPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetShortPath { static constexpr ::std::uintptr_t rva = 0x1E425BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetShortPath"; using Fn = Fn_set_AssetShortPath; };
    ::System::Void set_AssetShortPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetShortPathHash = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetShortPathHash { static constexpr ::std::uintptr_t rva = 0x1E425C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AssetShortPathHash"; using Fn = Fn_get_AssetShortPathHash; };
    ::System::UInt64 get_AssetShortPathHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATHHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATHHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_AssetShortPathHash() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AssetShortPathHash = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_AssetShortPathHash { static constexpr ::std::uintptr_t rva = 0x1E425C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetShortPathHash"; using Fn = Fn_set_AssetShortPathHash; };
    ::System::Void set_AssetShortPathHash(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATHHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATHHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BundleIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleIndex { static constexpr ::std::uintptr_t rva = 0x1E425C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BundleIndex"; using Fn = Fn_get_BundleIndex; };
    ::System::Int32 get_BundleIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_GET_BUNDLEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_GET_BUNDLEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_BundleIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BundleIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BundleIndex { static constexpr ::std::uintptr_t rva = 0x1E425C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_BundleIndex"; using Fn = Fn_set_BundleIndex; };
    ::System::Void set_BundleIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_SET_BUNDLEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_SET_BUNDLEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BundleIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_CacheDeepSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheDeepSize { static constexpr ::std::uintptr_t rva = 0x1E425C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CacheDeepSize"; using Fn = Fn_get_CacheDeepSize; };
    ::System::Int64 get_CacheDeepSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_GET_CACHEDEEPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_GET_CACHEDEEPSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_CacheDeepSize() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CacheDeepSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CacheDeepSize { static constexpr ::std::uintptr_t rva = 0x1E425C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_CacheDeepSize"; using Fn = Fn_set_CacheDeepSize; };
    ::System::Void set_CacheDeepSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_SET_CACHEDEEPSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_SET_CACHEDEEPSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CacheDeepSize(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E425C60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_DLEGHDGLHGN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_DLEGHDGLHGN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNHOGCDNHH__DLEGHDGLHGN) == 0x30, "DKNHOGCDNHH__DLEGHDGLHGN size mismatch");
static_assert(offsetof(DKNHOGCDNHH__DLEGHDGLHGN, m_AssetShortPath_k_u_BackingField) == 0x10, "DKNHOGCDNHH__DLEGHDGLHGN.m_AssetShortPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH__DLEGHDGLHGN, m_BundleIndex_k_u_BackingField) == 0x18, "DKNHOGCDNHH__DLEGHDGLHGN.m_BundleIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH__DLEGHDGLHGN, m_AssetShortPathHash_k_u_BackingField) == 0x20, "DKNHOGCDNHH__DLEGHDGLHGN.m_AssetShortPathHash_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH__DLEGHDGLHGN, m_CacheDeepSize_k_u_BackingField) == 0x28, "DKNHOGCDNHH__DLEGHDGLHGN.m_CacheDeepSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
