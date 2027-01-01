#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2170F440)
#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_GET_WEBREQUEST_OFFSET UNITYSDK_OFFSET(0x2170F420)
#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_SET_WEBREQUEST_OFFSET UNITYSDK_OFFSET(0x2170F430)

namespace UnityEngine::Networking {
namespace offsets {
struct UnityWebRequestAsyncOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5372u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__webRequest_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2170F440u;
    static constexpr ::std::uintptr_t kRva_get_webRequest = 0x2170F420u;
    static constexpr ::std::uintptr_t kRva_set_webRequest = 0x2170F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityWebRequestAsyncOperation_TypeDefinitionIndex = 5372u;
#pragma pack(push, 1)
class UnityWebRequestAsyncOperation : public ::UnityEngine::AsyncOperation {
public:
    ::UnityEngine::Networking::UnityWebRequest* _webRequest_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2170F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_webRequest = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_webRequest { static constexpr ::std::uintptr_t rva = 0x2170F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_webRequest"; using Fn = Fn_get_webRequest; };
    ::UnityEngine::Networking::UnityWebRequest* get_webRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_GET_WEBREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_GET_WEBREQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_webRequest = ::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook_set_webRequest { static constexpr ::std::uintptr_t rva = 0x2170F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_webRequest"; using Fn = Fn_set_webRequest; };
    ::System::Void set_webRequest(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_SET_WEBREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_UNITYWEBREQUESTASYNCOPERATION_SET_WEBREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityWebRequestAsyncOperation) == 0x30, "UnityWebRequestAsyncOperation size mismatch");
static_assert(offsetof(UnityWebRequestAsyncOperation, _webRequest_k_u_BackingField) == 0x28, "UnityWebRequestAsyncOperation._webRequest_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking
