#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WARMUPSHADERVARIANT_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5840)

namespace offsets {
struct WarmupShaderVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49305u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShaderName = 0x10u;
    static constexpr ::std::size_t kField_ShaderVariantCount = 0x18u;
    static constexpr ::std::size_t kField_PassAndKeywordsStr = 0x20u;
    static constexpr ::std::size_t kField_VertexAttributes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WarmupShaderVariant_TypeDefinitionIndex = 49305u;
#pragma pack(push, 1)
class WarmupShaderVariant : public ::Il2CppObject {
public:
    ::System::String* ShaderName; // 0x10
    ::System::Int32 ShaderVariantCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::PassAndKeywords*>* PassAndKeywordsStr; // 0x20
    ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* VertexAttributes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WARMUPSHADERVARIANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WARMUPSHADERVARIANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WarmupShaderVariant) == 0x30, "WarmupShaderVariant size mismatch");
static_assert(offsetof(WarmupShaderVariant, ShaderName) == 0x10, "WarmupShaderVariant.ShaderName offset mismatch");
static_assert(offsetof(WarmupShaderVariant, ShaderVariantCount) == 0x18, "WarmupShaderVariant.ShaderVariantCount offset mismatch");
static_assert(offsetof(WarmupShaderVariant, PassAndKeywordsStr) == 0x20, "WarmupShaderVariant.PassAndKeywordsStr offset mismatch");
static_assert(offsetof(WarmupShaderVariant, VertexAttributes) == 0x28, "WarmupShaderVariant.VertexAttributes offset mismatch");
UNITYSDK_DIAG_POP
