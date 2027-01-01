#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PassType.h"

#define UNITYENGINE_SHADERVARIANTCOLLECTION_SHADERVARIANT_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)

namespace UnityEngine {
namespace offsets {
struct ShaderVariantCollection__ShaderVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4387u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shader = 0x0u;
    static constexpr ::std::size_t kField_passType = 0x8u;
    static constexpr ::std::size_t kField_keywords = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderVariantCollection__ShaderVariant_TypeDefinitionIndex = 4387u;
#pragma pack(push, 1)
struct ShaderVariantCollection__ShaderVariant {
    ::UnityEngine::Shader* shader; // 0x0
    ::UnityEngine::Rendering::PassType passType; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::System::String*>* keywords; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Shader*, ::UnityEngine::Rendering::PassType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Shader* a1, ::UnityEngine::Rendering::PassType a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_SHADERVARIANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, ::UnityEngine::Rendering::PassType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_SHADERVARIANT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderVariantCollection__ShaderVariant) == 0x18, "ShaderVariantCollection__ShaderVariant size mismatch");
static_assert(offsetof(ShaderVariantCollection__ShaderVariant, shader) == 0x0, "ShaderVariantCollection__ShaderVariant.shader offset mismatch");
static_assert(offsetof(ShaderVariantCollection__ShaderVariant, passType) == 0x8, "ShaderVariantCollection__ShaderVariant.passType offset mismatch");
static_assert(offsetof(ShaderVariantCollection__ShaderVariant, keywords) == 0x10, "ShaderVariantCollection__ShaderVariant.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
