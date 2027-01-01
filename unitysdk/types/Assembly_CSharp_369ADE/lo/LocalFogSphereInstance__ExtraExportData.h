#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOCALFOGSPHEREINSTANCE_EXTRAEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8552C0)

namespace offsets {
struct LocalFogSphereInstance__ExtraExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49345u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scatterFadaRampPath = 0x10u;
    static constexpr ::std::size_t kField_additiveMaterialPath = 0x18u;
    static constexpr ::std::size_t kField_alphaBlendMaterialPath = 0x20u;
    static constexpr ::std::size_t kField_additiveGradientMaterialPath = 0x28u;
    static constexpr ::std::size_t kField_alphaBlendGradientMaterialPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8552C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalFogSphereInstance__ExtraExportData_TypeDefinitionIndex = 49345u;
#pragma pack(push, 1)
class LocalFogSphereInstance__ExtraExportData : public ::Il2CppObject {
public:
    ::System::String* scatterFadaRampPath; // 0x10
    ::System::String* additiveMaterialPath; // 0x18
    ::System::String* alphaBlendMaterialPath; // 0x20
    ::System::String* additiveGradientMaterialPath; // 0x28
    ::System::String* alphaBlendGradientMaterialPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8552C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_EXTRAEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_EXTRAEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalFogSphereInstance__ExtraExportData) == 0x38, "LocalFogSphereInstance__ExtraExportData size mismatch");
static_assert(offsetof(LocalFogSphereInstance__ExtraExportData, scatterFadaRampPath) == 0x10, "LocalFogSphereInstance__ExtraExportData.scatterFadaRampPath offset mismatch");
static_assert(offsetof(LocalFogSphereInstance__ExtraExportData, additiveMaterialPath) == 0x18, "LocalFogSphereInstance__ExtraExportData.additiveMaterialPath offset mismatch");
static_assert(offsetof(LocalFogSphereInstance__ExtraExportData, alphaBlendMaterialPath) == 0x20, "LocalFogSphereInstance__ExtraExportData.alphaBlendMaterialPath offset mismatch");
static_assert(offsetof(LocalFogSphereInstance__ExtraExportData, additiveGradientMaterialPath) == 0x28, "LocalFogSphereInstance__ExtraExportData.additiveGradientMaterialPath offset mismatch");
static_assert(offsetof(LocalFogSphereInstance__ExtraExportData, alphaBlendGradientMaterialPath) == 0x30, "LocalFogSphereInstance__ExtraExportData.alphaBlendGradientMaterialPath offset mismatch");
UNITYSDK_DIAG_POP
