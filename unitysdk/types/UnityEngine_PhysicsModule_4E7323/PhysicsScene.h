#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PHYSICSSCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F215A0)
#define UNITYENGINE_PHYSICSSCENE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F215B0)
#define UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB550)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET UNITYSDK_OFFSET(0x3F21610)
#define UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F21770)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21640C00)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_OFFSET UNITYSDK_OFFSET(0x21640BD0)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x3F218D0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_OFFSET UNITYSDK_OFFSET(0x21640C50)
#define UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_2 UNITYSDK_OFFSET(0x3F21A20)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21640C90)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_3 UNITYSDK_OFFSET(0x3F21B70)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21640CD0)
#define UNITYENGINE_PHYSICSSCENE_RAYCASTSORT_OFFSET UNITYSDK_OFFSET(0x3F21D10)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21640D10)
#define UNITYENGINE_PHYSICSSCENE_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F21ED0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21640D60)
#define UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_3 UNITYSDK_OFFSET(0x3F22090)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21640DB0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x21640DF0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21640E60)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x21640ED0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641000)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x3F22230)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F223A0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21641130)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641190)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_OFFSET UNITYSDK_OFFSET(0x216411F0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641260)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET_2 UNITYSDK_OFFSET(0x3F22510)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET_2 UNITYSDK_OFFSET(0x3F22680)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORT_OFFSET UNITYSDK_OFFSET(0x3F227F0)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F22970)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216412D0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641320)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULE_OFFSET UNITYSDK_OFFSET(0x3F22AF0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULEALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F22B60)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x21641370)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x216413D0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x21641430)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641530)
#define UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x3F22BD0)
#define UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F22D00)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21641630)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21641690)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641700)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641770)
#define UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET_2 UNITYSDK_OFFSET(0x3F22E30)
#define UNITYENGINE_PHYSICSSCENE_SPHERECASTSORT_OFFSET UNITYSDK_OFFSET(0x3F22F50)
#define UNITYENGINE_PHYSICSSCENE_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F23080)
#define UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET_2 UNITYSDK_OFFSET(0x3F231B0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216417D0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641810)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERE_OFFSET UNITYSDK_OFFSET(0x3F232D0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHEREALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F23320)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_OFFSET UNITYSDK_OFFSET(0x21641850)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x216418C0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCAST_OFFSET UNITYSDK_OFFSET(0x21641930)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641A60)
#define UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET UNITYSDK_OFFSET(0x3F23370)
#define UNITYENGINE_PHYSICSSCENE_BOXCASTALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F234F0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21641B90)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641BE0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOX_OFFSET UNITYSDK_OFFSET(0x3F23670)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F236F0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21641C30)
#define UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET_2 UNITYSDK_OFFSET(0x3F23770)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_OFFSET UNITYSDK_OFFSET(0x21641C90)
#define UNITYENGINE_PHYSICSSCENE_BOXCASTSORT_OFFSET UNITYSDK_OFFSET(0x3F238E0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x21641D10)
#define UNITYENGINE_PHYSICSSCENE_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET UNITYSDK_OFFSET(0x3F23A70)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640C30)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640C40)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640C80)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640CC0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640D00)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640D50)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640DA0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640DE0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640E50)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21640EC0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641180)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x216411E0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641250)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x216412C0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641310)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641360)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x216413C0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641420)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641680)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x216416F0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641760)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x216417C0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641800)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641840)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x216418B0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641920)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641BD0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641C20)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641C80)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641D00)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641D80)

namespace UnityEngine {
namespace offsets {
struct PhysicsScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5341u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F215A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F215B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB550u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x3F21610u;
    static constexpr ::std::uintptr_t kRva_RaycastAllowAsync = 0x3F21770u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastTestAllowAsync = 0x21640C00u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastTest = 0x21640BD0u;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0x3F218D0u;
    static constexpr ::std::uintptr_t kRva_Internal_Raycast = 0x21640C50u;
    static constexpr ::std::uintptr_t kRva_RaycastAllowAsync_2 = 0x3F21A20u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastAllowAsync = 0x21640C90u;
    static constexpr ::std::uintptr_t kRva_Raycast_3 = 0x3F21B70u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastNonAlloc = 0x21640CD0u;
    static constexpr ::std::uintptr_t kRva_RaycastSort = 0x3F21D10u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastSortNonAlloc = 0x21640D10u;
    static constexpr ::std::uintptr_t kRva_RaycastSortNonAllocAllowAsync = 0x3F21ED0u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastSortNonAllocAllowAsync = 0x21640D60u;
    static constexpr ::std::uintptr_t kRva_RaycastAllowAsync_3 = 0x3F22090u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastNonAllocAllowAsync = 0x21640DB0u;
    static constexpr ::std::uintptr_t kRva_Query_CapsuleCast = 0x21640DF0u;
    static constexpr ::std::uintptr_t kRva_Query_CapsuleCastAllowAsync = 0x21640E60u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCast = 0x21640ED0u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastAllowAsync = 0x21641000u;
    static constexpr ::std::uintptr_t kRva_CapsuleCast = 0x3F22230u;
    static constexpr ::std::uintptr_t kRva_CapsuleCastAllowAsync = 0x3F223A0u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastNonAlloc = 0x21641130u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastNonAllocAllowAsync = 0x21641190u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastSortNonAlloc = 0x216411F0u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastSortNonAllocAllowAsync = 0x21641260u;
    static constexpr ::std::uintptr_t kRva_CapsuleCast_2 = 0x3F22510u;
    static constexpr ::std::uintptr_t kRva_CapsuleCastAllowAsync_2 = 0x3F22680u;
    static constexpr ::std::uintptr_t kRva_CapsuleCastSort = 0x3F227F0u;
    static constexpr ::std::uintptr_t kRva_CapsuleCastSortNonAllocAllowAsync = 0x3F22970u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsuleNonAlloc_Internal = 0x216412D0u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsuleNonAlloc_InternalAllowAsync = 0x21641320u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsule = 0x3F22AF0u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsuleAllowAsync = 0x3F22B60u;
    static constexpr ::std::uintptr_t kRva_Query_SphereCast = 0x21641370u;
    static constexpr ::std::uintptr_t kRva_Query_SphereCastAllowAsync = 0x216413D0u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCast = 0x21641430u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastAllowAsync = 0x21641530u;
    static constexpr ::std::uintptr_t kRva_SphereCast = 0x3F22BD0u;
    static constexpr ::std::uintptr_t kRva_SphereCastAllowAsync = 0x3F22D00u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastNonAlloc = 0x21641630u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastSortNonAlloc = 0x21641690u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastSortNonAllocAllowAsync = 0x21641700u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastNonAllocAllowAsync = 0x21641770u;
    static constexpr ::std::uintptr_t kRva_SphereCast_2 = 0x3F22E30u;
    static constexpr ::std::uintptr_t kRva_SphereCastSort = 0x3F22F50u;
    static constexpr ::std::uintptr_t kRva_SphereCastSortNonAllocAllowAsync = 0x3F23080u;
    static constexpr ::std::uintptr_t kRva_SphereCastAllowAsync_2 = 0x3F231B0u;
    static constexpr ::std::uintptr_t kRva_OverlapSphereNonAlloc_Internal = 0x216417D0u;
    static constexpr ::std::uintptr_t kRva_OverlapSphereNonAlloc_InternalAllowAsync = 0x21641810u;
    static constexpr ::std::uintptr_t kRva_OverlapSphere = 0x3F232D0u;
    static constexpr ::std::uintptr_t kRva_OverlapSphereAllowAsync = 0x3F23320u;
    static constexpr ::std::uintptr_t kRva_Query_BoxCast = 0x21641850u;
    static constexpr ::std::uintptr_t kRva_Query_BoxCastAllowAsync = 0x216418C0u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCast = 0x21641930u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastAllowAsync = 0x21641A60u;
    static constexpr ::std::uintptr_t kRva_BoxCast = 0x3F23370u;
    static constexpr ::std::uintptr_t kRva_BoxCastAllowAsync = 0x3F234F0u;
    static constexpr ::std::uintptr_t kRva_OverlapBoxNonAlloc_Internal = 0x21641B90u;
    static constexpr ::std::uintptr_t kRva_OverlapBoxNonAlloc_InternalAllowAsync = 0x21641BE0u;
    static constexpr ::std::uintptr_t kRva_OverlapBox = 0x3F23670u;
    static constexpr ::std::uintptr_t kRva_OverlapBoxAllowAsync = 0x3F236F0u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastNonAlloc = 0x21641C30u;
    static constexpr ::std::uintptr_t kRva_BoxCast_2 = 0x3F23770u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastSortNonAlloc = 0x21641C90u;
    static constexpr ::std::uintptr_t kRva_BoxCastSort = 0x3F238E0u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastSortNonAllocAllowAsync = 0x21641D10u;
    static constexpr ::std::uintptr_t kRva_BoxCastSortNonAllocAllowAsync = 0x3F23A70u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastTestAllowAsync_Injected = 0x21640C30u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastTest_Injected = 0x21640C40u;
    static constexpr ::std::uintptr_t kRva_Internal_Raycast_Injected = 0x21640C80u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastAllowAsync_Injected = 0x21640CC0u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastNonAlloc_Injected = 0x21640D00u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastSortNonAlloc_Injected = 0x21640D50u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastSortNonAllocAllowAsync_Injected = 0x21640DA0u;
    static constexpr ::std::uintptr_t kRva_Internal_RaycastNonAllocAllowAsync_Injected = 0x21640DE0u;
    static constexpr ::std::uintptr_t kRva_Query_CapsuleCast_Injected = 0x21640E50u;
    static constexpr ::std::uintptr_t kRva_Query_CapsuleCastAllowAsync_Injected = 0x21640EC0u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastNonAlloc_Injected = 0x21641180u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastNonAllocAllowAsync_Injected = 0x216411E0u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastSortNonAlloc_Injected = 0x21641250u;
    static constexpr ::std::uintptr_t kRva_Internal_CapsuleCastSortNonAllocAllowAsync_Injected = 0x216412C0u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsuleNonAlloc_Internal_Injected = 0x21641310u;
    static constexpr ::std::uintptr_t kRva_OverlapCapsuleNonAlloc_InternalAllowAsync_Injected = 0x21641360u;
    static constexpr ::std::uintptr_t kRva_Query_SphereCast_Injected = 0x216413C0u;
    static constexpr ::std::uintptr_t kRva_Query_SphereCastAllowAsync_Injected = 0x21641420u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastNonAlloc_Injected = 0x21641680u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastSortNonAlloc_Injected = 0x216416F0u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastSortNonAllocAllowAsync_Injected = 0x21641760u;
    static constexpr ::std::uintptr_t kRva_Internal_SphereCastNonAllocAllowAsync_Injected = 0x216417C0u;
    static constexpr ::std::uintptr_t kRva_OverlapSphereNonAlloc_Internal_Injected = 0x21641800u;
    static constexpr ::std::uintptr_t kRva_OverlapSphereNonAlloc_InternalAllowAsync_Injected = 0x21641840u;
    static constexpr ::std::uintptr_t kRva_Query_BoxCast_Injected = 0x216418B0u;
    static constexpr ::std::uintptr_t kRva_Query_BoxCastAllowAsync_Injected = 0x21641920u;
    static constexpr ::std::uintptr_t kRva_OverlapBoxNonAlloc_Internal_Injected = 0x21641BD0u;
    static constexpr ::std::uintptr_t kRva_OverlapBoxNonAlloc_InternalAllowAsync_Injected = 0x21641C20u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastNonAlloc_Injected = 0x21641C80u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastSortNonAlloc_Injected = 0x21641D00u;
    static constexpr ::std::uintptr_t kRva_Internal_BoxCastSortNonAllocAllowAsync_Injected = 0x21641D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsScene_TypeDefinitionIndex = 5341u;
#pragma pack(push, 1)
struct PhysicsScene {
    ::System::Int32 m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F215A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F215B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::PhysicsScene, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::PhysicsScene a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::PhysicsScene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::PhysicsScene a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x3F21610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Boolean Raycast(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_RaycastAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F21770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Boolean RaycastAllowAsync(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_Internal_RaycastTestAllowAsync { static constexpr ::std::uintptr_t rva = 0x21640C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastTestAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Boolean Internal_RaycastTestAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_Internal_RaycastTest { static constexpr ::std::uintptr_t rva = 0x21640BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastTest"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Boolean Internal_RaycastTest(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0x3F218D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Boolean Raycast_2(_SdkP0 a1, _SdkP1 a2, ::UnityEngine::RaycastHit* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Internal_Raycast { static constexpr ::std::uintptr_t rva = 0x21640C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Raycast"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Boolean Internal_Raycast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::UnityEngine::RaycastHit* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_RaycastAllowAsync_2 { static constexpr ::std::uintptr_t rva = 0x3F21A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Boolean RaycastAllowAsync_2(_SdkP0 a1, _SdkP1 a2, ::UnityEngine::RaycastHit* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Internal_RaycastAllowAsync { static constexpr ::std::uintptr_t rva = 0x21640C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Boolean Internal_RaycastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::UnityEngine::RaycastHit* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Raycast_3 { static constexpr ::std::uintptr_t rva = 0x3F21B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 Raycast_3(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Internal_RaycastNonAlloc { static constexpr ::std::uintptr_t rva = 0x21640CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Int32 Internal_RaycastNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_RaycastSort { static constexpr ::std::uintptr_t rva = 0x3F21D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastSort"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 RaycastSort(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCASTSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCASTSORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_Internal_RaycastSortNonAlloc { static constexpr ::std::uintptr_t rva = 0x21640D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastSortNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Int32 Internal_RaycastSortNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_RaycastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F21ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastSortNonAllocAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 RaycastSortNonAllocAllowAsync(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_Internal_RaycastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21640D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastSortNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Int32 Internal_RaycastSortNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_RaycastAllowAsync_3 { static constexpr ::std::uintptr_t rva = 0x3F22090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 RaycastAllowAsync_3(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_RAYCASTALLOWASYNC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Internal_RaycastNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21640DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Ray>
    static ::System::Int32 Internal_RaycastNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Query_CapsuleCast { static constexpr ::std::uintptr_t rva = 0x21640DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_CapsuleCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Query_CapsuleCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Query_CapsuleCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x21640E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_CapsuleCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Query_CapsuleCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCast { static constexpr ::std::uintptr_t rva = 0x21640ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_CapsuleCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::UnityEngine::RaycastHit* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_CapsuleCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::UnityEngine::RaycastHit* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_CapsuleCast { static constexpr ::std::uintptr_t rva = 0x3F22230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Boolean CapsuleCast(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::UnityEngine::RaycastHit* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_CapsuleCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F223A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Boolean CapsuleCastAllowAsync(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::UnityEngine::RaycastHit* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCastNonAlloc { static constexpr ::std::uintptr_t rva = 0x21641130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_CapsuleCastNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCastNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_CapsuleCastNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCastSortNonAlloc { static constexpr ::std::uintptr_t rva = 0x216411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastSortNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_CapsuleCastSortNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Boolean a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    struct Hook_Internal_CapsuleCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastSortNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_CapsuleCastSortNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Boolean a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    struct Hook_CapsuleCast_2 { static constexpr ::std::uintptr_t rva = 0x3F22510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Int32 CapsuleCast_2(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_CapsuleCastAllowAsync_2 { static constexpr ::std::uintptr_t rva = 0x3F22680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Int32 CapsuleCastAllowAsync_2(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECASTALLOWASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_CapsuleCastSort { static constexpr ::std::uintptr_t rva = 0x3F227F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCastSort"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Int32 CapsuleCastSort(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_CapsuleCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F22970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCastSortNonAllocAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    ::System::Int32 CapsuleCastSortNonAllocAllowAsync(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_CAPSULECASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_OverlapCapsuleNonAlloc_Internal { static constexpr ::std::uintptr_t rva = 0x216412D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsuleNonAlloc_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    static ::System::Int32 OverlapCapsuleNonAlloc_Internal(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Collider*>* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_OverlapCapsuleNonAlloc_InternalAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsuleNonAlloc_InternalAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    static ::System::Int32 OverlapCapsuleNonAlloc_InternalAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Collider*>* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_OverlapCapsule { static constexpr ::std::uintptr_t rva = 0x3F22AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsule"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 OverlapCapsule(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_OverlapCapsuleAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F22B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsuleAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Int32 OverlapCapsuleAllowAsync(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULEALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULEALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Query_SphereCast { static constexpr ::std::uintptr_t rva = 0x21641370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_SphereCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Boolean Query_SphereCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::System::Single a5, ::UnityEngine::RaycastHit* a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Query_SphereCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x216413D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_SphereCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Boolean Query_SphereCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::System::Single a5, ::UnityEngine::RaycastHit* a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Internal_SphereCast { static constexpr ::std::uintptr_t rva = 0x21641430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_SphereCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::UnityEngine::RaycastHit* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Internal_SphereCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_SphereCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::UnityEngine::RaycastHit* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_SphereCast { static constexpr ::std::uintptr_t rva = 0x3F22BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Boolean SphereCast(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::UnityEngine::RaycastHit* a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_SphereCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F22D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Boolean SphereCastAllowAsync(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::UnityEngine::RaycastHit* a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_Internal_SphereCastNonAlloc { static constexpr ::std::uintptr_t rva = 0x21641630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_SphereCastNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Internal_SphereCastSortNonAlloc { static constexpr ::std::uintptr_t rva = 0x21641690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastSortNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_SphereCastSortNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_SphereCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastSortNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_SphereCastSortNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_SphereCastNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3>
    static ::System::Int32 Internal_SphereCastNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_SphereCast_2 { static constexpr ::std::uintptr_t rva = 0x3F22E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Int32 SphereCast_2(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_SphereCastSort { static constexpr ::std::uintptr_t rva = 0x3F22F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCastSort"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Int32 SphereCastSort(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Boolean a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECASTSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECASTSORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_SphereCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F23080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCastSortNonAllocAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Int32 SphereCastSortNonAllocAllowAsync(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Boolean a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_SphereCastAllowAsync_2 { static constexpr ::std::uintptr_t rva = 0x3F231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    ::System::Int32 SphereCastAllowAsync_2(_SdkP0 a1, ::System::Single a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_SPHERECASTALLOWASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_OverlapSphereNonAlloc_Internal { static constexpr ::std::uintptr_t rva = 0x216417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphereNonAlloc_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3>
    static ::System::Int32 OverlapSphereNonAlloc_Internal(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_OverlapSphereNonAlloc_InternalAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphereNonAlloc_InternalAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3>
    static ::System::Int32 OverlapSphereNonAlloc_InternalAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_OverlapSphere { static constexpr ::std::uintptr_t rva = 0x3F232D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphere"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3>
    ::System::Int32 OverlapSphere(_SdkP0 a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_OverlapSphereAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F23320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphereAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3>
    ::System::Int32 OverlapSphereAllowAsync(_SdkP0 a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHEREALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHEREALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_Query_BoxCast { static constexpr ::std::uintptr_t rva = 0x21641850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_BoxCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    static ::System::Boolean Query_BoxCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, _SdkP4 a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, _SdkP4, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Query_BoxCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x216418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_BoxCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    static ::System::Boolean Query_BoxCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, _SdkP4 a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, _SdkP4, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_BoxCast { static constexpr ::std::uintptr_t rva = 0x21641930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCast"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Quaternion, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_BoxCast(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, _SdkP4 a5, ::UnityEngine::RaycastHit* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, _SdkP4, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_BoxCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Quaternion, typename _SdkP4 = ::UnityEngine::Vector3>
    static ::System::Boolean Internal_BoxCastAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, _SdkP4 a5, ::UnityEngine::RaycastHit* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, _SdkP4, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_BoxCast { static constexpr ::std::uintptr_t rva = 0x3F23370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    ::System::Boolean BoxCast(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, ::UnityEngine::RaycastHit* a4, _SdkP4 a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, _SdkP2, ::UnityEngine::RaycastHit*, _SdkP4, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_BoxCastAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F234F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxCastAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    ::System::Boolean BoxCastAllowAsync(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, ::UnityEngine::RaycastHit* a4, _SdkP4 a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_BOXCASTALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, _SdkP2, ::UnityEngine::RaycastHit*, _SdkP4, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_BOXCASTALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_OverlapBoxNonAlloc_Internal { static constexpr ::std::uintptr_t rva = 0x21641B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBoxNonAlloc_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    static ::System::Int32 OverlapBoxNonAlloc_Internal(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, _SdkP4 a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::Il2CppArray<::UnityEngine::Collider*>*, _SdkP4, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_OverlapBoxNonAlloc_InternalAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBoxNonAlloc_InternalAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    static ::System::Int32 OverlapBoxNonAlloc_InternalAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, _SdkP4 a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, ::Il2CppArray<::UnityEngine::Collider*>*, _SdkP4, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    struct Hook_OverlapBox { static constexpr ::std::uintptr_t rva = 0x3F23670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBox"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Quaternion>
    ::System::Int32 OverlapBox(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, _SdkP3 a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::Collider*>*, _SdkP3, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_OverlapBoxAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBoxAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Quaternion>
    ::System::Int32 OverlapBoxAllowAsync(_SdkP0 a1, _SdkP1 a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, _SdkP3 a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOXALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::Il2CppArray<::UnityEngine::Collider*>*, _SdkP3, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Internal_BoxCastNonAlloc { static constexpr ::std::uintptr_t rva = 0x21641C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3, typename _SdkP5 = ::UnityEngine::Quaternion>
    static ::System::Int32 Internal_BoxCastNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, _SdkP5 a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, _SdkP5, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_BoxCast_2 { static constexpr ::std::uintptr_t rva = 0x3F23770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxCast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP4 = ::UnityEngine::Quaternion>
    ::System::Int32 BoxCast_2(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, _SdkP4 a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, _SdkP4, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    struct Hook_Internal_BoxCastSortNonAlloc { static constexpr ::std::uintptr_t rva = 0x21641C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastSortNonAlloc"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3, typename _SdkP6 = ::UnityEngine::Quaternion>
    static ::System::Int32 Internal_BoxCastSortNonAlloc(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, _SdkP6 a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, _SdkP6, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    struct Hook_BoxCastSort { static constexpr ::std::uintptr_t rva = 0x3F238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxCastSort"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP5 = ::UnityEngine::Quaternion>
    ::System::Int32 BoxCastSort(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Boolean a5, _SdkP5 a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_BOXCASTSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, _SdkP5, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_BOXCASTSORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    struct Hook_Internal_BoxCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x21641D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastSortNonAllocAllowAsync"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP3 = ::UnityEngine::Vector3, typename _SdkP6 = ::UnityEngine::Quaternion>
    static ::System::Int32 Internal_BoxCastSortNonAllocAllowAsync(::UnityEngine::PhysicsScene a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, _SdkP6 a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene, _SdkP1, _SdkP2, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, _SdkP6, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    struct Hook_BoxCastSortNonAllocAllowAsync { static constexpr ::std::uintptr_t rva = 0x3F23A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxCastSortNonAllocAllowAsync"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3, typename _SdkP5 = ::UnityEngine::Quaternion>
    ::System::Int32 BoxCastSortNonAllocAllowAsync(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, ::Il2CppArray<::UnityEngine::RaycastHit>* a4, ::System::Boolean a5, _SdkP5 a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, _SdkP2, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, _SdkP5, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_BOXCASTSORTNONALLOCALLOWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_RaycastTestAllowAsync_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastTestAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21640C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastTestAllowAsync_Injected"; using Fn = Fn_Internal_RaycastTestAllowAsync_Injected; };
    static ::System::Boolean Internal_RaycastTestAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTESTALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_RaycastTest_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastTest_Injected { static constexpr ::std::uintptr_t rva = 0x21640C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastTest_Injected"; using Fn = Fn_Internal_RaycastTest_Injected; };
    static ::System::Boolean Internal_RaycastTest_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::QueryTriggerInteraction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_Raycast_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_Raycast_Injected { static constexpr ::std::uintptr_t rva = 0x21640C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Raycast_Injected"; using Fn = Fn_Internal_Raycast_Injected; };
    static ::System::Boolean Internal_Raycast_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::UnityEngine::RaycastHit* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_RaycastAllowAsync_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21640CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastAllowAsync_Injected"; using Fn = Fn_Internal_RaycastAllowAsync_Injected; };
    static ::System::Boolean Internal_RaycastAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::UnityEngine::RaycastHit* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_RaycastNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21640D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastNonAlloc_Injected"; using Fn = Fn_Internal_RaycastNonAlloc_Injected; };
    static ::System::Int32 Internal_RaycastNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_RaycastSortNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastSortNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21640D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastSortNonAlloc_Injected"; using Fn = Fn_Internal_RaycastSortNonAlloc_Injected; };
    static ::System::Int32 Internal_RaycastSortNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_RaycastSortNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastSortNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21640DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastSortNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_RaycastSortNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_RaycastSortNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Boolean a4, ::System::Single a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_RaycastNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_RaycastNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21640DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RaycastNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_RaycastNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_RaycastNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Ray* a2, ::Il2CppArray<::UnityEngine::RaycastHit>* a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Ray*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Query_CapsuleCast_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_CapsuleCast_Injected { static constexpr ::std::uintptr_t rva = 0x21640E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_CapsuleCast_Injected"; using Fn = Fn_Query_CapsuleCast_Injected; };
    static ::System::Boolean Query_CapsuleCast_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Query_CapsuleCastAllowAsync_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_CapsuleCastAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21640EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_CapsuleCastAllowAsync_Injected"; using Fn = Fn_Query_CapsuleCastAllowAsync_Injected; };
    static ::System::Boolean Query_CapsuleCastAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECASTALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_CapsuleCastNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_CapsuleCastNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21641180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastNonAlloc_Injected"; using Fn = Fn_Internal_CapsuleCastNonAlloc_Injected; };
    static ::System::Int32 Internal_CapsuleCastNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_CapsuleCastNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_CapsuleCastNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x216411E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_CapsuleCastNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_CapsuleCastNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_CapsuleCastSortNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_CapsuleCastSortNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21641250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastSortNonAlloc_Injected"; using Fn = Fn_Internal_CapsuleCastSortNonAlloc_Injected; };
    static ::System::Int32 Internal_CapsuleCastSortNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Boolean a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_CapsuleCastSortNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_CapsuleCastSortNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x216412C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CapsuleCastSortNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_CapsuleCastSortNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_CapsuleCastSortNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::Il2CppArray<::UnityEngine::RaycastHit>* a6, ::System::Boolean a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_OverlapCapsuleNonAlloc_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapCapsuleNonAlloc_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21641310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsuleNonAlloc_Internal_Injected"; using Fn = Fn_OverlapCapsuleNonAlloc_Internal_Injected; };
    static ::System::Int32 OverlapCapsuleNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Collider*>* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OverlapCapsuleNonAlloc_InternalAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapCapsuleNonAlloc_InternalAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCapsuleNonAlloc_InternalAllowAsync_Injected"; using Fn = Fn_OverlapCapsuleNonAlloc_InternalAllowAsync_Injected; };
    static ::System::Int32 OverlapCapsuleNonAlloc_InternalAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Collider*>* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Query_SphereCast_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_SphereCast_Injected { static constexpr ::std::uintptr_t rva = 0x216413C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_SphereCast_Injected"; using Fn = Fn_Query_SphereCast_Injected; };
    static ::System::Boolean Query_SphereCast_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::System::Single a5, ::UnityEngine::RaycastHit* a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Query_SphereCastAllowAsync_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_SphereCastAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_SphereCastAllowAsync_Injected"; using Fn = Fn_Query_SphereCastAllowAsync_Injected; };
    static ::System::Boolean Query_SphereCastAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::System::Single a5, ::UnityEngine::RaycastHit* a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECASTALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_SphereCastNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SphereCastNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21641680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastNonAlloc_Injected"; using Fn = Fn_Internal_SphereCastNonAlloc_Injected; };
    static ::System::Int32 Internal_SphereCastNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_SphereCastSortNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SphereCastSortNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x216416F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastSortNonAlloc_Injected"; using Fn = Fn_Internal_SphereCastSortNonAlloc_Injected; };
    static ::System::Int32 Internal_SphereCastSortNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_SphereCastSortNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SphereCastSortNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastSortNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_SphereCastSortNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_SphereCastSortNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_SphereCastNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SphereCastNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x216417C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SphereCastNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_SphereCastNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_SphereCastNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Single a6, ::System::Int32 a7, ::UnityEngine::QueryTriggerInteraction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_OverlapSphereNonAlloc_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapSphereNonAlloc_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21641800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphereNonAlloc_Internal_Injected"; using Fn = Fn_OverlapSphereNonAlloc_Internal_Injected; };
    static ::System::Int32 OverlapSphereNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OverlapSphereNonAlloc_InternalAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapSphereNonAlloc_InternalAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapSphereNonAlloc_InternalAllowAsync_Injected"; using Fn = Fn_OverlapSphereNonAlloc_InternalAllowAsync_Injected; };
    static ::System::Int32 OverlapSphereNonAlloc_InternalAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, ::UnityEngine::QueryTriggerInteraction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Query_BoxCast_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_BoxCast_Injected { static constexpr ::std::uintptr_t rva = 0x216418B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_BoxCast_Injected"; using Fn = Fn_Query_BoxCast_Injected; };
    static ::System::Boolean Query_BoxCast_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Query_BoxCastAllowAsync_Injected = ::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Query_BoxCastAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query_BoxCastAllowAsync_Injected"; using Fn = Fn_Query_BoxCastAllowAsync_Injected; };
    static ::System::Boolean Query_BoxCastAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, ::System::Single a6, ::UnityEngine::RaycastHit* a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCASTALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_OverlapBoxNonAlloc_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapBoxNonAlloc_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21641BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBoxNonAlloc_Internal_Injected"; using Fn = Fn_OverlapBoxNonAlloc_Internal_Injected; };
    static ::System::Int32 OverlapBoxNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::UnityEngine::Quaternion* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OverlapBoxNonAlloc_InternalAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_OverlapBoxNonAlloc_InternalAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapBoxNonAlloc_InternalAllowAsync_Injected"; using Fn = Fn_OverlapBoxNonAlloc_InternalAllowAsync_Injected; };
    static ::System::Int32 OverlapBoxNonAlloc_InternalAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::UnityEngine::Quaternion* a5, ::System::Int32 a6, ::UnityEngine::QueryTriggerInteraction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNALALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_BoxCastNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_BoxCastNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21641C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastNonAlloc_Injected"; using Fn = Fn_Internal_BoxCastNonAlloc_Injected; };
    static ::System::Int32 Internal_BoxCastNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::UnityEngine::Quaternion* a6, ::System::Single a7, ::System::Int32 a8, ::UnityEngine::QueryTriggerInteraction a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Internal_BoxCastSortNonAlloc_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_BoxCastSortNonAlloc_Injected { static constexpr ::std::uintptr_t rva = 0x21641D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastSortNonAlloc_Injected"; using Fn = Fn_Internal_BoxCastSortNonAlloc_Injected; };
    static ::System::Int32 Internal_BoxCastSortNonAlloc_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::UnityEngine::Quaternion* a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Internal_BoxCastSortNonAllocAllowAsync_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_BoxCastSortNonAllocAllowAsync_Injected { static constexpr ::std::uintptr_t rva = 0x21641D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BoxCastSortNonAllocAllowAsync_Injected"; using Fn = Fn_Internal_BoxCastSortNonAllocAllowAsync_Injected; };
    static ::System::Int32 Internal_BoxCastSortNonAllocAllowAsync_Injected(::UnityEngine::PhysicsScene* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::Il2CppArray<::UnityEngine::RaycastHit>* a5, ::System::Boolean a6, ::UnityEngine::Quaternion* a7, ::System::Single a8, ::System::Int32 a9, ::UnityEngine::QueryTriggerInteraction a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Boolean, ::UnityEngine::Quaternion*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTSORTNONALLOCALLOWASYNC_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsScene) == 0x4, "PhysicsScene size mismatch");
static_assert(offsetof(PhysicsScene, m_Handle) == 0x0, "PhysicsScene.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
