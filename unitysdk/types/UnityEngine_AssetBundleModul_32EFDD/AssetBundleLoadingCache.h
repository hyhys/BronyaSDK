#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MAXBLOCKSPERFILE_OFFSET UNITYSDK_OFFSET(0x2156A5A0)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MAXBLOCKSPERFILE_OFFSET UNITYSDK_OFFSET(0x2156A5B0)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x2156A5C0)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_BLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x2156A5D0)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x2156A5E0)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MEMORYBUDGETKB_OFFSET UNITYSDK_OFFSET(0x2156A420)
#define UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MEMORYBUDGETKB_OFFSET UNITYSDK_OFFSET(0x2156A4B0)

namespace UnityEngine {
namespace offsets {
struct AssetBundleLoadingCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_maxBlocksPerFile = 0x2156A5A0u;
    static constexpr ::std::uintptr_t kRva_set_maxBlocksPerFile = 0x2156A5B0u;
    static constexpr ::std::uintptr_t kRva_get_blockCount = 0x2156A5C0u;
    static constexpr ::std::uintptr_t kRva_set_blockCount = 0x2156A5D0u;
    static constexpr ::std::uintptr_t kRva_get_blockSize = 0x2156A5E0u;
    static constexpr ::std::uintptr_t kRva_get_memoryBudgetKB = 0x2156A420u;
    static constexpr ::std::uintptr_t kRva_set_memoryBudgetKB = 0x2156A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetBundleLoadingCache_TypeDefinitionIndex = 5784u;
#pragma pack(push, 1)
class AssetBundleLoadingCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_maxBlocksPerFile = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_maxBlocksPerFile { static constexpr ::std::uintptr_t rva = 0x2156A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxBlocksPerFile"; using Fn = Fn_get_maxBlocksPerFile; };
    static ::System::UInt32 get_maxBlocksPerFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MAXBLOCKSPERFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MAXBLOCKSPERFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_maxBlocksPerFile = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_maxBlocksPerFile { static constexpr ::std::uintptr_t rva = 0x2156A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxBlocksPerFile"; using Fn = Fn_set_maxBlocksPerFile; };
    static ::System::Void set_maxBlocksPerFile(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MAXBLOCKSPERFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MAXBLOCKSPERFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_blockCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_blockCount { static constexpr ::std::uintptr_t rva = 0x2156A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blockCount"; using Fn = Fn_get_blockCount; };
    static ::System::UInt32 get_blockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_blockCount = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_blockCount { static constexpr ::std::uintptr_t rva = 0x2156A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blockCount"; using Fn = Fn_set_blockCount; };
    static ::System::Void set_blockCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_BLOCKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_BLOCKCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_blockSize = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_blockSize { static constexpr ::std::uintptr_t rva = 0x2156A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blockSize"; using Fn = Fn_get_blockSize; };
    static ::System::UInt32 get_blockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_BLOCKSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_memoryBudgetKB = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_memoryBudgetKB { static constexpr ::std::uintptr_t rva = 0x2156A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_memoryBudgetKB"; using Fn = Fn_get_memoryBudgetKB; };
    static ::System::UInt32 get_memoryBudgetKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MEMORYBUDGETKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_GET_MEMORYBUDGETKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_memoryBudgetKB = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_memoryBudgetKB { static constexpr ::std::uintptr_t rva = 0x2156A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_memoryBudgetKB"; using Fn = Fn_set_memoryBudgetKB; };
    static ::System::Void set_memoryBudgetKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MEMORYBUDGETKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLELOADINGCACHE_SET_MEMORYBUDGETKB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetBundleLoadingCache) == 0x10, "AssetBundleLoadingCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
