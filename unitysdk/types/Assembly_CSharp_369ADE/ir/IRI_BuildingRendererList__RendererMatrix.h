#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRI_BUILDINGRENDERERLIST_RENDERERMATRIX_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C520)

namespace offsets {
struct IRI_BuildingRendererList__RendererMatrix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49041u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererFBXPath = 0x10u;
    static constexpr ::std::size_t kField_RendererMeshName = 0x18u;
    static constexpr ::std::size_t kField_RendererMaterialPath = 0x20u;
    static constexpr ::std::size_t kField_DeformType = 0x28u;
    static constexpr ::std::size_t kField_RendererMatrixList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_BuildingRendererList__RendererMatrix_TypeDefinitionIndex = 49041u;
#pragma pack(push, 1)
class IRI_BuildingRendererList__RendererMatrix : public ::Il2CppObject {
public:
    ::System::String* RendererFBXPath; // 0x10
    ::System::String* RendererMeshName; // 0x18
    ::System::String* RendererMaterialPath; // 0x20
    ::System::UInt32 DeformType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::UnityEngine::Matrix4x4>* RendererMatrixList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGRENDERERLIST_RENDERERMATRIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGRENDERERLIST_RENDERERMATRIX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_BuildingRendererList__RendererMatrix) == 0x38, "IRI_BuildingRendererList__RendererMatrix size mismatch");
static_assert(offsetof(IRI_BuildingRendererList__RendererMatrix, RendererFBXPath) == 0x10, "IRI_BuildingRendererList__RendererMatrix.RendererFBXPath offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList__RendererMatrix, RendererMeshName) == 0x18, "IRI_BuildingRendererList__RendererMatrix.RendererMeshName offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList__RendererMatrix, RendererMaterialPath) == 0x20, "IRI_BuildingRendererList__RendererMatrix.RendererMaterialPath offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList__RendererMatrix, DeformType) == 0x28, "IRI_BuildingRendererList__RendererMatrix.DeformType offset mismatch");
static_assert(offsetof(IRI_BuildingRendererList__RendererMatrix, RendererMatrixList) == 0x30, "IRI_BuildingRendererList__RendererMatrix.RendererMatrixList offset mismatch");
UNITYSDK_DIAG_POP
