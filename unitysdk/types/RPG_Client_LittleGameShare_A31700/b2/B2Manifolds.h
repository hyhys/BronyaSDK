#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainSegmentParams.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Manifold.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Polygon.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2_MAKE_ID_OFFSET UNITYSDK_OFFSET(0x1E80C140)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2MAKECAPSULE_OFFSET UNITYSDK_OFFSET(0x1E80C150)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECIRCLES_OFFSET UNITYSDK_OFFSET(0x1E7DD4A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULEANDCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7DDA40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7E05A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULES_OFFSET UNITYSDK_OFFSET(0x1E7DE0D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7E4300)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7E1760)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPPOLYGONS_OFFSET UNITYSDK_OFFSET(0x1E80C500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2FINDMAXSEPARATION_OFFSET UNITYSDK_OFFSET(0x1E80D210)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONS_OFFSET UNITYSDK_OFFSET(0x1E7E1940)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7E4170)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7E4500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E7E46E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E7E4F40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPSEGMENTS_OFFSET UNITYSDK_OFFSET(0x1E80D850)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLASSIFYNORMAL_OFFSET UNITYSDK_OFFSET(0x1E80DE90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E7E5140)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Manifolds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_B2_MAKE_ID = 0x1E80C140u;
    static constexpr ::std::uintptr_t kRva_b2MakeCapsule = 0x1E80C150u;
    static constexpr ::std::uintptr_t kRva_b2CollideCircles = 0x1E7DD4A0u;
    static constexpr ::std::uintptr_t kRva_b2CollideCapsuleAndCircle = 0x1E7DDA40u;
    static constexpr ::std::uintptr_t kRva_b2CollidePolygonAndCircle = 0x1E7E05A0u;
    static constexpr ::std::uintptr_t kRva_b2CollideCapsules = 0x1E7DE0D0u;
    static constexpr ::std::uintptr_t kRva_b2CollideSegmentAndCapsule = 0x1E7E4300u;
    static constexpr ::std::uintptr_t kRva_b2CollidePolygonAndCapsule = 0x1E7E1760u;
    static constexpr ::std::uintptr_t kRva_b2ClipPolygons = 0x1E80C500u;
    static constexpr ::std::uintptr_t kRva_b2FindMaxSeparation = 0x1E80D210u;
    static constexpr ::std::uintptr_t kRva_b2CollidePolygons = 0x1E7E1940u;
    static constexpr ::std::uintptr_t kRva_b2CollideSegmentAndCircle = 0x1E7E4170u;
    static constexpr ::std::uintptr_t kRva_b2CollideSegmentAndPolygon = 0x1E7E4500u;
    static constexpr ::std::uintptr_t kRva_b2CollideChainSegmentAndCircle = 0x1E7E46E0u;
    static constexpr ::std::uintptr_t kRva_b2CollideChainSegmentAndCapsule = 0x1E7E4F40u;
    static constexpr ::std::uintptr_t kRva_b2ClipSegments = 0x1E80D850u;
    static constexpr ::std::uintptr_t kRva_b2ClassifyNormal = 0x1E80DE90u;
    static constexpr ::std::uintptr_t kRva_b2CollideChainSegmentAndPolygon = 0x1E7E5140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Manifolds_TypeDefinitionIndex = 38294u;
#pragma pack(push, 1)
class B2Manifolds : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_B2_MAKE_ID = ::System::UInt16 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_B2_MAKE_ID { static constexpr ::std::uintptr_t rva = 0x1E80C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_MAKE_ID"; using Fn = Fn_B2_MAKE_ID; };
    static ::System::UInt16 B2_MAKE_ID(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2_MAKE_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2_MAKE_ID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeCapsule { static constexpr ::std::uintptr_t rva = 0x1E80C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeCapsule"; using Fn = Fn_b2MakeCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2MakeCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2MAKECAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2MAKECAPSULE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CollideCircles = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideCircles { static constexpr ::std::uintptr_t rva = 0x1E7DD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideCircles"; using Fn = Fn_b2CollideCircles; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideCircles(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECIRCLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECIRCLES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideCapsuleAndCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideCapsuleAndCircle { static constexpr ::std::uintptr_t rva = 0x1E7DDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideCapsuleAndCircle"; using Fn = Fn_b2CollideCapsuleAndCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideCapsuleAndCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULEANDCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULEANDCIRCLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollidePolygonAndCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollidePolygonAndCircle { static constexpr ::std::uintptr_t rva = 0x1E7E05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollidePolygonAndCircle"; using Fn = Fn_b2CollidePolygonAndCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollidePolygonAndCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCIRCLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideCapsules = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideCapsules { static constexpr ::std::uintptr_t rva = 0x1E7DE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideCapsules"; using Fn = Fn_b2CollideCapsules; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideCapsules(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECAPSULES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideSegmentAndCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideSegmentAndCapsule { static constexpr ::std::uintptr_t rva = 0x1E7E4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideSegmentAndCapsule"; using Fn = Fn_b2CollideSegmentAndCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideSegmentAndCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCAPSULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollidePolygonAndCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollidePolygonAndCapsule { static constexpr ::std::uintptr_t rva = 0x1E7E1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollidePolygonAndCapsule"; using Fn = Fn_b2CollidePolygonAndCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollidePolygonAndCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONANDCAPSULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2ClipPolygons = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2ClipPolygons { static constexpr ::std::uintptr_t rva = 0x1E80C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClipPolygons"; using Fn = Fn_b2ClipPolygons; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ClipPolygons(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPPOLYGONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPPOLYGONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2FindMaxSeparation = ::System::Single (*)(::System::Int32*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon, const ::MethodInfo*);
    struct Hook_b2FindMaxSeparation { static constexpr ::std::uintptr_t rva = 0x1E80D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindMaxSeparation"; using Fn = Fn_b2FindMaxSeparation; };
    static ::System::Single b2FindMaxSeparation(::System::Int32* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2FINDMAXSEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2FINDMAXSEPARATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CollidePolygons = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollidePolygons { static constexpr ::std::uintptr_t rva = 0x1E7E1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollidePolygons"; using Fn = Fn_b2CollidePolygons; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollidePolygons(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDEPOLYGONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideSegmentAndCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideSegmentAndCircle { static constexpr ::std::uintptr_t rva = 0x1E7E4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideSegmentAndCircle"; using Fn = Fn_b2CollideSegmentAndCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideSegmentAndCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDCIRCLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideSegmentAndPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideSegmentAndPolygon { static constexpr ::std::uintptr_t rva = 0x1E7E4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideSegmentAndPolygon"; using Fn = Fn_b2CollideSegmentAndPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideSegmentAndPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDESEGMENTANDPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideChainSegmentAndCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideChainSegmentAndCircle { static constexpr ::std::uintptr_t rva = 0x1E7E46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideChainSegmentAndCircle"; using Fn = Fn_b2CollideChainSegmentAndCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideChainSegmentAndCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCIRCLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CollideChainSegmentAndCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2CollideChainSegmentAndCapsule { static constexpr ::std::uintptr_t rva = 0x1E7E4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideChainSegmentAndCapsule"; using Fn = Fn_b2CollideChainSegmentAndCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideChainSegmentAndCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDCAPSULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ClipSegments = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::System::Single, ::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook_b2ClipSegments { static constexpr ::std::uintptr_t rva = 0x1E80D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClipSegments"; using Fn = Fn_b2ClipSegments; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ClipSegments(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a5, ::System::Single a6, ::System::Single a7, ::System::UInt16 a8, ::System::UInt16 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPSEGMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::System::Single, ::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLIPSEGMENTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_b2ClassifyNormal = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2NormalType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegmentParams, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2ClassifyNormal { static constexpr ::std::uintptr_t rva = 0x1E80DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClassifyNormal"; using Fn = Fn_b2ClassifyNormal; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2NormalType b2ClassifyNormal(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegmentParams a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLASSIFYNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2NormalType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegmentParams, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2CLASSIFYNORMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CollideChainSegmentAndPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2CollideChainSegmentAndPolygon { static constexpr ::std::uintptr_t rva = 0x1E7E5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideChainSegmentAndPolygon"; using Fn = Fn_b2CollideChainSegmentAndPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CollideChainSegmentAndPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MANIFOLDS_B2COLLIDECHAINSEGMENTANDPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Manifolds) == 0x10, "B2Manifolds size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
