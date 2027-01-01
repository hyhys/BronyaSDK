#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONLOADER_LINKEDMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E72060)

namespace Spine {
namespace offsets {
struct SkeletonLoader__LinkedMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41283u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::size_t kField_skin = 0x20u;
    static constexpr ::std::size_t kField_inheritTimelines = 0x28u;
    static constexpr ::std::size_t kField_slotIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E72060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonLoader__LinkedMesh_TypeDefinitionIndex = 41283u;
#pragma pack(push, 1)
class SkeletonLoader__LinkedMesh : public ::Il2CppObject {
public:
    ::Spine::MeshAttachment* mesh; // 0x10
    ::System::String* parent; // 0x18
    ::System::String* skin; // 0x20
    ::System::Boolean inheritTimelines; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 slotIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::MeshAttachment*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E72060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::MeshAttachment* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONLOADER_LINKEDMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::MeshAttachment*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONLOADER_LINKEDMESH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonLoader__LinkedMesh) == 0x30, "SkeletonLoader__LinkedMesh size mismatch");
static_assert(offsetof(SkeletonLoader__LinkedMesh, mesh) == 0x10, "SkeletonLoader__LinkedMesh.mesh offset mismatch");
static_assert(offsetof(SkeletonLoader__LinkedMesh, parent) == 0x18, "SkeletonLoader__LinkedMesh.parent offset mismatch");
static_assert(offsetof(SkeletonLoader__LinkedMesh, skin) == 0x20, "SkeletonLoader__LinkedMesh.skin offset mismatch");
static_assert(offsetof(SkeletonLoader__LinkedMesh, inheritTimelines) == 0x28, "SkeletonLoader__LinkedMesh.inheritTimelines offset mismatch");
static_assert(offsetof(SkeletonLoader__LinkedMesh, slotIndex) == 0x2C, "SkeletonLoader__LinkedMesh.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
