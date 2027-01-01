#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_CTOR_OFFSET UNITYSDK_OFFSET(0x21312950)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x213123C0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicMesh__Split_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47713u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::size_t kField_host = 0x18u;
    static constexpr ::std::size_t kField_rgb = 0x20u;
    static constexpr ::std::size_t kField_velocitiesSet = 0x30u;
    static constexpr ::std::size_t kField_active = 0x31u;
    static constexpr ::std::size_t kField_disposed = 0x32u;
    static constexpr ::std::size_t kField_center = 0x34u;
    static constexpr ::std::size_t kField_velocities = 0x40u;
    static constexpr ::std::size_t kField_uv1 = 0x50u;
    static constexpr ::std::size_t kField_points = 0x60u;
    static constexpr ::std::size_t kField_uv0 = 0x70u;
    static constexpr ::std::size_t kField_rgba = 0x80u;
    static constexpr ::std::size_t kField_tangents = 0x90u;
    static constexpr ::std::size_t kField_normals = 0xA0u;
    static constexpr ::std::size_t kField_zeroVelocities = 0xB0u;
    static constexpr ::std::size_t kField_size = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21312950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x213123C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicMesh__Split_TypeDefinitionIndex = 47713u;
#pragma pack(push, 1)
class AlembicMesh__Split : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* mesh; // 0x10
    ::UnityEngine::GameObject* host; // 0x18
    ::std::uint8_t rgb[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<UnityEngine.Color>)
    ::System::Boolean velocitiesSet; // 0x30
    ::System::Boolean active; // 0x31
    ::System::Boolean disposed; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::UnityEngine::Vector3 center; // 0x34
    ::std::uint8_t velocities[0x10]; // 0x40 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::std::uint8_t uv1[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector2>)
    ::std::uint8_t points[0x10]; // 0x60 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::std::uint8_t uv0[0x10]; // 0x70 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector2>)
    ::std::uint8_t rgba[0x10]; // 0x80 (opaque: Unity.Collections.NativeArray<UnityEngine.Color>)
    ::std::uint8_t tangents[0x10]; // 0x90 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
    ::std::uint8_t normals[0x10]; // 0xA0 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::std::uint8_t zeroVelocities[0x10]; // 0xB0 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 size; // 0xC0
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21312950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x213123C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_SPLIT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicMesh__Split) == 0xD0, "AlembicMesh__Split size mismatch");
static_assert(offsetof(AlembicMesh__Split, mesh) == 0x10, "AlembicMesh__Split.mesh offset mismatch");
static_assert(offsetof(AlembicMesh__Split, host) == 0x18, "AlembicMesh__Split.host offset mismatch");
static_assert(offsetof(AlembicMesh__Split, rgb) == 0x20, "AlembicMesh__Split.rgb offset mismatch");
static_assert(offsetof(AlembicMesh__Split, velocitiesSet) == 0x30, "AlembicMesh__Split.velocitiesSet offset mismatch");
static_assert(offsetof(AlembicMesh__Split, active) == 0x31, "AlembicMesh__Split.active offset mismatch");
static_assert(offsetof(AlembicMesh__Split, disposed) == 0x32, "AlembicMesh__Split.disposed offset mismatch");
static_assert(offsetof(AlembicMesh__Split, center) == 0x34, "AlembicMesh__Split.center offset mismatch");
static_assert(offsetof(AlembicMesh__Split, velocities) == 0x40, "AlembicMesh__Split.velocities offset mismatch");
static_assert(offsetof(AlembicMesh__Split, uv1) == 0x50, "AlembicMesh__Split.uv1 offset mismatch");
static_assert(offsetof(AlembicMesh__Split, points) == 0x60, "AlembicMesh__Split.points offset mismatch");
static_assert(offsetof(AlembicMesh__Split, uv0) == 0x70, "AlembicMesh__Split.uv0 offset mismatch");
static_assert(offsetof(AlembicMesh__Split, rgba) == 0x80, "AlembicMesh__Split.rgba offset mismatch");
static_assert(offsetof(AlembicMesh__Split, tangents) == 0x90, "AlembicMesh__Split.tangents offset mismatch");
static_assert(offsetof(AlembicMesh__Split, normals) == 0xA0, "AlembicMesh__Split.normals offset mismatch");
static_assert(offsetof(AlembicMesh__Split, zeroVelocities) == 0xB0, "AlembicMesh__Split.zeroVelocities offset mismatch");
static_assert(offsetof(AlembicMesh__Split, size) == 0xC0, "AlembicMesh__Split.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
