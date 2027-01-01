#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_STENCILDELEGATEEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56DC0)

namespace ScenenLightManager {
namespace offsets {
struct EngineLight_ExportData__StencilDelegateExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51033u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_meshPath = 0x18u;
    static constexpr ::std::size_t kField_subMeshIndex = 0x20u;
    static constexpr ::std::size_t kField_stencil_delegate_mesh_id = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineLight_ExportData__StencilDelegateExportData_TypeDefinitionIndex = 51033u;
#pragma pack(push, 1)
class EngineLight_ExportData__StencilDelegateExportData : public ::Il2CppObject {
public:
    ::ScenenLightManager::TransformExportData* transform; // 0x10
    ::System::String* meshPath; // 0x18
    ::System::Int32 subMeshIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 stencil_delegate_mesh_id; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_STENCILDELEGATEEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_STENCILDELEGATEEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineLight_ExportData__StencilDelegateExportData) == 0x30, "EngineLight_ExportData__StencilDelegateExportData size mismatch");
static_assert(offsetof(EngineLight_ExportData__StencilDelegateExportData, transform) == 0x10, "EngineLight_ExportData__StencilDelegateExportData.transform offset mismatch");
static_assert(offsetof(EngineLight_ExportData__StencilDelegateExportData, meshPath) == 0x18, "EngineLight_ExportData__StencilDelegateExportData.meshPath offset mismatch");
static_assert(offsetof(EngineLight_ExportData__StencilDelegateExportData, subMeshIndex) == 0x20, "EngineLight_ExportData__StencilDelegateExportData.subMeshIndex offset mismatch");
static_assert(offsetof(EngineLight_ExportData__StencilDelegateExportData, stencil_delegate_mesh_id) == 0x28, "EngineLight_ExportData__StencilDelegateExportData.stencil_delegate_mesh_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
