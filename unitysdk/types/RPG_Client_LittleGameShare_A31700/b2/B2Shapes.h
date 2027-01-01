#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Capsule.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2CastOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainSegment.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Circle.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Filter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MassData.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2PlaneResult.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Polygon.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Segment.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeExtent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeProxy.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SurfaceMaterial.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPERADIUS_OFFSET UNITYSDK_OFFSET(0x1E816620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDSHAPESCOLLIDE_OFFSET UNITYSDK_OFFSET(0x1E816670)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDQUERYCOLLIDE_OFFSET UNITYSDK_OFFSET(0x1E8166A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET UNITYSDK_OFFSET(0x1E8166C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET_2 UNITYSDK_OFFSET(0x1E8166F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETCHAINSHAPE_OFFSET UNITYSDK_OFFSET(0x1E816730)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2UPDATESHAPEAABBS_OFFSET UNITYSDK_OFFSET(0x1E816760)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECIRCLESHAPE_OFFSET UNITYSDK_OFFSET(0x1E8168C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECAPSULESHAPE_OFFSET UNITYSDK_OFFSET(0x1E816920)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATEPOLYGONSHAPE_OFFSET UNITYSDK_OFFSET(0x1E816BE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESEGMENTSHAPE_OFFSET UNITYSDK_OFFSET(0x1E816C40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E816E80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPE_OFFSET UNITYSDK_OFFSET(0x1E8174A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECHAIN_OFFSET UNITYSDK_OFFSET(0x1E817580)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2FREECHAINDATA_OFFSET UNITYSDK_OFFSET(0x1E7C7100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYCHAIN_OFFSET UNITYSDK_OFFSET(0x1E817FF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x1E818260)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTS_OFFSET UNITYSDK_OFFSET(0x1E8182B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEAABB_OFFSET UNITYSDK_OFFSET(0x1E7C9520)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPECENTROID_OFFSET UNITYSDK_OFFSET(0x1E818470)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPERIMETER_OFFSET UNITYSDK_OFFSET(0x1E8185B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPROJECTEDPERIMETER_OFFSET UNITYSDK_OFFSET(0x1E818C30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEMASS_OFFSET UNITYSDK_OFFSET(0x1E7C8830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEEXTENT_OFFSET UNITYSDK_OFFSET(0x1E7C8240)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RAYCASTSHAPE_OFFSET UNITYSDK_OFFSET(0x1E819190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPECASTSHAPE_OFFSET UNITYSDK_OFFSET(0x1E819460)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COLLIDEMOVER_OFFSET UNITYSDK_OFFSET(0x1E819DE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESHAPEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7CBF50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C7040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2MAKESHAPEDISTANCEPROXY_OFFSET UNITYSDK_OFFSET(0x1E814D10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETBODY_OFFSET UNITYSDK_OFFSET(0x1E81A070)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E81A150)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E81A1A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ISSENSOR_OFFSET UNITYSDK_OFFSET(0x1E81A1E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_TESTPOINT_OFFSET UNITYSDK_OFFSET(0x1E81A230)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_RAYCAST_OFFSET UNITYSDK_OFFSET(0x1E81A4C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETDENSITY_OFFSET UNITYSDK_OFFSET(0x1E81A810)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETDENSITY_OFFSET UNITYSDK_OFFSET(0x1E81A900)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFRICTION_OFFSET UNITYSDK_OFFSET(0x1E81A940)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFRICTION_OFFSET UNITYSDK_OFFSET(0x1E81A9A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETRESTITUTION_OFFSET UNITYSDK_OFFSET(0x1E81A9E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETRESTITUTION_OFFSET UNITYSDK_OFFSET(0x1E81BFA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81BFE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81C040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSURFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81C080)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSURFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81C0F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFILTER_OFFSET UNITYSDK_OFFSET(0x1E81C170)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RESETPROXY_OFFSET UNITYSDK_OFFSET(0x1E81C1C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFILTER_OFFSET UNITYSDK_OFFSET(0x1E81C4B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLESENSOREVENTS_OFFSET UNITYSDK_OFFSET(0x1E81C580)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARESENSOREVENTSENABLED_OFFSET UNITYSDK_OFFSET(0x1E81C5E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLECONTACTEVENTS_OFFSET UNITYSDK_OFFSET(0x1E81C620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARECONTACTEVENTSENABLED_OFFSET UNITYSDK_OFFSET(0x1E81C680)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEPRESOLVEEVENTS_OFFSET UNITYSDK_OFFSET(0x1E81C6C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREPRESOLVEEVENTSENABLED_OFFSET UNITYSDK_OFFSET(0x1E81C720)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEHITEVENTS_OFFSET UNITYSDK_OFFSET(0x1E81C770)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREHITEVENTSENABLED_OFFSET UNITYSDK_OFFSET(0x1E81C7D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E81C820)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E81C870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E81C8D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCHAINSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E81C920)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E81C980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E81C9E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCIRCLE_OFFSET UNITYSDK_OFFSET(0x1E81CA40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCAPSULE_OFFSET UNITYSDK_OFFSET(0x1E81CAC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E81CB40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETPOLYGON_OFFSET UNITYSDK_OFFSET(0x1E81CBB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPARENTCHAIN_OFFSET UNITYSDK_OFFSET(0x1E81CC40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETFRICTION_OFFSET UNITYSDK_OFFSET(0x1E81CD00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETFRICTION_OFFSET UNITYSDK_OFFSET(0x1E81CE20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETRESTITUTION_OFFSET UNITYSDK_OFFSET(0x1E81CE80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETRESTITUTION_OFFSET UNITYSDK_OFFSET(0x1E81CFA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81D000)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E81D110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E81D170)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTDATA_OFFSET UNITYSDK_OFFSET(0x1E81D1F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E81D6E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORDATA_OFFSET UNITYSDK_OFFSET(0x1E81D760)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETAABB_OFFSET UNITYSDK_OFFSET(0x1E81D970)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_COMPUTEMASSDATA_OFFSET UNITYSDK_OFFSET(0x1E81D9C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x1E81DAB0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Shapes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2GetShapeRadius = 0x1E816620u;
    static constexpr ::std::uintptr_t kRva_b2ShouldShapesCollide = 0x1E816670u;
    static constexpr ::std::uintptr_t kRva_b2ShouldQueryCollide = 0x1E8166A0u;
    static constexpr ::std::uintptr_t kRva_b2GetShape = 0x1E8166C0u;
    static constexpr ::std::uintptr_t kRva_b2GetShape_2 = 0x1E8166F0u;
    static constexpr ::std::uintptr_t kRva_b2GetChainShape = 0x1E816730u;
    static constexpr ::std::uintptr_t kRva_b2UpdateShapeAABBs = 0x1E816760u;
    static constexpr ::std::uintptr_t kRva_b2CreateCircleShape = 0x1E8168C0u;
    static constexpr ::std::uintptr_t kRva_b2CreateCapsuleShape = 0x1E816920u;
    static constexpr ::std::uintptr_t kRva_b2CreatePolygonShape = 0x1E816BE0u;
    static constexpr ::std::uintptr_t kRva_b2CreateSegmentShape = 0x1E816C40u;
    static constexpr ::std::uintptr_t kRva_b2DestroyShapeInternal = 0x1E816E80u;
    static constexpr ::std::uintptr_t kRva_b2DestroyShape = 0x1E8174A0u;
    static constexpr ::std::uintptr_t kRva_b2CreateChain = 0x1E817580u;
    static constexpr ::std::uintptr_t kRva_b2FreeChainData = 0x1E7C7100u;
    static constexpr ::std::uintptr_t kRva_b2DestroyChain = 0x1E817FF0u;
    static constexpr ::std::uintptr_t kRva_b2Chain_GetSegmentCount = 0x1E818260u;
    static constexpr ::std::uintptr_t kRva_b2Chain_GetSegments = 0x1E8182B0u;
    static constexpr ::std::uintptr_t kRva_b2ComputeShapeAABB = 0x1E7C9520u;
    static constexpr ::std::uintptr_t kRva_b2GetShapeCentroid = 0x1E818470u;
    static constexpr ::std::uintptr_t kRva_b2GetShapePerimeter = 0x1E8185B0u;
    static constexpr ::std::uintptr_t kRva_b2GetShapeProjectedPerimeter = 0x1E818C30u;
    static constexpr ::std::uintptr_t kRva_b2ComputeShapeMass = 0x1E7C8830u;
    static constexpr ::std::uintptr_t kRva_b2ComputeShapeExtent = 0x1E7C8240u;
    static constexpr ::std::uintptr_t kRva_b2RayCastShape = 0x1E819190u;
    static constexpr ::std::uintptr_t kRva_b2ShapeCastShape = 0x1E819460u;
    static constexpr ::std::uintptr_t kRva_b2CollideMover = 0x1E819DE0u;
    static constexpr ::std::uintptr_t kRva_b2CreateShapeProxy = 0x1E7CBF50u;
    static constexpr ::std::uintptr_t kRva_b2DestroyShapeProxy = 0x1E7C7040u;
    static constexpr ::std::uintptr_t kRva_b2MakeShapeDistanceProxy = 0x1E814D10u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetBody = 0x1E81A070u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetUserData = 0x1E81A150u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetUserData = 0x1E81A1A0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_IsSensor = 0x1E81A1E0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_TestPoint = 0x1E81A230u;
    static constexpr ::std::uintptr_t kRva_b2Shape_RayCast = 0x1E81A4C0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetDensity = 0x1E81A810u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetDensity = 0x1E81A900u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetFriction = 0x1E81A940u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetFriction = 0x1E81A9A0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetRestitution = 0x1E81A9E0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetRestitution = 0x1E81BFA0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetMaterial = 0x1E81BFE0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetMaterial = 0x1E81C040u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetSurfaceMaterial = 0x1E81C080u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetSurfaceMaterial = 0x1E81C0F0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetFilter = 0x1E81C170u;
    static constexpr ::std::uintptr_t kRva_b2ResetProxy = 0x1E81C1C0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetFilter = 0x1E81C4B0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_EnableSensorEvents = 0x1E81C580u;
    static constexpr ::std::uintptr_t kRva_b2Shape_AreSensorEventsEnabled = 0x1E81C5E0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_EnableContactEvents = 0x1E81C620u;
    static constexpr ::std::uintptr_t kRva_b2Shape_AreContactEventsEnabled = 0x1E81C680u;
    static constexpr ::std::uintptr_t kRva_b2Shape_EnablePreSolveEvents = 0x1E81C6C0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_ArePreSolveEventsEnabled = 0x1E81C720u;
    static constexpr ::std::uintptr_t kRva_b2Shape_EnableHitEvents = 0x1E81C770u;
    static constexpr ::std::uintptr_t kRva_b2Shape_AreHitEventsEnabled = 0x1E81C7D0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetType = 0x1E81C820u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetCircle = 0x1E81C870u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetSegment = 0x1E81C8D0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetChainSegment = 0x1E81C920u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetCapsule = 0x1E81C980u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetPolygon = 0x1E81C9E0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetCircle = 0x1E81CA40u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetCapsule = 0x1E81CAC0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetSegment = 0x1E81CB40u;
    static constexpr ::std::uintptr_t kRva_b2Shape_SetPolygon = 0x1E81CBB0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetParentChain = 0x1E81CC40u;
    static constexpr ::std::uintptr_t kRva_b2Chain_SetFriction = 0x1E81CD00u;
    static constexpr ::std::uintptr_t kRva_b2Chain_GetFriction = 0x1E81CE20u;
    static constexpr ::std::uintptr_t kRva_b2Chain_SetRestitution = 0x1E81CE80u;
    static constexpr ::std::uintptr_t kRva_b2Chain_GetRestitution = 0x1E81CFA0u;
    static constexpr ::std::uintptr_t kRva_b2Chain_SetMaterial = 0x1E81D000u;
    static constexpr ::std::uintptr_t kRva_b2Chain_GetMaterial = 0x1E81D110u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetContactCapacity = 0x1E81D170u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetContactData = 0x1E81D1F0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetSensorCapacity = 0x1E81D6E0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetSensorData = 0x1E81D760u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetAABB = 0x1E81D970u;
    static constexpr ::std::uintptr_t kRva_b2Shape_ComputeMassData = 0x1E81D9C0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_GetClosestPoint = 0x1E81DAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Shapes_TypeDefinitionIndex = 38359u;
#pragma pack(push, 1)
class B2Shapes : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2GetShapeRadius = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2GetShapeRadius { static constexpr ::std::uintptr_t rva = 0x1E816620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShapeRadius"; using Fn = Fn_b2GetShapeRadius; };
    static ::System::Single b2GetShapeRadius(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPERADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPERADIUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ShouldShapesCollide = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, const ::MethodInfo*);
    struct Hook_b2ShouldShapesCollide { static constexpr ::std::uintptr_t rva = 0x1E816670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShouldShapesCollide"; using Fn = Fn_b2ShouldShapesCollide; };
    static ::System::Boolean b2ShouldShapesCollide(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDSHAPESCOLLIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDSHAPESCOLLIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ShouldQueryCollide = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, const ::MethodInfo*);
    struct Hook_b2ShouldQueryCollide { static constexpr ::std::uintptr_t rva = 0x1E8166A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShouldQueryCollide"; using Fn = Fn_b2ShouldQueryCollide; };
    static ::System::Boolean b2ShouldQueryCollide(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDQUERYCOLLIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHOULDQUERYCOLLIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2GetShape { static constexpr ::std::uintptr_t rva = 0x1E8166C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShape"; using Fn = Fn_b2GetShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* b2GetShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetShape_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2GetShape_2 { static constexpr ::std::uintptr_t rva = 0x1E8166F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShape"; using Fn = Fn_b2GetShape_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* b2GetShape_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetChainShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2GetChainShape { static constexpr ::std::uintptr_t rva = 0x1E816730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetChainShape"; using Fn = Fn_b2GetChainShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape* b2GetChainShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETCHAINSHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETCHAINSHAPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2UpdateShapeAABBs = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*);
    struct Hook_b2UpdateShapeAABBs { static constexpr ::std::uintptr_t rva = 0x1E816760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UpdateShapeAABBs"; using Fn = Fn_b2UpdateShapeAABBs; };
    static ::System::Void b2UpdateShapeAABBs(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2UPDATESHAPEAABBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2UPDATESHAPEAABBS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateCircleShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*);
    struct Hook_b2CreateCircleShape { static constexpr ::std::uintptr_t rva = 0x1E8168C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateCircleShape"; using Fn = Fn_b2CreateCircleShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId b2CreateCircleShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECIRCLESHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECIRCLESHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateCapsuleShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*);
    struct Hook_b2CreateCapsuleShape { static constexpr ::std::uintptr_t rva = 0x1E816920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateCapsuleShape"; using Fn = Fn_b2CreateCapsuleShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId b2CreateCapsuleShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECAPSULESHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECAPSULESHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreatePolygonShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*);
    struct Hook_b2CreatePolygonShape { static constexpr ::std::uintptr_t rva = 0x1E816BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreatePolygonShape"; using Fn = Fn_b2CreatePolygonShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId b2CreatePolygonShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATEPOLYGONSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATEPOLYGONSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateSegmentShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*);
    struct Hook_b2CreateSegmentShape { static constexpr ::std::uintptr_t rva = 0x1E816C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateSegmentShape"; using Fn = Fn_b2CreateSegmentShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId b2CreateSegmentShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESEGMENTSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESEGMENTSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DestroyShapeInternal = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DestroyShapeInternal { static constexpr ::std::uintptr_t rva = 0x1E816E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyShapeInternal"; using Fn = Fn_b2DestroyShapeInternal; };
    static ::System::Void b2DestroyShapeInternal(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2DestroyShape = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DestroyShape { static constexpr ::std::uintptr_t rva = 0x1E8174A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyShape"; using Fn = Fn_b2DestroyShape; };
    static ::System::Void b2DestroyShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateChain = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef*, const ::MethodInfo*);
    struct Hook_b2CreateChain { static constexpr ::std::uintptr_t rva = 0x1E817580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateChain"; using Fn = Fn_b2CreateChain; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId b2CreateChain(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATECHAIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2FreeChainData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape*, const ::MethodInfo*);
    struct Hook_b2FreeChainData { static constexpr ::std::uintptr_t rva = 0x1E7C7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FreeChainData"; using Fn = Fn_b2FreeChainData; };
    static ::System::Void b2FreeChainData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2FREECHAINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainShape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2FREECHAINDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroyChain = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2DestroyChain { static constexpr ::std::uintptr_t rva = 0x1E817FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyChain"; using Fn = Fn_b2DestroyChain; };
    static ::System::Void b2DestroyChain(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_GetSegmentCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2Chain_GetSegmentCount { static constexpr ::std::uintptr_t rva = 0x1E818260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_GetSegmentCount"; using Fn = Fn_b2Chain_GetSegmentCount; };
    static ::System::Int32 b2Chain_GetSegmentCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_GetSegments = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Chain_GetSegments { static constexpr ::std::uintptr_t rva = 0x1E8182B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_GetSegments"; using Fn = Fn_b2Chain_GetSegments; };
    static ::System::Int32 b2Chain_GetSegments(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETSEGMENTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ComputeShapeAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputeShapeAABB { static constexpr ::std::uintptr_t rva = 0x1E7C9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeShapeAABB"; using Fn = Fn_b2ComputeShapeAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2ComputeShapeAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetShapeCentroid = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2GetShapeCentroid { static constexpr ::std::uintptr_t rva = 0x1E818470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShapeCentroid"; using Fn = Fn_b2GetShapeCentroid; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetShapeCentroid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPECENTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPECENTROID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetShapePerimeter = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2GetShapePerimeter { static constexpr ::std::uintptr_t rva = 0x1E8185B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShapePerimeter"; using Fn = Fn_b2GetShapePerimeter; };
    static ::System::Single b2GetShapePerimeter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPERIMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPERIMETER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetShapeProjectedPerimeter = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2GetShapeProjectedPerimeter { static constexpr ::std::uintptr_t rva = 0x1E818C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetShapeProjectedPerimeter"; using Fn = Fn_b2GetShapeProjectedPerimeter; };
    static ::System::Single b2GetShapeProjectedPerimeter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPROJECTEDPERIMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2GETSHAPEPROJECTEDPERIMETER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeShapeMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2ComputeShapeMass { static constexpr ::std::uintptr_t rva = 0x1E7C8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeShapeMass"; using Fn = Fn_b2ComputeShapeMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2ComputeShapeMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEMASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ComputeShapeExtent = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeExtent (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2ComputeShapeExtent { static constexpr ::std::uintptr_t rva = 0x1E7C8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeShapeExtent"; using Fn = Fn_b2ComputeShapeExtent; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeExtent b2ComputeShapeExtent(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEEXTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeExtent (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COMPUTESHAPEEXTENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RayCastShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2RayCastShape { static constexpr ::std::uintptr_t rva = 0x1E819190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RayCastShape"; using Fn = Fn_b2RayCastShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2RayCastShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RAYCASTSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RAYCASTSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ShapeCastShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ShapeCastShape { static constexpr ::std::uintptr_t rva = 0x1E819460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShapeCastShape"; using Fn = Fn_b2ShapeCastShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2ShapeCastShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPECASTSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPECASTSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CollideMover = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2CollideMover { static constexpr ::std::uintptr_t rva = 0x1E819DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideMover"; using Fn = Fn_b2CollideMover; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult b2CollideMover(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COLLIDEMOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2COLLIDEMOVER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateShapeProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2CreateShapeProxy { static constexpr ::std::uintptr_t rva = 0x1E7CBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateShapeProxy"; using Fn = Fn_b2CreateShapeProxy; };
    static ::System::Void b2CreateShapeProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESHAPEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CREATESHAPEPROXY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2DestroyShapeProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*);
    struct Hook_b2DestroyShapeProxy { static constexpr ::std::uintptr_t rva = 0x1E7C7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyShapeProxy"; using Fn = Fn_b2DestroyShapeProxy; };
    static ::System::Void b2DestroyShapeProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2DESTROYSHAPEPROXY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeShapeDistanceProxy = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2MakeShapeDistanceProxy { static constexpr ::std::uintptr_t rva = 0x1E814D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeShapeDistanceProxy"; using Fn = Fn_b2MakeShapeDistanceProxy; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy b2MakeShapeDistanceProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2MAKESHAPEDISTANCEPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2MAKESHAPEDISTANCEPROXY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetBody = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetBody { static constexpr ::std::uintptr_t rva = 0x1E81A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetBody"; using Fn = Fn_b2Shape_GetBody; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId b2Shape_GetBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETBODY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetUserData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2Shape_SetUserData { static constexpr ::std::uintptr_t rva = 0x1E81A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetUserData"; using Fn = Fn_b2Shape_SetUserData; };
    static ::System::Void b2Shape_SetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETUSERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetUserData = ::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetUserData { static constexpr ::std::uintptr_t rva = 0x1E81A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetUserData"; using Fn = Fn_b2Shape_GetUserData; };
    static ::Il2CppObject* b2Shape_GetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETUSERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETUSERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_IsSensor = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_IsSensor { static constexpr ::std::uintptr_t rva = 0x1E81A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_IsSensor"; using Fn = Fn_b2Shape_IsSensor; };
    static ::System::Boolean b2Shape_IsSensor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ISSENSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ISSENSOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_TestPoint = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Shape_TestPoint { static constexpr ::std::uintptr_t rva = 0x1E81A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_TestPoint"; using Fn = Fn_b2Shape_TestPoint; };
    static ::System::Boolean b2Shape_TestPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_TESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_TESTPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_RayCast = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*);
    struct Hook_b2Shape_RayCast { static constexpr ::std::uintptr_t rva = 0x1E81A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_RayCast"; using Fn = Fn_b2Shape_RayCast; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2Shape_RayCast(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_SetDensity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Shape_SetDensity { static constexpr ::std::uintptr_t rva = 0x1E81A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetDensity"; using Fn = Fn_b2Shape_SetDensity; };
    static ::System::Void b2Shape_SetDensity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETDENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETDENSITY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Shape_GetDensity = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetDensity { static constexpr ::std::uintptr_t rva = 0x1E81A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetDensity"; using Fn = Fn_b2Shape_GetDensity; };
    static ::System::Single b2Shape_GetDensity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETDENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETDENSITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetFriction = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Shape_SetFriction { static constexpr ::std::uintptr_t rva = 0x1E81A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetFriction"; using Fn = Fn_b2Shape_SetFriction; };
    static ::System::Void b2Shape_SetFriction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFRICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFRICTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetFriction = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetFriction { static constexpr ::std::uintptr_t rva = 0x1E81A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetFriction"; using Fn = Fn_b2Shape_GetFriction; };
    static ::System::Single b2Shape_GetFriction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFRICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFRICTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetRestitution = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Shape_SetRestitution { static constexpr ::std::uintptr_t rva = 0x1E81A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetRestitution"; using Fn = Fn_b2Shape_SetRestitution; };
    static ::System::Void b2Shape_SetRestitution(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETRESTITUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETRESTITUTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetRestitution = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetRestitution { static constexpr ::std::uintptr_t rva = 0x1E81BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetRestitution"; using Fn = Fn_b2Shape_GetRestitution; };
    static ::System::Single b2Shape_GetRestitution(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETRESTITUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETRESTITUTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetMaterial = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Shape_SetMaterial { static constexpr ::std::uintptr_t rva = 0x1E81BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetMaterial"; using Fn = Fn_b2Shape_SetMaterial; };
    static ::System::Void b2Shape_SetMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetMaterial = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetMaterial { static constexpr ::std::uintptr_t rva = 0x1E81C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetMaterial"; using Fn = Fn_b2Shape_GetMaterial; };
    static ::System::Int32 b2Shape_GetMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetSurfaceMaterial = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetSurfaceMaterial { static constexpr ::std::uintptr_t rva = 0x1E81C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetSurfaceMaterial"; using Fn = Fn_b2Shape_GetSurfaceMaterial; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial b2Shape_GetSurfaceMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSURFACEMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSURFACEMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetSurfaceMaterial = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial, const ::MethodInfo*);
    struct Hook_b2Shape_SetSurfaceMaterial { static constexpr ::std::uintptr_t rva = 0x1E81C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetSurfaceMaterial"; using Fn = Fn_b2Shape_SetSurfaceMaterial; };
    static ::System::Void b2Shape_SetSurfaceMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSURFACEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSURFACEMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetFilter = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetFilter { static constexpr ::std::uintptr_t rva = 0x1E81C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetFilter"; using Fn = Fn_b2Shape_GetFilter; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter b2Shape_GetFilter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETFILTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ResetProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2ResetProxy { static constexpr ::std::uintptr_t rva = 0x1E81C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ResetProxy"; using Fn = Fn_b2ResetProxy; };
    static ::System::Void b2ResetProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RESETPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2RESETPROXY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Shape_SetFilter = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, const ::MethodInfo*);
    struct Hook_b2Shape_SetFilter { static constexpr ::std::uintptr_t rva = 0x1E81C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetFilter"; using Fn = Fn_b2Shape_SetFilter; };
    static ::System::Void b2Shape_SetFilter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETFILTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_EnableSensorEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Shape_EnableSensorEvents { static constexpr ::std::uintptr_t rva = 0x1E81C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_EnableSensorEvents"; using Fn = Fn_b2Shape_EnableSensorEvents; };
    static ::System::Void b2Shape_EnableSensorEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLESENSOREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLESENSOREVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_AreSensorEventsEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_AreSensorEventsEnabled { static constexpr ::std::uintptr_t rva = 0x1E81C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_AreSensorEventsEnabled"; using Fn = Fn_b2Shape_AreSensorEventsEnabled; };
    static ::System::Boolean b2Shape_AreSensorEventsEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARESENSOREVENTSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARESENSOREVENTSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_EnableContactEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Shape_EnableContactEvents { static constexpr ::std::uintptr_t rva = 0x1E81C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_EnableContactEvents"; using Fn = Fn_b2Shape_EnableContactEvents; };
    static ::System::Void b2Shape_EnableContactEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLECONTACTEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLECONTACTEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_AreContactEventsEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_AreContactEventsEnabled { static constexpr ::std::uintptr_t rva = 0x1E81C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_AreContactEventsEnabled"; using Fn = Fn_b2Shape_AreContactEventsEnabled; };
    static ::System::Boolean b2Shape_AreContactEventsEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARECONTACTEVENTSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ARECONTACTEVENTSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_EnablePreSolveEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Shape_EnablePreSolveEvents { static constexpr ::std::uintptr_t rva = 0x1E81C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_EnablePreSolveEvents"; using Fn = Fn_b2Shape_EnablePreSolveEvents; };
    static ::System::Void b2Shape_EnablePreSolveEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEPRESOLVEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEPRESOLVEEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_ArePreSolveEventsEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_ArePreSolveEventsEnabled { static constexpr ::std::uintptr_t rva = 0x1E81C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_ArePreSolveEventsEnabled"; using Fn = Fn_b2Shape_ArePreSolveEventsEnabled; };
    static ::System::Boolean b2Shape_ArePreSolveEventsEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREPRESOLVEEVENTSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREPRESOLVEEVENTSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_EnableHitEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Shape_EnableHitEvents { static constexpr ::std::uintptr_t rva = 0x1E81C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_EnableHitEvents"; using Fn = Fn_b2Shape_EnableHitEvents; };
    static ::System::Void b2Shape_EnableHitEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEHITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_ENABLEHITEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_AreHitEventsEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_AreHitEventsEnabled { static constexpr ::std::uintptr_t rva = 0x1E81C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_AreHitEventsEnabled"; using Fn = Fn_b2Shape_AreHitEventsEnabled; };
    static ::System::Boolean b2Shape_AreHitEventsEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREHITEVENTSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_AREHITEVENTSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetType = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetType { static constexpr ::std::uintptr_t rva = 0x1E81C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetType"; using Fn = Fn_b2Shape_GetType; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType b2Shape_GetType(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetCircle = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetCircle { static constexpr ::std::uintptr_t rva = 0x1E81C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetCircle"; using Fn = Fn_b2Shape_GetCircle; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle b2Shape_GetCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCIRCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetSegment = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetSegment { static constexpr ::std::uintptr_t rva = 0x1E81C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetSegment"; using Fn = Fn_b2Shape_GetSegment; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment b2Shape_GetSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSEGMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetChainSegment = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetChainSegment { static constexpr ::std::uintptr_t rva = 0x1E81C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetChainSegment"; using Fn = Fn_b2Shape_GetChainSegment; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment b2Shape_GetChainSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCHAINSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCHAINSEGMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetCapsule = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetCapsule { static constexpr ::std::uintptr_t rva = 0x1E81C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetCapsule"; using Fn = Fn_b2Shape_GetCapsule; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule b2Shape_GetCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCAPSULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetPolygon = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetPolygon { static constexpr ::std::uintptr_t rva = 0x1E81C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetPolygon"; using Fn = Fn_b2Shape_GetPolygon; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon b2Shape_GetPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPOLYGON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_SetCircle = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*);
    struct Hook_b2Shape_SetCircle { static constexpr ::std::uintptr_t rva = 0x1E81CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetCircle"; using Fn = Fn_b2Shape_SetCircle; };
    static ::System::Void b2Shape_SetCircle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCIRCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCIRCLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_SetCapsule = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*);
    struct Hook_b2Shape_SetCapsule { static constexpr ::std::uintptr_t rva = 0x1E81CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetCapsule"; using Fn = Fn_b2Shape_SetCapsule; };
    static ::System::Void b2Shape_SetCapsule(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCAPSULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETCAPSULE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_SetSegment = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*);
    struct Hook_b2Shape_SetSegment { static constexpr ::std::uintptr_t rva = 0x1E81CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetSegment"; using Fn = Fn_b2Shape_SetSegment; };
    static ::System::Void b2Shape_SetSegment(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSEGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETSEGMENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_SetPolygon = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*);
    struct Hook_b2Shape_SetPolygon { static constexpr ::std::uintptr_t rva = 0x1E81CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_SetPolygon"; using Fn = Fn_b2Shape_SetPolygon; };
    static ::System::Void b2Shape_SetPolygon(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETPOLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Polygon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_SETPOLYGON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Shape_GetParentChain = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetParentChain { static constexpr ::std::uintptr_t rva = 0x1E81CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetParentChain"; using Fn = Fn_b2Shape_GetParentChain; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId b2Shape_GetParentChain(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPARENTCHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETPARENTCHAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_SetFriction = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Chain_SetFriction { static constexpr ::std::uintptr_t rva = 0x1E81CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_SetFriction"; using Fn = Fn_b2Chain_SetFriction; };
    static ::System::Void b2Chain_SetFriction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETFRICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETFRICTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Chain_GetFriction = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2Chain_GetFriction { static constexpr ::std::uintptr_t rva = 0x1E81CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_GetFriction"; using Fn = Fn_b2Chain_GetFriction; };
    static ::System::Single b2Chain_GetFriction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETFRICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETFRICTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_SetRestitution = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Chain_SetRestitution { static constexpr ::std::uintptr_t rva = 0x1E81CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_SetRestitution"; using Fn = Fn_b2Chain_SetRestitution; };
    static ::System::Void b2Chain_SetRestitution(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETRESTITUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETRESTITUTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Chain_GetRestitution = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2Chain_GetRestitution { static constexpr ::std::uintptr_t rva = 0x1E81CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_GetRestitution"; using Fn = Fn_b2Chain_GetRestitution; };
    static ::System::Single b2Chain_GetRestitution(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETRESTITUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETRESTITUTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_SetMaterial = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Chain_SetMaterial { static constexpr ::std::uintptr_t rva = 0x1E81D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_SetMaterial"; using Fn = Fn_b2Chain_SetMaterial; };
    static ::System::Void b2Chain_SetMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_SETMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Chain_GetMaterial = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2Chain_GetMaterial { static constexpr ::std::uintptr_t rva = 0x1E81D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_GetMaterial"; using Fn = Fn_b2Chain_GetMaterial; };
    static ::System::Int32 b2Chain_GetMaterial(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2CHAIN_GETMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetContactCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetContactCapacity { static constexpr ::std::uintptr_t rva = 0x1E81D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetContactCapacity"; using Fn = Fn_b2Shape_GetContactCapacity; };
    static ::System::Int32 b2Shape_GetContactCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetContactData = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Shape_GetContactData { static constexpr ::std::uintptr_t rva = 0x1E81D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetContactData"; using Fn = Fn_b2Shape_GetContactData; };
    static ::System::Int32 b2Shape_GetContactData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCONTACTDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Shape_GetSensorCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetSensorCapacity { static constexpr ::std::uintptr_t rva = 0x1E81D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetSensorCapacity"; using Fn = Fn_b2Shape_GetSensorCapacity; };
    static ::System::Int32 b2Shape_GetSensorCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetSensorData = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Shape_GetSensorData { static constexpr ::std::uintptr_t rva = 0x1E81D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetSensorData"; using Fn = Fn_b2Shape_GetSensorData; };
    static ::System::Int32 b2Shape_GetSensorData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETSENSORDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Shape_GetAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_GetAABB { static constexpr ::std::uintptr_t rva = 0x1E81D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetAABB"; using Fn = Fn_b2Shape_GetAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2Shape_GetAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETAABB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_ComputeMassData = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_ComputeMassData { static constexpr ::std::uintptr_t rva = 0x1E81D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_ComputeMassData"; using Fn = Fn_b2Shape_ComputeMassData; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2Shape_ComputeMassData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_COMPUTEMASSDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_COMPUTEMASSDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_GetClosestPoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Shape_GetClosestPoint { static constexpr ::std::uintptr_t rva = 0x1E81DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_GetClosestPoint"; using Fn = Fn_b2Shape_GetClosestPoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Shape_GetClosestPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPES_B2SHAPE_GETCLOSESTPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Shapes) == 0x10, "B2Shapes size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
