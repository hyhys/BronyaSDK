#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATERIALMANAGER_MASKINGMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x214BF290)

namespace TMPro {
namespace offsets {
struct TMP_MaterialManager__MaskingMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseMaterial = 0x10u;
    static constexpr ::std::size_t kField_stencilMaterial = 0x18u;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::size_t kField_stencilID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214BF290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialManager__MaskingMaterial_TypeDefinitionIndex = 46517u;
#pragma pack(push, 1)
class TMP_MaterialManager__MaskingMaterial : public ::Il2CppObject {
public:
    ::UnityEngine::Material* baseMaterial; // 0x10
    ::UnityEngine::Material* stencilMaterial; // 0x18
    ::System::Int32 count; // 0x20
    ::System::Int32 stencilID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214BF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_MASKINGMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_MASKINGMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialManager__MaskingMaterial) == 0x28, "TMP_MaterialManager__MaskingMaterial size mismatch");
static_assert(offsetof(TMP_MaterialManager__MaskingMaterial, baseMaterial) == 0x10, "TMP_MaterialManager__MaskingMaterial.baseMaterial offset mismatch");
static_assert(offsetof(TMP_MaterialManager__MaskingMaterial, stencilMaterial) == 0x18, "TMP_MaterialManager__MaskingMaterial.stencilMaterial offset mismatch");
static_assert(offsetof(TMP_MaterialManager__MaskingMaterial, count) == 0x20, "TMP_MaterialManager__MaskingMaterial.count offset mismatch");
static_assert(offsetof(TMP_MaterialManager__MaskingMaterial, stencilID) == 0x24, "TMP_MaterialManager__MaskingMaterial.stencilID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
