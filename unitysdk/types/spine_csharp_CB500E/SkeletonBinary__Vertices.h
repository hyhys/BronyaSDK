#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONBINARY_VERTICES_CTOR_OFFSET UNITYSDK_OFFSET(0x20E72080)

namespace Spine {
namespace offsets {
struct SkeletonBinary__Vertices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41275u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x10u;
    static constexpr ::std::size_t kField_vertices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E72080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonBinary__Vertices_TypeDefinitionIndex = 41275u;
#pragma pack(push, 1)
class SkeletonBinary__Vertices : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* bones; // 0x10
    ::Il2CppArray<::System::Single>* vertices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E72080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_VERTICES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_VERTICES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonBinary__Vertices) == 0x20, "SkeletonBinary__Vertices size mismatch");
static_assert(offsetof(SkeletonBinary__Vertices, bones) == 0x10, "SkeletonBinary__Vertices.bones offset mismatch");
static_assert(offsetof(SkeletonBinary__Vertices, vertices) == 0x18, "SkeletonBinary__Vertices.vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
