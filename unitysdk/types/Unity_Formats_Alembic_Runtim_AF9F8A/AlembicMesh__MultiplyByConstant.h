#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_MULTIPLYBYCONSTANT_EXECUTE_OFFSET UNITYSDK_OFFSET(0x3EFD8C0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicMesh__MultiplyByConstant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47715u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x0u;
    static constexpr ::std::size_t kField_scalar = 0x10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x3EFD8C0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicMesh__MultiplyByConstant_TypeDefinitionIndex = 47715u;
#pragma pack(push, 1)
struct AlembicMesh__MultiplyByConstant {
    ::std::uint8_t data[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::System::Single scalar; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x3EFD8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_MULTIPLYBYCONSTANT_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_MULTIPLYBYCONSTANT_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicMesh__MultiplyByConstant) == 0x14, "AlembicMesh__MultiplyByConstant size mismatch");
static_assert(offsetof(AlembicMesh__MultiplyByConstant, data) == 0x0, "AlembicMesh__MultiplyByConstant.data offset mismatch");
static_assert(offsetof(AlembicMesh__MultiplyByConstant, scalar) == 0x10, "AlembicMesh__MultiplyByConstant.scalar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
