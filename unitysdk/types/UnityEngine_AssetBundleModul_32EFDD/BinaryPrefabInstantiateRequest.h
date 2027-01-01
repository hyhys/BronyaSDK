#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2156A690)
#define UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x2156A680)

namespace UnityEngine {
namespace offsets {
struct BinaryPrefabInstantiateRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5788u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156A690u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x2156A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryPrefabInstantiateRequest_TypeDefinitionIndex = 5788u;
#pragma pack(push, 1)
class BinaryPrefabInstantiateRequest : public ::UnityEngine::AsyncOperation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_asset = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x2156A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::Object* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINARYPREFABINSTANTIATEREQUEST_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryPrefabInstantiateRequest) == 0x28, "BinaryPrefabInstantiateRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
