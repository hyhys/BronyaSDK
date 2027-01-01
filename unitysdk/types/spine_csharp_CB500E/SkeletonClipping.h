#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONCLIPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x20E75FF0)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDVERTICES_OFFSET UNITYSDK_OFFSET(0x20E73B30)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDTRIANGLES_OFFSET UNITYSDK_OFFSET(0x20E73B40)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDUVS_OFFSET UNITYSDK_OFFSET(0x20E73B50)
#define SPINE_SKELETONCLIPPING_GET_ISCLIPPING_OFFSET UNITYSDK_OFFSET(0x20E73B60)
#define SPINE_SKELETONCLIPPING_CLIPSTART_OFFSET UNITYSDK_OFFSET(0x20E73B70)
#define SPINE_SKELETONCLIPPING_CLIPEND_OFFSET UNITYSDK_OFFSET(0x20E74070)
#define SPINE_SKELETONCLIPPING_CLIPEND_OFFSET_2 UNITYSDK_OFFSET(0x20E740A0)
#define SPINE_SKELETONCLIPPING_CLIPTRIANGLES_OFFSET UNITYSDK_OFFSET(0x20E74160)
#define SPINE_SKELETONCLIPPING_CLIP_OFFSET UNITYSDK_OFFSET(0x20E75150)
#define SPINE_SKELETONCLIPPING_MAKECLOCKWISE_OFFSET UNITYSDK_OFFSET(0x20E73F10)

namespace Spine {
namespace offsets {
struct SkeletonClipping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41279u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clippedUVs = 0x10u;
    static constexpr ::std::size_t kField_clipOutput = 0x18u;
    static constexpr ::std::size_t kField_triangulator = 0x20u;
    static constexpr ::std::size_t kField_clippedTriangles = 0x28u;
    static constexpr ::std::size_t kField_clippingPolygon = 0x30u;
    static constexpr ::std::size_t kField_clippedVertices = 0x38u;
    static constexpr ::std::size_t kField_scratch = 0x40u;
    static constexpr ::std::size_t kField_clipAttachment = 0x48u;
    static constexpr ::std::size_t kField_clippingPolygons = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E75FF0u;
    static constexpr ::std::uintptr_t kRva_get_ClippedVertices = 0x20E73B30u;
    static constexpr ::std::uintptr_t kRva_get_ClippedTriangles = 0x20E73B40u;
    static constexpr ::std::uintptr_t kRva_get_ClippedUVs = 0x20E73B50u;
    static constexpr ::std::uintptr_t kRva_get_IsClipping = 0x20E73B60u;
    static constexpr ::std::uintptr_t kRva_ClipStart = 0x20E73B70u;
    static constexpr ::std::uintptr_t kRva_ClipEnd = 0x20E74070u;
    static constexpr ::std::uintptr_t kRva_ClipEnd_2 = 0x20E740A0u;
    static constexpr ::std::uintptr_t kRva_ClipTriangles = 0x20E74160u;
    static constexpr ::std::uintptr_t kRva_Clip = 0x20E75150u;
    static constexpr ::std::uintptr_t kRva_MakeClockwise = 0x20E73F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonClipping_TypeDefinitionIndex = 41279u;
#pragma pack(push, 1)
class SkeletonClipping : public ::Il2CppObject {
public:
    ::Il2CppObject* clippedUVs; // 0x10
    ::Il2CppObject* clipOutput; // 0x18
    ::Spine::Triangulator* triangulator; // 0x20
    ::Il2CppObject* clippedTriangles; // 0x28
    ::Il2CppObject* clippingPolygon; // 0x30
    ::Il2CppObject* clippedVertices; // 0x38
    ::Il2CppObject* scratch; // 0x40
    ::Spine::ClippingAttachment* clipAttachment; // 0x48
    ::Il2CppObject* clippingPolygons; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E75FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClippedVertices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClippedVertices { static constexpr ::std::uintptr_t rva = 0x20E73B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClippedVertices"; using Fn = Fn_get_ClippedVertices; };
    ::Il2CppObject* get_ClippedVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_GET_CLIPPEDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_GET_CLIPPEDVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClippedTriangles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClippedTriangles { static constexpr ::std::uintptr_t rva = 0x20E73B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClippedTriangles"; using Fn = Fn_get_ClippedTriangles; };
    ::Il2CppObject* get_ClippedTriangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_GET_CLIPPEDTRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_GET_CLIPPEDTRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClippedUVs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClippedUVs { static constexpr ::std::uintptr_t rva = 0x20E73B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClippedUVs"; using Fn = Fn_get_ClippedUVs; };
    ::Il2CppObject* get_ClippedUVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_GET_CLIPPEDUVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_GET_CLIPPEDUVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClipping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClipping { static constexpr ::std::uintptr_t rva = 0x20E73B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClipping"; using Fn = Fn_get_IsClipping; };
    ::System::Boolean get_IsClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_GET_ISCLIPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_GET_ISCLIPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClipStart = ::System::Int32 (*)(void*, ::Spine::Slot*, ::Spine::ClippingAttachment*, const ::MethodInfo*);
    struct Hook_ClipStart { static constexpr ::std::uintptr_t rva = 0x20E73B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClipStart"; using Fn = Fn_ClipStart; };
    ::System::Int32 ClipStart(::Spine::Slot* a1, ::Spine::ClippingAttachment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CLIPSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Spine::Slot*, ::Spine::ClippingAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CLIPSTART_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClipEnd = ::System::Void (*)(void*, ::Spine::Slot*, const ::MethodInfo*);
    struct Hook_ClipEnd { static constexpr ::std::uintptr_t rva = 0x20E74070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClipEnd"; using Fn = Fn_ClipEnd; };
    ::System::Void ClipEnd(::Spine::Slot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CLIPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CLIPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClipEnd_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClipEnd_2 { static constexpr ::std::uintptr_t rva = 0x20E740A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClipEnd"; using Fn = Fn_ClipEnd_2; };
    ::System::Void ClipEnd_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CLIPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CLIPEND_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClipTriangles = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ClipTriangles { static constexpr ::std::uintptr_t rva = 0x20E74160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClipTriangles"; using Fn = Fn_ClipTriangles; };
    ::System::Void ClipTriangles(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::Il2CppArray<::System::Single>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CLIPTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CLIPTRIANGLES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Clip = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Clip { static constexpr ::std::uintptr_t rva = 0x20E75150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clip"; using Fn = Fn_Clip; };
    ::System::Boolean Clip(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_CLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_CLIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MakeClockwise = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MakeClockwise { static constexpr ::std::uintptr_t rva = 0x20E73F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeClockwise"; using Fn = Fn_MakeClockwise; };
    static ::System::Void MakeClockwise(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONCLIPPING_MAKECLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONCLIPPING_MAKECLOCKWISE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonClipping) == 0x58, "SkeletonClipping size mismatch");
static_assert(offsetof(SkeletonClipping, clippedUVs) == 0x10, "SkeletonClipping.clippedUVs offset mismatch");
static_assert(offsetof(SkeletonClipping, clipOutput) == 0x18, "SkeletonClipping.clipOutput offset mismatch");
static_assert(offsetof(SkeletonClipping, triangulator) == 0x20, "SkeletonClipping.triangulator offset mismatch");
static_assert(offsetof(SkeletonClipping, clippedTriangles) == 0x28, "SkeletonClipping.clippedTriangles offset mismatch");
static_assert(offsetof(SkeletonClipping, clippingPolygon) == 0x30, "SkeletonClipping.clippingPolygon offset mismatch");
static_assert(offsetof(SkeletonClipping, clippedVertices) == 0x38, "SkeletonClipping.clippedVertices offset mismatch");
static_assert(offsetof(SkeletonClipping, scratch) == 0x40, "SkeletonClipping.scratch offset mismatch");
static_assert(offsetof(SkeletonClipping, clipAttachment) == 0x48, "SkeletonClipping.clipAttachment offset mismatch");
static_assert(offsetof(SkeletonClipping, clippingPolygons) == 0x50, "SkeletonClipping.clippingPolygons offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
