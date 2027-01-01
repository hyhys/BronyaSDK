#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_BINARYPREFABASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x2156A630)
#define UNITYENGINE_BINARYPREFABASSET_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x2156A640)
#define UNITYENGINE_BINARYPREFABASSET_INSTANTIATEASYNC_OFFSET UNITYSDK_OFFSET(0x2156A650)
#define UNITYENGINE_BINARYPREFABASSET_HASUNUSEDSOURCEPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0x2156A660)
#define UNITYENGINE_BINARYPREFABASSET_TAKEUNUSEDSOURCEPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0x2156A670)

namespace UnityEngine {
namespace offsets {
struct BinaryPrefabAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156A630u;
    static constexpr ::std::uintptr_t kRva_Instantiate = 0x2156A640u;
    static constexpr ::std::uintptr_t kRva_InstantiateAsync = 0x2156A650u;
    static constexpr ::std::uintptr_t kRva_HasUnusedSourcePrefabInstance = 0x2156A660u;
    static constexpr ::std::uintptr_t kRva_TakeUnusedSourcePrefabInstance = 0x2156A670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryPrefabAsset_TypeDefinitionIndex = 5782u;
#pragma pack(push, 1)
class BinaryPrefabAsset : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instantiate = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Instantiate { static constexpr ::std::uintptr_t rva = 0x2156A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate; };
    ::UnityEngine::GameObject* Instantiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABASSET_INSTANTIATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABASSET_INSTANTIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InstantiateAsync = ::UnityEngine::BinaryPrefabInstantiateRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_InstantiateAsync { static constexpr ::std::uintptr_t rva = 0x2156A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateAsync"; using Fn = Fn_InstantiateAsync; };
    ::UnityEngine::BinaryPrefabInstantiateRequest* InstantiateAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABASSET_INSTANTIATEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BinaryPrefabInstantiateRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABASSET_INSTANTIATEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnusedSourcePrefabInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnusedSourcePrefabInstance { static constexpr ::std::uintptr_t rva = 0x2156A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnusedSourcePrefabInstance"; using Fn = Fn_HasUnusedSourcePrefabInstance; };
    ::System::Boolean HasUnusedSourcePrefabInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABASSET_HASUNUSEDSOURCEPREFABINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABASSET_HASUNUSEDSOURCEPREFABINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeUnusedSourcePrefabInstance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TakeUnusedSourcePrefabInstance { static constexpr ::std::uintptr_t rva = 0x2156A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeUnusedSourcePrefabInstance"; using Fn = Fn_TakeUnusedSourcePrefabInstance; };
    ::UnityEngine::GameObject* TakeUnusedSourcePrefabInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABASSET_TAKEUNUSEDSOURCEPREFABINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABASSET_TAKEUNUSEDSOURCEPREFABINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryPrefabAsset) == 0x18, "BinaryPrefabAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
