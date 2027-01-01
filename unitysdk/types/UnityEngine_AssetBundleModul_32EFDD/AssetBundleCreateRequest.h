#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_ASSETBUNDLECREATEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2156A580)
#define UNITYENGINE_ASSETBUNDLECREATEREQUEST_GET_ASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x2156A570)

namespace UnityEngine {
namespace offsets {
struct AssetBundleCreateRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5783u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156A580u;
    static constexpr ::std::uintptr_t kRva_get_assetBundle = 0x2156A570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetBundleCreateRequest_TypeDefinitionIndex = 5783u;
#pragma pack(push, 1)
class AssetBundleCreateRequest : public ::UnityEngine::AsyncOperation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLECREATEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLECREATEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_assetBundle = ::UnityEngine::AssetBundle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_assetBundle { static constexpr ::std::uintptr_t rva = 0x2156A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_assetBundle"; using Fn = Fn_get_assetBundle; };
    ::UnityEngine::AssetBundle* get_assetBundle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLECREATEREQUEST_GET_ASSETBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLECREATEREQUEST_GET_ASSETBUNDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetBundleCreateRequest) == 0x28, "AssetBundleCreateRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
