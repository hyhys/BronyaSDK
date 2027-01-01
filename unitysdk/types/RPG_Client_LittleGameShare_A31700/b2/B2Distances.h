#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2CastOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2DistanceOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SegmentDistanceResult.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SeparationFunction.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeProxy.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Simplex.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TOIOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2GETSWEEPTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E7EC4F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SEGMENTDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E7EC670)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7ECAE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TRANSFORMPROXY_OFFSET UNITYSDK_OFFSET(0x1E7ECCC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEOFFSETPROXY_OFFSET UNITYSDK_OFFSET(0x1E7ECEA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_2 UNITYSDK_OFFSET(0x1E7ED180)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_3 UNITYSDK_OFFSET(0x1E7ED380)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT2_OFFSET UNITYSDK_OFFSET(0x1E7ED590)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT3_OFFSET UNITYSDK_OFFSET(0x1E7ED5E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDSUPPORT_OFFSET UNITYSDK_OFFSET(0x1E7ED660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1E7EDA20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXCACHE_OFFSET UNITYSDK_OFFSET(0x1E7EDF80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2COMPUTESIMPLEXWITNESSPOINTS_OFFSET UNITYSDK_OFFSET(0x1E7EE270)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX2_OFFSET UNITYSDK_OFFSET(0x1E7EE3D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX3_OFFSET UNITYSDK_OFFSET(0x1E7EE660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E7EECA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPECAST_OFFSET UNITYSDK_OFFSET(0x1E7F04C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESEPARATIONFUNCTION_OFFSET UNITYSDK_OFFSET(0x1E7F0A00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDMINSEPARATION_OFFSET UNITYSDK_OFFSET(0x1E7F1700)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2EVALUATESEPARATION_OFFSET UNITYSDK_OFFSET(0x1E7F1E60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TIMEOFIMPACT_OFFSET UNITYSDK_OFFSET(0x1E7F2480)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Distances_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2GetSweepTransform = 0x1E7EC4F0u;
    static constexpr ::std::uintptr_t kRva_b2SegmentDistance = 0x1E7EC670u;
    static constexpr ::std::uintptr_t kRva_b2MakeProxy = 0x1E7ECAE0u;
    static constexpr ::std::uintptr_t kRva_b2TransformProxy = 0x1E7ECCC0u;
    static constexpr ::std::uintptr_t kRva_b2MakeOffsetProxy = 0x1E7ECEA0u;
    static constexpr ::std::uintptr_t kRva_b2MakeProxy_2 = 0x1E7ED180u;
    static constexpr ::std::uintptr_t kRva_b2MakeProxy_3 = 0x1E7ED380u;
    static constexpr ::std::uintptr_t kRva_b2Weight2 = 0x1E7ED590u;
    static constexpr ::std::uintptr_t kRva_b2Weight3 = 0x1E7ED5E0u;
    static constexpr ::std::uintptr_t kRva_b2FindSupport = 0x1E7ED660u;
    static constexpr ::std::uintptr_t kRva_b2MakeSimplexFromCache = 0x1E7EDA20u;
    static constexpr ::std::uintptr_t kRva_b2MakeSimplexCache = 0x1E7EDF80u;
    static constexpr ::std::uintptr_t kRva_b2ComputeSimplexWitnessPoints = 0x1E7EE270u;
    static constexpr ::std::uintptr_t kRva_b2SolveSimplex2 = 0x1E7EE3D0u;
    static constexpr ::std::uintptr_t kRva_b2SolveSimplex3 = 0x1E7EE660u;
    static constexpr ::std::uintptr_t kRva_b2ShapeDistance = 0x1E7EECA0u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCast = 0x1E7F04C0u;
    static constexpr ::std::uintptr_t kRva_b2MakeSeparationFunction = 0x1E7F0A00u;
    static constexpr ::std::uintptr_t kRva_b2FindMinSeparation = 0x1E7F1700u;
    static constexpr ::std::uintptr_t kRva_b2EvaluateSeparation = 0x1E7F1E60u;
    static constexpr ::std::uintptr_t kRva_b2TimeOfImpact = 0x1E7F2480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Distances_TypeDefinitionIndex = 38250u;
#pragma pack(push, 1)
class B2Distances : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2GetSweepTransform = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2GetSweepTransform { static constexpr ::std::uintptr_t rva = 0x1E7EC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetSweepTransform"; using Fn = Fn_b2GetSweepTransform; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2GetSweepTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2GETSWEEPTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2GETSWEEPTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SegmentDistance = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SegmentDistanceResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2SegmentDistance { static constexpr ::std::uintptr_t rva = 0x1E7EC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SegmentDistance"; using Fn = Fn_b2SegmentDistance; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SegmentDistanceResult b2SegmentDistance(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SEGMENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SegmentDistanceResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SEGMENTDISTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2MakeProxy = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeProxy { static constexpr ::std::uintptr_t rva = 0x1E7ECAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeProxy"; using Fn = Fn_b2MakeProxy; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy b2MakeProxy(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2TransformProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform*, const ::MethodInfo*);
    struct Hook_b2TransformProxy { static constexpr ::std::uintptr_t rva = 0x1E7ECCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TransformProxy"; using Fn = Fn_b2TransformProxy; };
    static ::System::Void b2TransformProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TRANSFORMPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TRANSFORMPROXY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeOffsetProxy = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::Il2CppObject*, ::System::Int32, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2MakeOffsetProxy { static constexpr ::std::uintptr_t rva = 0x1E7ECEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeOffsetProxy"; using Fn = Fn_b2MakeOffsetProxy; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy b2MakeOffsetProxy(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEOFFSETPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::Il2CppObject*, ::System::Int32, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEOFFSETPROXY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2MakeProxy_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeProxy_2 { static constexpr ::std::uintptr_t rva = 0x1E7ED180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeProxy"; using Fn = Fn_b2MakeProxy_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy b2MakeProxy_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MakeProxy_3 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeProxy_3 { static constexpr ::std::uintptr_t rva = 0x1E7ED380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeProxy"; using Fn = Fn_b2MakeProxy_3; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy b2MakeProxy_3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKEPROXY_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Weight2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Weight2 { static constexpr ::std::uintptr_t rva = 0x1E7ED590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Weight2"; using Fn = Fn_b2Weight2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Weight2(::System::Single a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT2_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Weight3 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Weight3 { static constexpr ::std::uintptr_t rva = 0x1E7ED5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Weight3"; using Fn = Fn_b2Weight3; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Weight3(::System::Single a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a4, ::System::Single a5, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2WEIGHT3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_b2FindSupport = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2FindSupport { static constexpr ::std::uintptr_t rva = 0x1E7ED660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindSupport"; using Fn = Fn_b2FindSupport; };
    static ::System::Int32 b2FindSupport(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDSUPPORT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeSimplexFromCache = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, const ::MethodInfo*);
    struct Hook_b2MakeSimplexFromCache { static constexpr ::std::uintptr_t rva = 0x1E7EDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSimplexFromCache"; using Fn = Fn_b2MakeSimplexFromCache; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex b2MakeSimplexFromCache(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXFROMCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXFROMCACHE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MakeSimplexCache = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*);
    struct Hook_b2MakeSimplexCache { static constexpr ::std::uintptr_t rva = 0x1E7EDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSimplexCache"; using Fn = Fn_b2MakeSimplexCache; };
    static ::System::Void b2MakeSimplexCache(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESIMPLEXCACHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeSimplexWitnessPoints = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*);
    struct Hook_b2ComputeSimplexWitnessPoints { static constexpr ::std::uintptr_t rva = 0x1E7EE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeSimplexWitnessPoints"; using Fn = Fn_b2ComputeSimplexWitnessPoints; };
    static ::System::Void b2ComputeSimplexWitnessPoints(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2COMPUTESIMPLEXWITNESSPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2COMPUTESIMPLEXWITNESSPOINTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2SolveSimplex2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*);
    struct Hook_b2SolveSimplex2 { static constexpr ::std::uintptr_t rva = 0x1E7EE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveSimplex2"; using Fn = Fn_b2SolveSimplex2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2SolveSimplex2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2SolveSimplex3 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*);
    struct Hook_b2SolveSimplex3 { static constexpr ::std::uintptr_t rva = 0x1E7EE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveSimplex3"; using Fn = Fn_b2SolveSimplex3; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2SolveSimplex3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SOLVESIMPLEX3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ShapeDistance = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ShapeDistance { static constexpr ::std::uintptr_t rva = 0x1E7EECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeDistance"; using Fn = Fn_b2ShapeDistance; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceOutput b2ShapeDistance(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceInput* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a2, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Simplex>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPEDISTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2ShapeCast = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastPairInput*, const ::MethodInfo*);
    struct Hook_b2ShapeCast { static constexpr ::std::uintptr_t rva = 0x1E7F04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCast"; using Fn = Fn_b2ShapeCast; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCast(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastPairInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastPairInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2SHAPECAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MakeSeparationFunction = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeSeparationFunction { static constexpr ::std::uintptr_t rva = 0x1E7F0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSeparationFunction"; using Fn = Fn_b2MakeSeparationFunction; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction b2MakeSeparationFunction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESEPARATIONFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2MAKESEPARATIONFUNCTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_b2FindMinSeparation = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction*, ::System::Int32*, ::System::Int32*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2FindMinSeparation { static constexpr ::std::uintptr_t rva = 0x1E7F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindMinSeparation"; using Fn = Fn_b2FindMinSeparation; };
    static ::System::Single b2FindMinSeparation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDMINSEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction*, ::System::Int32*, ::System::Int32*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2FINDMINSEPARATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2EvaluateSeparation = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_b2EvaluateSeparation { static constexpr ::std::uintptr_t rva = 0x1E7F1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2EvaluateSeparation"; using Fn = Fn_b2EvaluateSeparation; };
    static ::System::Single b2EvaluateSeparation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2EVALUATESEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationFunction, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2EVALUATESEPARATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2TimeOfImpact = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIInput*, const ::MethodInfo*);
    struct Hook_b2TimeOfImpact { static constexpr ::std::uintptr_t rva = 0x1E7F2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TimeOfImpact"; using Fn = Fn_b2TimeOfImpact; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIOutput b2TimeOfImpact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TIMEOFIMPACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCES_B2TIMEOFIMPACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Distances) == 0x10, "B2Distances size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
