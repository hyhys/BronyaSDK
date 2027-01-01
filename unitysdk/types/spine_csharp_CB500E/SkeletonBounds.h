#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONBOUNDS_CTOR_OFFSET UNITYSDK_OFFSET(0x20E72E90)
#define SPINE_SKELETONBOUNDS_GET_BOUNDINGBOXES_OFFSET UNITYSDK_OFFSET(0x20E72DB0)
#define SPINE_SKELETONBOUNDS_SET_BOUNDINGBOXES_OFFSET UNITYSDK_OFFSET(0x20E72DC0)
#define SPINE_SKELETONBOUNDS_GET_POLYGONS_OFFSET UNITYSDK_OFFSET(0x20E72DD0)
#define SPINE_SKELETONBOUNDS_SET_POLYGONS_OFFSET UNITYSDK_OFFSET(0x20E72DE0)
#define SPINE_SKELETONBOUNDS_GET_MINX_OFFSET UNITYSDK_OFFSET(0x20E72DF0)
#define SPINE_SKELETONBOUNDS_SET_MINX_OFFSET UNITYSDK_OFFSET(0x20E72E00)
#define SPINE_SKELETONBOUNDS_GET_MINY_OFFSET UNITYSDK_OFFSET(0x20E72E10)
#define SPINE_SKELETONBOUNDS_SET_MINY_OFFSET UNITYSDK_OFFSET(0x20E72E20)
#define SPINE_SKELETONBOUNDS_GET_MAXX_OFFSET UNITYSDK_OFFSET(0x20E72E30)
#define SPINE_SKELETONBOUNDS_SET_MAXX_OFFSET UNITYSDK_OFFSET(0x20E72E40)
#define SPINE_SKELETONBOUNDS_GET_MAXY_OFFSET UNITYSDK_OFFSET(0x20E72E50)
#define SPINE_SKELETONBOUNDS_SET_MAXY_OFFSET UNITYSDK_OFFSET(0x20E72E60)
#define SPINE_SKELETONBOUNDS_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E72E70)
#define SPINE_SKELETONBOUNDS_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E72E80)
#define SPINE_SKELETONBOUNDS_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E72F30)
#define SPINE_SKELETONBOUNDS_AABBCOMPUTE_OFFSET UNITYSDK_OFFSET(0x20E732E0)
#define SPINE_SKELETONBOUNDS_AABBCONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x20E73420)
#define SPINE_SKELETONBOUNDS_AABBINTERSECTSSEGMENT_OFFSET UNITYSDK_OFFSET(0x20E73450)
#define SPINE_SKELETONBOUNDS_AABBINTERSECTSSKELETON_OFFSET UNITYSDK_OFFSET(0x20E73530)
#define SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x20E73580)
#define SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET_2 UNITYSDK_OFFSET(0x20E73680)
#define SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET UNITYSDK_OFFSET(0x20E73740)
#define SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET_2 UNITYSDK_OFFSET(0x20E73840)
#define SPINE_SKELETONBOUNDS_GETPOLYGON_OFFSET UNITYSDK_OFFSET(0x20E73AA0)

namespace Spine {
namespace offsets {
struct SkeletonBounds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41277u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_polygonPool = 0x10u;
    static constexpr ::std::size_t kField_m_Polygons_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BoundingBoxes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_minX = 0x28u;
    static constexpr ::std::size_t kField_minY = 0x2Cu;
    static constexpr ::std::size_t kField_maxX = 0x30u;
    static constexpr ::std::size_t kField_maxY = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E72E90u;
    static constexpr ::std::uintptr_t kRva_get_BoundingBoxes = 0x20E72DB0u;
    static constexpr ::std::uintptr_t kRva_set_BoundingBoxes = 0x20E72DC0u;
    static constexpr ::std::uintptr_t kRva_get_Polygons = 0x20E72DD0u;
    static constexpr ::std::uintptr_t kRva_set_Polygons = 0x20E72DE0u;
    static constexpr ::std::uintptr_t kRva_get_MinX = 0x20E72DF0u;
    static constexpr ::std::uintptr_t kRva_set_MinX = 0x20E72E00u;
    static constexpr ::std::uintptr_t kRva_get_MinY = 0x20E72E10u;
    static constexpr ::std::uintptr_t kRva_set_MinY = 0x20E72E20u;
    static constexpr ::std::uintptr_t kRva_get_MaxX = 0x20E72E30u;
    static constexpr ::std::uintptr_t kRva_set_MaxX = 0x20E72E40u;
    static constexpr ::std::uintptr_t kRva_get_MaxY = 0x20E72E50u;
    static constexpr ::std::uintptr_t kRva_set_MaxY = 0x20E72E60u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x20E72E70u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x20E72E80u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E72F30u;
    static constexpr ::std::uintptr_t kRva_AabbCompute = 0x20E732E0u;
    static constexpr ::std::uintptr_t kRva_AabbContainsPoint = 0x20E73420u;
    static constexpr ::std::uintptr_t kRva_AabbIntersectsSegment = 0x20E73450u;
    static constexpr ::std::uintptr_t kRva_AabbIntersectsSkeleton = 0x20E73530u;
    static constexpr ::std::uintptr_t kRva_ContainsPoint = 0x20E73580u;
    static constexpr ::std::uintptr_t kRva_ContainsPoint_2 = 0x20E73680u;
    static constexpr ::std::uintptr_t kRva_IntersectsSegment = 0x20E73740u;
    static constexpr ::std::uintptr_t kRva_IntersectsSegment_2 = 0x20E73840u;
    static constexpr ::std::uintptr_t kRva_GetPolygon = 0x20E73AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonBounds_TypeDefinitionIndex = 41277u;
#pragma pack(push, 1)
class SkeletonBounds : public ::Il2CppObject {
public:
    ::Il2CppObject* polygonPool; // 0x10
    ::Il2CppObject* m_Polygons_k_u_BackingField; // 0x18
    ::Il2CppObject* m_BoundingBoxes_k_u_BackingField; // 0x20
    ::System::Single minX; // 0x28
    ::System::Single minY; // 0x2C
    ::System::Single maxX; // 0x30
    ::System::Single maxY; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E72E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoundingBoxes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundingBoxes { static constexpr ::std::uintptr_t rva = 0x20E72DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundingBoxes"; using Fn = Fn_get_BoundingBoxes; };
    ::Il2CppObject* get_BoundingBoxes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_BOUNDINGBOXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_BOUNDINGBOXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoundingBoxes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BoundingBoxes { static constexpr ::std::uintptr_t rva = 0x20E72DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoundingBoxes"; using Fn = Fn_set_BoundingBoxes; };
    ::System::Void set_BoundingBoxes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_BOUNDINGBOXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_BOUNDINGBOXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Polygons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Polygons { static constexpr ::std::uintptr_t rva = 0x20E72DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Polygons"; using Fn = Fn_get_Polygons; };
    ::Il2CppObject* get_Polygons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_POLYGONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_POLYGONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Polygons = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Polygons { static constexpr ::std::uintptr_t rva = 0x20E72DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Polygons"; using Fn = Fn_set_Polygons; };
    ::System::Void set_Polygons(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_POLYGONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_POLYGONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinX { static constexpr ::std::uintptr_t rva = 0x20E72DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinX"; using Fn = Fn_get_MinX; };
    ::System::Single get_MinX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_MINX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_MINX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinX { static constexpr ::std::uintptr_t rva = 0x20E72E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinX"; using Fn = Fn_set_MinX; };
    ::System::Void set_MinX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_MINX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_MINX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinY { static constexpr ::std::uintptr_t rva = 0x20E72E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinY"; using Fn = Fn_get_MinY; };
    ::System::Single get_MinY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_MINY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_MINY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinY { static constexpr ::std::uintptr_t rva = 0x20E72E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinY"; using Fn = Fn_set_MinY; };
    ::System::Void set_MinY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_MINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_MINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxX { static constexpr ::std::uintptr_t rva = 0x20E72E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxX"; using Fn = Fn_get_MaxX; };
    ::System::Single get_MaxX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_MAXX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_MAXX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxX { static constexpr ::std::uintptr_t rva = 0x20E72E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxX"; using Fn = Fn_set_MaxX; };
    ::System::Void set_MaxX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_MAXX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_MAXX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxY { static constexpr ::std::uintptr_t rva = 0x20E72E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxY"; using Fn = Fn_get_MaxY; };
    ::System::Single get_MaxY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_MAXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_MAXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxY { static constexpr ::std::uintptr_t rva = 0x20E72E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxY"; using Fn = Fn_set_MaxY; };
    ::System::Void set_MaxY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_SET_MAXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_SET_MAXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x20E72E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x20E72E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E72F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Spine::Skeleton* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AabbCompute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AabbCompute { static constexpr ::std::uintptr_t rva = 0x20E732E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AabbCompute"; using Fn = Fn_AabbCompute; };
    ::System::Void AabbCompute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_AABBCOMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_AABBCOMPUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AabbContainsPoint = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AabbContainsPoint { static constexpr ::std::uintptr_t rva = 0x20E73420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AabbContainsPoint"; using Fn = Fn_AabbContainsPoint; };
    ::System::Boolean AabbContainsPoint(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_AABBCONTAINSPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_AABBCONTAINSPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AabbIntersectsSegment = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AabbIntersectsSegment { static constexpr ::std::uintptr_t rva = 0x20E73450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AabbIntersectsSegment"; using Fn = Fn_AabbIntersectsSegment; };
    ::System::Boolean AabbIntersectsSegment(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_AABBINTERSECTSSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_AABBINTERSECTSSEGMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AabbIntersectsSkeleton = ::System::Boolean (*)(void*, ::Spine::SkeletonBounds*, const ::MethodInfo*);
    struct Hook_AabbIntersectsSkeleton { static constexpr ::std::uintptr_t rva = 0x20E73530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AabbIntersectsSkeleton"; using Fn = Fn_AabbIntersectsSkeleton; };
    ::System::Boolean AabbIntersectsSkeleton(::Spine::SkeletonBounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_AABBINTERSECTSSKELETON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::SkeletonBounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_AABBINTERSECTSSKELETON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsPoint = ::System::Boolean (*)(void*, ::Spine::Polygon*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ContainsPoint { static constexpr ::std::uintptr_t rva = 0x20E73580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPoint"; using Fn = Fn_ContainsPoint; };
    ::System::Boolean ContainsPoint(::Spine::Polygon* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Polygon*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ContainsPoint_2 = ::Spine::BoundingBoxAttachment* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ContainsPoint_2 { static constexpr ::std::uintptr_t rva = 0x20E73680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPoint"; using Fn = Fn_ContainsPoint_2; };
    ::Spine::BoundingBoxAttachment* ContainsPoint_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoundingBoxAttachment* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_CONTAINSPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IntersectsSegment = ::Spine::BoundingBoxAttachment* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IntersectsSegment { static constexpr ::std::uintptr_t rva = 0x20E73740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectsSegment"; using Fn = Fn_IntersectsSegment; };
    ::Spine::BoundingBoxAttachment* IntersectsSegment(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoundingBoxAttachment* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IntersectsSegment_2 = ::System::Boolean (*)(void*, ::Spine::Polygon*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IntersectsSegment_2 { static constexpr ::std::uintptr_t rva = 0x20E73840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectsSegment"; using Fn = Fn_IntersectsSegment_2; };
    ::System::Boolean IntersectsSegment_2(::Spine::Polygon* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Polygon*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_INTERSECTSSEGMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPolygon = ::Spine::Polygon* (*)(void*, ::Spine::BoundingBoxAttachment*, const ::MethodInfo*);
    struct Hook_GetPolygon { static constexpr ::std::uintptr_t rva = 0x20E73AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolygon"; using Fn = Fn_GetPolygon; };
    ::Spine::Polygon* GetPolygon(::Spine::BoundingBoxAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBOUNDS_GETPOLYGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Polygon* (*)(void*, ::Spine::BoundingBoxAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBOUNDS_GETPOLYGON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonBounds) == 0x38, "SkeletonBounds size mismatch");
static_assert(offsetof(SkeletonBounds, polygonPool) == 0x10, "SkeletonBounds.polygonPool offset mismatch");
static_assert(offsetof(SkeletonBounds, m_Polygons_k_u_BackingField) == 0x18, "SkeletonBounds.m_Polygons_k_u_BackingField offset mismatch");
static_assert(offsetof(SkeletonBounds, m_BoundingBoxes_k_u_BackingField) == 0x20, "SkeletonBounds.m_BoundingBoxes_k_u_BackingField offset mismatch");
static_assert(offsetof(SkeletonBounds, minX) == 0x28, "SkeletonBounds.minX offset mismatch");
static_assert(offsetof(SkeletonBounds, minY) == 0x2C, "SkeletonBounds.minY offset mismatch");
static_assert(offsetof(SkeletonBounds, maxX) == 0x30, "SkeletonBounds.maxX offset mismatch");
static_assert(offsetof(SkeletonBounds, maxY) == 0x34, "SkeletonBounds.maxY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
