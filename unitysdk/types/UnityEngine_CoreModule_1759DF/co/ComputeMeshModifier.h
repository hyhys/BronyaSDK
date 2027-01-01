#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_COMPUTEMESHMODIFIER_GET_COMPUTEMESHMODIFIERASSET_OFFSET UNITYSDK_OFFSET(0x21583FA0)

namespace UnityEngine {
namespace offsets {
struct ComputeMeshModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_computeMeshModifierAsset = 0x21583FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeMeshModifier_TypeDefinitionIndex = 4109u;
#pragma pack(push, 1)
class ComputeMeshModifier : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_computeMeshModifierAsset = ::UnityEngine::ComputeMeshModifierAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_computeMeshModifierAsset { static constexpr ::std::uintptr_t rva = 0x21583FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_computeMeshModifierAsset"; using Fn = Fn_get_computeMeshModifierAsset; };
    ::UnityEngine::ComputeMeshModifierAsset* get_computeMeshModifierAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEMESHMODIFIER_GET_COMPUTEMESHMODIFIERASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeMeshModifierAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEMESHMODIFIER_GET_COMPUTEMESHMODIFIERASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeMeshModifier) == 0x18, "ComputeMeshModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
