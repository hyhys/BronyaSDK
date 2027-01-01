#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATERIALMANAGER_FALLBACKMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x214C1540)

namespace TMPro {
namespace offsets {
struct TMP_MaterialManager__FallbackMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceMaterial = 0x10u;
    static constexpr ::std::size_t kField_fallbackMaterial = 0x18u;
    static constexpr ::std::size_t kField_sourceMaterialCRC = 0x20u;
    static constexpr ::std::size_t kField_count = 0x24u;
    static constexpr ::std::size_t kField_fallbackID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C1540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialManager__FallbackMaterial_TypeDefinitionIndex = 46516u;
#pragma pack(push, 1)
class TMP_MaterialManager__FallbackMaterial : public ::Il2CppObject {
public:
    ::UnityEngine::Material* sourceMaterial; // 0x10
    ::UnityEngine::Material* fallbackMaterial; // 0x18
    ::System::Int32 sourceMaterialCRC; // 0x20
    ::System::Int32 count; // 0x24
    ::System::Int64 fallbackID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_FALLBACKMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_FALLBACKMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialManager__FallbackMaterial) == 0x30, "TMP_MaterialManager__FallbackMaterial size mismatch");
static_assert(offsetof(TMP_MaterialManager__FallbackMaterial, sourceMaterial) == 0x10, "TMP_MaterialManager__FallbackMaterial.sourceMaterial offset mismatch");
static_assert(offsetof(TMP_MaterialManager__FallbackMaterial, fallbackMaterial) == 0x18, "TMP_MaterialManager__FallbackMaterial.fallbackMaterial offset mismatch");
static_assert(offsetof(TMP_MaterialManager__FallbackMaterial, sourceMaterialCRC) == 0x20, "TMP_MaterialManager__FallbackMaterial.sourceMaterialCRC offset mismatch");
static_assert(offsetof(TMP_MaterialManager__FallbackMaterial, count) == 0x24, "TMP_MaterialManager__FallbackMaterial.count offset mismatch");
static_assert(offsetof(TMP_MaterialManager__FallbackMaterial, fallbackID) == 0x28, "TMP_MaterialManager__FallbackMaterial.fallbackID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
