#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ComputeShaderAsset.h"

#define UNITYENGINE_COMPUTEMESHMODIFIERASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21583FB0)
#define UNITYENGINE_COMPUTEMESHMODIFIERASSET_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21583FD0)

namespace UnityEngine {
namespace offsets {
struct ComputeMeshModifierAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21583FB0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21583FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeMeshModifierAsset_TypeDefinitionIndex = 4110u;
#pragma pack(push, 1)
class ComputeMeshModifierAsset : public ::UnityEngine::ComputeShaderAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21583FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEMESHMODIFIERASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEMESHMODIFIERASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::ComputeMeshModifierAsset*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21583FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::ComputeMeshModifierAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEMESHMODIFIERASSET_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ComputeMeshModifierAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEMESHMODIFIERASSET_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeMeshModifierAsset) == 0x18, "ComputeMeshModifierAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
