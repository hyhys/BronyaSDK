#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_LoadBufferBase.h"

#define HOUDINIENGINEUNITY_HEU_LOADBUFFERMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E98A0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LoadBufferMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42241u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LODGroupMeshes = 0x28u;
    static constexpr ::std::size_t kField__geoCache = 0x30u;
    static constexpr ::std::size_t kField__defaultMaterialKey = 0x38u;
    static constexpr ::std::size_t kField__bGenerateNormals = 0x3Cu;
    static constexpr ::std::size_t kField__bPartInstanced = 0x3Du;
    static constexpr ::std::size_t kField__bGenerateTangents = 0x3Eu;
    static constexpr ::std::size_t kField__bGenerateUVs = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E98A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_LoadBufferMesh_TypeDefinitionIndex = 42241u;
#pragma pack(push, 1)
class HEU_LoadBufferMesh : public ::HoudiniEngineUnity::HEU_LoadBufferBase {
public:
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>* m_LODGroupMeshes; // 0x28
    ::HoudiniEngineUnity::HEU_GenerateGeoCache* _geoCache; // 0x30
    ::System::Int32 _defaultMaterialKey; // 0x38
    ::System::Boolean _bGenerateNormals; // 0x3C
    ::System::Boolean _bPartInstanced; // 0x3D
    ::System::Boolean _bGenerateTangents; // 0x3E
    ::System::Boolean _bGenerateUVs; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_LoadBufferMesh) == 0x40, "HEU_LoadBufferMesh size mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, m_LODGroupMeshes) == 0x28, "HEU_LoadBufferMesh.m_LODGroupMeshes offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _geoCache) == 0x30, "HEU_LoadBufferMesh._geoCache offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _defaultMaterialKey) == 0x38, "HEU_LoadBufferMesh._defaultMaterialKey offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _bGenerateNormals) == 0x3C, "HEU_LoadBufferMesh._bGenerateNormals offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _bPartInstanced) == 0x3D, "HEU_LoadBufferMesh._bPartInstanced offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _bGenerateTangents) == 0x3E, "HEU_LoadBufferMesh._bGenerateTangents offset mismatch");
static_assert(offsetof(HEU_LoadBufferMesh, _bGenerateUVs) == 0x3F, "HEU_LoadBufferMesh._bGenerateUVs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
