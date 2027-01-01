#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PARTVARIANTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF85D0)

namespace offsets {
struct PartVariantConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lod = 0x10u;
    static constexpr ::std::size_t kField_partIndex = 0x14u;
    static constexpr ::std::size_t kField_variantIndex = 0x18u;
    static constexpr ::std::size_t kField_matOverride = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF85D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PartVariantConfig_TypeDefinitionIndex = 39060u;
#pragma pack(push, 1)
class PartVariantConfig : public ::Il2CppObject {
public:
    ::System::Int32 lod; // 0x10
    ::System::Int32 partIndex; // 0x14
    ::System::Int32 variantIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Material* matOverride; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTVARIANTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTVARIANTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PartVariantConfig) == 0x28, "PartVariantConfig size mismatch");
static_assert(offsetof(PartVariantConfig, lod) == 0x10, "PartVariantConfig.lod offset mismatch");
static_assert(offsetof(PartVariantConfig, partIndex) == 0x14, "PartVariantConfig.partIndex offset mismatch");
static_assert(offsetof(PartVariantConfig, variantIndex) == 0x18, "PartVariantConfig.variantIndex offset mismatch");
static_assert(offsetof(PartVariantConfig, matOverride) == 0x20, "PartVariantConfig.matOverride offset mismatch");
UNITYSDK_DIAG_POP
