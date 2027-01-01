#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_CACHE_OFFSET UNITYSDK_OFFSET(0x211CAC60)
#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_VALIDATOR_OFFSET UNITYSDK_OFFSET(0x211CAC70)

namespace System::Net::Cache {
namespace offsets {
struct RequestCacheBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2982u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheValidator = 0x10u;
    static constexpr ::std::size_t kField_m_RequestCache = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Cache = 0x211CAC60u;
    static constexpr ::std::uintptr_t kRva_get_Validator = 0x211CAC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestCacheBinding_TypeDefinitionIndex = 2982u;
#pragma pack(push, 1)
class RequestCacheBinding : public ::Il2CppObject {
public:
    ::System::Net::Cache::RequestCacheValidator* m_CacheValidator; // 0x10
    ::System::Net::Cache::RequestCache* m_RequestCache; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Cache = ::System::Net::Cache::RequestCache* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cache { static constexpr ::std::uintptr_t rva = 0x211CAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cache"; using Fn = Fn_get_Cache; };
    ::System::Net::Cache::RequestCache* get_Cache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_CACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cache::RequestCache* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_CACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Validator = ::System::Net::Cache::RequestCacheValidator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Validator { static constexpr ::std::uintptr_t rva = 0x211CAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Validator"; using Fn = Fn_get_Validator; };
    ::System::Net::Cache::RequestCacheValidator* get_Validator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_VALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cache::RequestCacheValidator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_VALIDATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestCacheBinding) == 0x20, "RequestCacheBinding size mismatch");
static_assert(offsetof(RequestCacheBinding, m_CacheValidator) == 0x10, "RequestCacheBinding.m_CacheValidator offset mismatch");
static_assert(offsetof(RequestCacheBinding, m_RequestCache) == 0x18, "RequestCacheBinding.m_RequestCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Cache
