#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SHADERGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5BB50)

namespace offsets {
struct ShaderGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shader = 0x10u;
    static constexpr ::std::size_t kField_properties = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderGroup_TypeDefinitionIndex = 49425u;
#pragma pack(push, 1)
class ShaderGroup : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* shader; // 0x10
    ::Il2CppList<::ShaderPropertyData*>* properties; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderGroup) == 0x20, "ShaderGroup size mismatch");
static_assert(offsetof(ShaderGroup, shader) == 0x10, "ShaderGroup.shader offset mismatch");
static_assert(offsetof(ShaderGroup, properties) == 0x18, "ShaderGroup.properties offset mismatch");
UNITYSDK_DIAG_POP
