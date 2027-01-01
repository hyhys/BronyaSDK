#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_ASSETBUNDLEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2156A620)
#define UNITYENGINE_ASSETBUNDLEREQUEST_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x2156A600)
#define UNITYENGINE_ASSETBUNDLEREQUEST_GET_ALLASSETS_OFFSET UNITYSDK_OFFSET(0x2156A610)

namespace UnityEngine {
namespace offsets {
struct AssetBundleRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156A620u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x2156A600u;
    static constexpr ::std::uintptr_t kRva_get_allAssets = 0x2156A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetBundleRequest_TypeDefinitionIndex = 5786u;
#pragma pack(push, 1)
class AssetBundleRequest : public ::UnityEngine::AsyncOperation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_asset = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x2156A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::Object* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLEREQUEST_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLEREQUEST_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allAssets = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_allAssets { static constexpr ::std::uintptr_t rva = 0x2156A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allAssets"; using Fn = Fn_get_allAssets; };
    ::Il2CppArray<::UnityEngine::Object*>* get_allAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLEREQUEST_GET_ALLASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLEREQUEST_GET_ALLASSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetBundleRequest) == 0x28, "AssetBundleRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
