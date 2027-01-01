#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CACHE_REQUESTCACHEVALIDATOR_CREATEVALIDATOR_OFFSET UNITYSDK_OFFSET(0x211CACE0)

namespace System::Net::Cache {
namespace offsets {
struct RequestCacheValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateValidator = 0x211CACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestCacheValidator_TypeDefinitionIndex = 2981u;
#pragma pack(push, 1)
class RequestCacheValidator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateValidator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateValidator { static constexpr ::std::uintptr_t rva = 0x211CACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateValidator"; using Fn = Fn_CreateValidator; };
    ::Il2CppObject* CreateValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHEVALIDATOR_CREATEVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHEVALIDATOR_CREATEVALIDATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestCacheValidator) == 0x10, "RequestCacheValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Cache
