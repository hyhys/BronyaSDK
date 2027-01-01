#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/Cache.h"

#define UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_OFFSET UNITYSDK_OFFSET(0x2157E560)
#define UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157E580)

namespace UnityEngine {
namespace offsets {
struct Caching_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4038u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_currentCacheForWriting = 0x2157E560u;
    static constexpr ::std::uintptr_t kRva_get_currentCacheForWriting_Injected = 0x2157E580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Caching_TypeDefinitionIndex = 4038u;
#pragma pack(push, 1)
class Caching : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_currentCacheForWriting = ::UnityEngine::Cache (*)(const ::MethodInfo*);
    struct Hook_get_currentCacheForWriting { static constexpr ::std::uintptr_t rva = 0x2157E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentCacheForWriting"; using Fn = Fn_get_currentCacheForWriting; };
    static ::UnityEngine::Cache get_currentCacheForWriting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Cache (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_currentCacheForWriting_Injected = ::System::Void (*)(::UnityEngine::Cache*, const ::MethodInfo*);
    struct Hook_get_currentCacheForWriting_Injected { static constexpr ::std::uintptr_t rva = 0x2157E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentCacheForWriting_Injected"; using Fn = Fn_get_currentCacheForWriting_Injected; };
    static ::System::Void get_currentCacheForWriting_Injected(::UnityEngine::Cache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Cache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CACHING_GET_CURRENTCACHEFORWRITING_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Caching) == 0x10, "Caching size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
