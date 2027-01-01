#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2CastOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MassData.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2PlaneResult.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Polygon.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2ISVALIDRAY_OFFSET UNITYSDK_OFFSET(0x1E7F8740)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONCENTROID_OFFSET UNITYSDK_OFFSET(0x1E7F8930)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7F8BE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7F9210)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7F9250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKESQUARE_OFFSET UNITYSDK_OFFSET(0x1E7F91D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEBOX_OFFSET UNITYSDK_OFFSET(0x1E7F98C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEROUNDEDBOX_OFFSET UNITYSDK_OFFSET(0x1E7F9E20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETBOX_OFFSET UNITYSDK_OFFSET(0x1E7F9EA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDBOX_OFFSET UNITYSDK_OFFSET(0x1E7FA560)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2TRANSFORMPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7FAC20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEMASS_OFFSET UNITYSDK_OFFSET(0x1E7FAFC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEMASS_OFFSET UNITYSDK_OFFSET(0x1E7FB000)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONMASS_OFFSET UNITYSDK_OFFSET(0x1E7FB180)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEAABB_OFFSET UNITYSDK_OFFSET(0x1E7FBCA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEAABB_OFFSET UNITYSDK_OFFSET(0x1E7FBD70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONAABB_OFFSET UNITYSDK_OFFSET(0x1E7FBF40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTESEGMENTAABB_OFFSET UNITYSDK_OFFSET(0x1E7FC340)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7FC550)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7FC5F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7FC7C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7FC9C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7FCDE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E7FD480)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7FD890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7FE0A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7FE1E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E7FE330)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7FE480)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7FE6B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7FE890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7FEA40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E7FECB0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Geometries_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2IsValidRay = 0x1E7F8740u;
    static constexpr ::std::uintptr_t kRva_b2ComputePolygonCentroid = 0x1E7F8930u;
    static constexpr ::std::uintptr_t kRva_b2MakePolygon = 0x1E7F8BE0u;
    static constexpr ::std::uintptr_t kRva_b2MakeOffsetPolygon = 0x1E7F9210u;
    static constexpr ::std::uintptr_t kRva_b2MakeOffsetRoundedPolygon = 0x1E7F9250u;
    static constexpr ::std::uintptr_t kRva_b2MakeSquare = 0x1E7F91D0u;
    static constexpr ::std::uintptr_t kRva_b2MakeBox = 0x1E7F98C0u;
    static constexpr ::std::uintptr_t kRva_b2MakeRoundedBox = 0x1E7F9E20u;
    static constexpr ::std::uintptr_t kRva_b2MakeOffsetBox = 0x1E7F9EA0u;
    static constexpr ::std::uintptr_t kRva_b2MakeOffsetRoundedBox = 0x1E7FA560u;
    static constexpr ::std::uintptr_t kRva_b2TransformPolygon = 0x1E7FAC20u;
    static constexpr ::std::uintptr_t kRva_b2ComputeCircleMass = 0x1E7FAFC0u;
    static constexpr ::std::uintptr_t kRva_b2ComputeCapsuleMass = 0x1E7FB000u;
    static constexpr ::std::uintptr_t kRva_b2ComputePolygonMass = 0x1E7FB180u;
    static constexpr ::std::uintptr_t kRva_b2ComputeCircleAABB = 0x1E7FBCA0u;
    static constexpr ::std::uintptr_t kRva_b2ComputeCapsuleAABB = 0x1E7FBD70u;
    static constexpr ::std::uintptr_t kRva_b2ComputePolygonAABB = 0x1E7FBF40u;
    static constexpr ::std::uintptr_t kRva_b2ComputeSegmentAABB = 0x1E7FC340u;
    static constexpr ::std::uintptr_t kRva_b2PointInCircle = 0x1E7FC550u;
    static constexpr ::std::uintptr_t kRva_b2PointInCapsule = 0x1E7FC5F0u;
    static constexpr ::std::uintptr_t kRva_b2PointInPolygon = 0x1E7FC7C0u;
    static constexpr ::std::uintptr_t kRva_b2RayCastCircle = 0x1E7FC9C0u;
    static constexpr ::std::uintptr_t kRva_b2RayCastCapsule = 0x1E7FCDE0u;
    static constexpr ::std::uintptr_t kRva_b2RayCastSegment = 0x1E7FD480u;
    static constexpr ::std::uintptr_t kRva_b2RayCastPolygon = 0x1E7FD890u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCastCircle = 0x1E7FE0A0u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCastCapsule = 0x1E7FE1E0u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCastSegment = 0x1E7FE330u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCastPolygon = 0x1E7FE480u;
    static constexpr ::std::uintptr_t kRva_b2CollideMoverAndCircle = 0x1E7FE6B0u;
    static constexpr ::std::uintptr_t kRva_b2CollideMoverAndCapsule = 0x1E7FE890u;
    static constexpr ::std::uintptr_t kRva_b2CollideMoverAndPolygon = 0x1E7FEA40u;
    static constexpr ::std::uintptr_t kRva_b2CollideMoverAndSegment = 0x1E7FECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Geometries_TypeDefinitionIndex = 38269u;
#pragma pack(push, 1)
class B2Geometries : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2IsValidRay = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*);
    struct Hook_b2IsValidRay { static constexpr ::std::uintptr_t rva = 0x1E7F8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidRay"; using Fn = Fn_b2IsValidRay; };
    static ::System::Boolean b2IsValidRay(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2ISVALIDRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2ISVALIDRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ComputePolygonCentroid = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ComputePolygonCentroid { static constexpr ::std::uintptr_t rva = 0x1E7F8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputePolygonCentroid"; using Fn = Fn_b2ComputePolygonCentroid; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2ComputePolygonCentroid(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONCENTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONCENTROID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakePolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakePolygon { static constexpr ::std::uintptr_t rva = 0x1E7F8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakePolygon"; using Fn = Fn_b2MakePolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakePolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeOffsetPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2MakeOffsetPolygon { static constexpr ::std::uintptr_t rva = 0x1E7F9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeOffsetPolygon"; using Fn = Fn_b2MakeOffsetPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeOffsetPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MakeOffsetRoundedPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeOffsetRoundedPolygon { static constexpr ::std::uintptr_t rva = 0x1E7F9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeOffsetRoundedPolygon"; using Fn = Fn_b2MakeOffsetRoundedPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeOffsetRoundedPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2MakeSquare = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeSquare { static constexpr ::std::uintptr_t rva = 0x1E7F91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSquare"; using Fn = Fn_b2MakeSquare; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeSquare(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKESQUARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKESQUARE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MakeBox = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeBox { static constexpr ::std::uintptr_t rva = 0x1E7F98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeBox"; using Fn = Fn_b2MakeBox; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeBox(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEBOX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeRoundedBox = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeRoundedBox { static constexpr ::std::uintptr_t rva = 0x1E7F9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeRoundedBox"; using Fn = Fn_b2MakeRoundedBox; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeRoundedBox(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEROUNDEDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEROUNDEDBOX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MakeOffsetBox = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2MakeOffsetBox { static constexpr ::std::uintptr_t rva = 0x1E7F9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeOffsetBox"; using Fn = Fn_b2MakeOffsetBox; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeOffsetBox(::System::Single a1, ::System::Single a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETBOX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2MakeOffsetRoundedBox = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeOffsetRoundedBox { static constexpr ::std::uintptr_t rva = 0x1E7FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeOffsetRoundedBox"; using Fn = Fn_b2MakeOffsetRoundedBox; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeOffsetRoundedBox(::System::Single a1, ::System::Single a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::System::Single, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2MAKEOFFSETROUNDEDBOX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2TransformPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*);
    struct Hook_b2TransformPolygon { static constexpr ::std::uintptr_t rva = 0x1E7FAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TransformPolygon"; using Fn = Fn_b2TransformPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2TransformPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2TRANSFORMPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2TRANSFORMPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeCircleMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2ComputeCircleMass { static constexpr ::std::uintptr_t rva = 0x1E7FAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeCircleMass"; using Fn = Fn_b2ComputeCircleMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2ComputeCircleMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEMASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeCapsuleMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2ComputeCapsuleMass { static constexpr ::std::uintptr_t rva = 0x1E7FB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeCapsuleMass"; using Fn = Fn_b2ComputeCapsuleMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2ComputeCapsuleMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEMASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputePolygonMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2ComputePolygonMass { static constexpr ::std::uintptr_t rva = 0x1E7FB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputePolygonMass"; using Fn = Fn_b2ComputePolygonMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2ComputePolygonMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONMASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeCircleAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputeCircleAABB { static constexpr ::std::uintptr_t rva = 0x1E7FBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeCircleAABB"; using Fn = Fn_b2ComputeCircleAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2ComputeCircleAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECIRCLEAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeCapsuleAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputeCapsuleAABB { static constexpr ::std::uintptr_t rva = 0x1E7FBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeCapsuleAABB"; using Fn = Fn_b2ComputeCapsuleAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2ComputeCapsuleAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTECAPSULEAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputePolygonAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputePolygonAABB { static constexpr ::std::uintptr_t rva = 0x1E7FBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputePolygonAABB"; using Fn = Fn_b2ComputePolygonAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2ComputePolygonAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTEPOLYGONAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeSegmentAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputeSegmentAABB { static constexpr ::std::uintptr_t rva = 0x1E7FC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeSegmentAABB"; using Fn = Fn_b2ComputeSegmentAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2ComputeSegmentAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTESEGMENTAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COMPUTESEGMENTAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PointInCircle = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2PointInCircle { static constexpr ::std::uintptr_t rva = 0x1E7FC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PointInCircle"; using Fn = Fn_b2PointInCircle; };
    static ::System::Boolean b2PointInCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCIRCLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PointInCapsule = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2PointInCapsule { static constexpr ::std::uintptr_t rva = 0x1E7FC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PointInCapsule"; using Fn = Fn_b2PointInCapsule; };
    static ::System::Boolean b2PointInCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINCAPSULE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PointInPolygon = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2PointInPolygon { static constexpr ::std::uintptr_t rva = 0x1E7FC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PointInPolygon"; using Fn = Fn_b2PointInPolygon; };
    static ::System::Boolean b2PointInPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2POINTINPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RayCastCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*);
    struct Hook_b2RayCastCircle { static constexpr ::std::uintptr_t rva = 0x1E7FC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RayCastCircle"; using Fn = Fn_b2RayCastCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2RayCastCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCIRCLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RayCastCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*);
    struct Hook_b2RayCastCapsule { static constexpr ::std::uintptr_t rva = 0x1E7FCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RayCastCapsule"; using Fn = Fn_b2RayCastCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2RayCastCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTCAPSULE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RayCastSegment = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2RayCastSegment { static constexpr ::std::uintptr_t rva = 0x1E7FD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RayCastSegment"; using Fn = Fn_b2RayCastSegment; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2RayCastSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTSEGMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RayCastPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*);
    struct Hook_b2RayCastPolygon { static constexpr ::std::uintptr_t rva = 0x1E7FD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RayCastPolygon"; using Fn = Fn_b2RayCastPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2RayCastPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2RAYCASTPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ShapeCastCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*);
    struct Hook_b2ShapeCastCircle { static constexpr ::std::uintptr_t rva = 0x1E7FE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCastCircle"; using Fn = Fn_b2ShapeCastCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCastCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCIRCLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ShapeCastCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*);
    struct Hook_b2ShapeCastCapsule { static constexpr ::std::uintptr_t rva = 0x1E7FE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCastCapsule"; using Fn = Fn_b2ShapeCastCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCastCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTCAPSULE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ShapeCastSegment = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*);
    struct Hook_b2ShapeCastSegment { static constexpr ::std::uintptr_t rva = 0x1E7FE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCastSegment"; using Fn = Fn_b2ShapeCastSegment; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCastSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTSEGMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ShapeCastPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*);
    struct Hook_b2ShapeCastPolygon { static constexpr ::std::uintptr_t rva = 0x1E7FE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCastPolygon"; using Fn = Fn_b2ShapeCastPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCastPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2SHAPECASTPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CollideMoverAndCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*);
    struct Hook_b2CollideMoverAndCircle { static constexpr ::std::uintptr_t rva = 0x1E7FE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideMoverAndCircle"; using Fn = Fn_b2CollideMoverAndCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult b2CollideMoverAndCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCIRCLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CollideMoverAndCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*);
    struct Hook_b2CollideMoverAndCapsule { static constexpr ::std::uintptr_t rva = 0x1E7FE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideMoverAndCapsule"; using Fn = Fn_b2CollideMoverAndCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult b2CollideMoverAndCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDCAPSULE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CollideMoverAndPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*);
    struct Hook_b2CollideMoverAndPolygon { static constexpr ::std::uintptr_t rva = 0x1E7FEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideMoverAndPolygon"; using Fn = Fn_b2CollideMoverAndPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult b2CollideMoverAndPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDPOLYGON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CollideMoverAndSegment = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*);
    struct Hook_b2CollideMoverAndSegment { static constexpr ::std::uintptr_t rva = 0x1E7FECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideMoverAndSegment"; using Fn = Fn_b2CollideMoverAndSegment; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult b2CollideMoverAndSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2GEOMETRIES_B2COLLIDEMOVERANDSEGMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Geometries) == 0x10, "B2Geometries size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
