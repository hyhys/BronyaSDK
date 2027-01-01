#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/ContactFilter2D.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/PhysicsScene2D.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/RaycastHit2D.h"

#define UNITYENGINE_PHYSICS2D_CCTOR_OFFSET UNITYSDK_OFFSET(0x21627E80)
#define UNITYENGINE_PHYSICS2D_GET_DEFAULTPHYSICSSCENE_OFFSET UNITYSDK_OFFSET(0x21626190)
#define UNITYENGINE_PHYSICS2D_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x216261A0)
#define UNITYENGINE_PHYSICS2D_GET_QUERIESHITTRIGGERS_OFFSET UNITYSDK_OFFSET(0x21626170)
#define UNITYENGINE_PHYSICS2D_CLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x21626220)
#define UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0x21626340)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET UNITYSDK_OFFSET(0x216263D0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x216266F0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_3 UNITYSDK_OFFSET(0x216268C0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_4 UNITYSDK_OFFSET(0x21626B60)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_5 UNITYSDK_OFFSET(0x21626D70)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_6 UNITYSDK_OFFSET(0x21626F90)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_7 UNITYSDK_OFFSET(0x216270B0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_8 UNITYSDK_OFFSET(0x21627190)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET UNITYSDK_OFFSET(0x216272D0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_2 UNITYSDK_OFFSET(0x21627450)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_3 UNITYSDK_OFFSET(0x21627550)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216273C0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET UNITYSDK_OFFSET(0x21627650)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_2 UNITYSDK_OFFSET(0x21627780)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_3 UNITYSDK_OFFSET(0x21627860)
#define UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET UNITYSDK_OFFSET(0x21627940)
#define UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_2 UNITYSDK_OFFSET(0x21627A80)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_OFFSET UNITYSDK_OFFSET(0x21627A10)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_OFFSET UNITYSDK_OFFSET(0x21627B50)
#define UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_3 UNITYSDK_OFFSET(0x21627BE0)
#define UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_4 UNITYSDK_OFFSET(0x21627D20)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_OFFSET UNITYSDK_OFFSET(0x21627CB0)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_OFFSET UNITYSDK_OFFSET(0x21627DF0)
#define UNITYENGINE_PHYSICS2D_GET_GRAVITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21626210)
#define UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_INJECTED_OFFSET UNITYSDK_OFFSET(0x216263C0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21627640)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21627BC0)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21627BD0)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_INJECTED_OFFSET UNITYSDK_OFFSET(0x21627E60)
#define UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_INJECTED_OFFSET UNITYSDK_OFFSET(0x21627E70)

namespace UnityEngine {
namespace offsets {
struct Physics2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LastDisabledRigidbody2D = 0x3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21627E80u;
    static constexpr ::std::uintptr_t kRva_get_defaultPhysicsScene = 0x21626190u;
    static constexpr ::std::uintptr_t kRva_get_gravity = 0x216261A0u;
    static constexpr ::std::uintptr_t kRva_get_queriesHitTriggers = 0x21626170u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint = 0x21626220u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint_Rigidbody = 0x21626340u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x216263D0u;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0x216266F0u;
    static constexpr ::std::uintptr_t kRva_Raycast_3 = 0x216268C0u;
    static constexpr ::std::uintptr_t kRva_Raycast_4 = 0x21626B60u;
    static constexpr ::std::uintptr_t kRva_Raycast_5 = 0x21626D70u;
    static constexpr ::std::uintptr_t kRva_Raycast_6 = 0x21626F90u;
    static constexpr ::std::uintptr_t kRva_Raycast_7 = 0x216270B0u;
    static constexpr ::std::uintptr_t kRva_Raycast_8 = 0x21627190u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionAll = 0x216272D0u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionAll_2 = 0x21627450u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionAll_3 = 0x21627550u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionAll_Internal = 0x216273C0u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionNonAlloc = 0x21627650u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionNonAlloc_2 = 0x21627780u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionNonAlloc_3 = 0x21627860u;
    static constexpr ::std::uintptr_t kRva_GetContacts = 0x21627940u;
    static constexpr ::std::uintptr_t kRva_GetContacts_2 = 0x21627A80u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsArray = 0x21627A10u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsCollidersOnlyArray = 0x21627B50u;
    static constexpr ::std::uintptr_t kRva_GetContacts_3 = 0x21627BE0u;
    static constexpr ::std::uintptr_t kRva_GetContacts_4 = 0x21627D20u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsList = 0x21627CB0u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsCollidersOnlyList = 0x21627DF0u;
    static constexpr ::std::uintptr_t kRva_get_gravity_Injected = 0x21626210u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint_Rigidbody_Injected = 0x216263C0u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionAll_Internal_Injected = 0x21627640u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsArray_Injected = 0x21627BC0u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsCollidersOnlyArray_Injected = 0x21627BD0u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsList_Injected = 0x21627E60u;
    static constexpr ::std::uintptr_t kRva_GetRigidbodyContactsCollidersOnlyList_Injected = 0x21627E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Physics2D_TypeDefinitionIndex = 5821u;
#pragma pack(push, 1)
class Physics2D : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Rigidbody2D*>** StaticGet_m_LastDisabledRigidbody2D() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Rigidbody2D*>**>(::Il2CppClass::GetStaticFieldFromIndex(Physics2D_TypeDefinitionIndex, 0x3A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21627E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultPhysicsScene = ::UnityEngine::PhysicsScene2D (*)(const ::MethodInfo*);
    struct Hook_get_defaultPhysicsScene { static constexpr ::std::uintptr_t rva = 0x21626190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultPhysicsScene"; using Fn = Fn_get_defaultPhysicsScene; };
    static ::UnityEngine::PhysicsScene2D get_defaultPhysicsScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GET_DEFAULTPHYSICSSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicsScene2D (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GET_DEFAULTPHYSICSSCENE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_gravity = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_gravity { static constexpr ::std::uintptr_t rva = 0x216261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity"; using Fn = Fn_get_gravity; };
    static ::UnityEngine::Vector2 get_gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GET_GRAVITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_queriesHitTriggers = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_queriesHitTriggers { static constexpr ::std::uintptr_t rva = 0x21626170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_queriesHitTriggers"; using Fn = Fn_get_queriesHitTriggers; };
    static ::System::Boolean get_queriesHitTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GET_QUERIESHITTRIGGERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GET_QUERIESHITTRIGGERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClosestPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Rigidbody2D*, const ::MethodInfo*);
    struct Hook_ClosestPoint { static constexpr ::std::uintptr_t rva = 0x21626220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint"; using Fn = Fn_ClosestPoint; };
    static ::UnityEngine::Vector2 ClosestPoint(::UnityEngine::Vector2 a1, ::UnityEngine::Rigidbody2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_CLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Rigidbody2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_CLOSESTPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClosestPoint_Rigidbody = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Rigidbody2D*, const ::MethodInfo*);
    struct Hook_ClosestPoint_Rigidbody { static constexpr ::std::uintptr_t rva = 0x21626340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint_Rigidbody"; using Fn = Fn_ClosestPoint_Rigidbody; };
    static ::UnityEngine::Vector2 ClosestPoint_Rigidbody(::UnityEngine::Vector2 a1, ::UnityEngine::Rigidbody2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Rigidbody2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Raycast = ::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x216263D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    static ::UnityEngine::RaycastHit2D Raycast(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Raycast_2 = ::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0x216266F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_2; };
    static ::UnityEngine::RaycastHit2D Raycast_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Raycast_3 = ::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Raycast_3 { static constexpr ::std::uintptr_t rva = 0x216268C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_3; };
    static ::UnityEngine::RaycastHit2D Raycast_3(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Raycast_4 = ::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_4 { static constexpr ::std::uintptr_t rva = 0x21626B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_4; };
    static ::UnityEngine::RaycastHit2D Raycast_4(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Raycast_5 = ::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_5 { static constexpr ::std::uintptr_t rva = 0x21626D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_5; };
    static ::UnityEngine::RaycastHit2D Raycast_5(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit2D (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Raycast_6 = ::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_Raycast_6 { static constexpr ::std::uintptr_t rva = 0x21626F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_6; };
    static ::System::Int32 Raycast_6(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::ContactFilter2D a3, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Raycast_7 = ::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_7 { static constexpr ::std::uintptr_t rva = 0x216270B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_7; };
    static ::System::Int32 Raycast_7(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::ContactFilter2D a3, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Raycast_8 = ::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_8 { static constexpr ::std::uintptr_t rva = 0x21627190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_8; };
    static ::System::Int32 Raycast_8(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::ContactFilter2D a3, ::Il2CppList<::UnityEngine::RaycastHit2D>* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET_8);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRayIntersectionAll = ::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_GetRayIntersectionAll { static constexpr ::std::uintptr_t rva = 0x216272D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionAll"; using Fn = Fn_GetRayIntersectionAll; };
    static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll(::UnityEngine::Ray a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRayIntersectionAll_2 = ::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRayIntersectionAll_2 { static constexpr ::std::uintptr_t rva = 0x21627450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionAll"; using Fn = Fn_GetRayIntersectionAll_2; };
    static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_2(::UnityEngine::Ray a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRayIntersectionAll_3 = ::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRayIntersectionAll_3 { static constexpr ::std::uintptr_t rva = 0x21627550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionAll"; using Fn = Fn_GetRayIntersectionAll_3; };
    static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_3(::UnityEngine::Ray a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRayIntersectionAll_Internal = ::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRayIntersectionAll_Internal { static constexpr ::std::uintptr_t rva = 0x216273C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionAll_Internal"; using Fn = Fn_GetRayIntersectionAll_Internal; };
    static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_Internal(::UnityEngine::PhysicsScene2D a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRayIntersectionNonAlloc = ::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_GetRayIntersectionNonAlloc { static constexpr ::std::uintptr_t rva = 0x21627650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionNonAlloc"; using Fn = Fn_GetRayIntersectionNonAlloc; };
    static ::System::Int32 GetRayIntersectionNonAlloc(::UnityEngine::Ray a1, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRayIntersectionNonAlloc_2 = ::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRayIntersectionNonAlloc_2 { static constexpr ::std::uintptr_t rva = 0x21627780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionNonAlloc"; using Fn = Fn_GetRayIntersectionNonAlloc_2; };
    static ::System::Int32 GetRayIntersectionNonAlloc_2(::UnityEngine::Ray a1, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRayIntersectionNonAlloc_3 = ::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRayIntersectionNonAlloc_3 { static constexpr ::std::uintptr_t rva = 0x21627860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionNonAlloc"; using Fn = Fn_GetRayIntersectionNonAlloc_3; };
    static ::System::Int32 GetRayIntersectionNonAlloc_3(::UnityEngine::Ray a1, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetContacts = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts { static constexpr ::std::uintptr_t rva = 0x21627940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts; };
    static ::System::Int32 GetContacts(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetContacts_2 = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_2 { static constexpr ::std::uintptr_t rva = 0x21627A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_2; };
    static ::System::Int32 GetContacts_2(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsArray = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsArray { static constexpr ::std::uintptr_t rva = 0x21627A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsArray"; using Fn = Fn_GetRigidbodyContactsArray; };
    static ::System::Int32 GetRigidbodyContactsArray(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsCollidersOnlyArray = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsCollidersOnlyArray { static constexpr ::std::uintptr_t rva = 0x21627B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsCollidersOnlyArray"; using Fn = Fn_GetRigidbodyContactsCollidersOnlyArray; };
    static ::System::Int32 GetRigidbodyContactsCollidersOnlyArray(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetContacts_3 = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts_3 { static constexpr ::std::uintptr_t rva = 0x21627BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_3; };
    static ::System::Int32 GetContacts_3(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppList<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetContacts_4 = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_4 { static constexpr ::std::uintptr_t rva = 0x21627D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_4; };
    static ::System::Int32 GetContacts_4(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppList<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETCONTACTS_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsList = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsList { static constexpr ::std::uintptr_t rva = 0x21627CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsList"; using Fn = Fn_GetRigidbodyContactsList; };
    static ::System::Int32 GetRigidbodyContactsList(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppList<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsCollidersOnlyList = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsCollidersOnlyList { static constexpr ::std::uintptr_t rva = 0x21627DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsCollidersOnlyList"; using Fn = Fn_GetRigidbodyContactsCollidersOnlyList; };
    static ::System::Int32 GetRigidbodyContactsCollidersOnlyList(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppList<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_gravity_Injected = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_gravity_Injected { static constexpr ::std::uintptr_t rva = 0x21626210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity_Injected"; using Fn = Fn_get_gravity_Injected; };
    static ::System::Void get_gravity_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GET_GRAVITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GET_GRAVITY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClosestPoint_Rigidbody_Injected = ::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Rigidbody2D*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_ClosestPoint_Rigidbody_Injected { static constexpr ::std::uintptr_t rva = 0x216263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint_Rigidbody_Injected"; using Fn = Fn_ClosestPoint_Rigidbody_Injected; };
    static ::System::Void ClosestPoint_Rigidbody_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Rigidbody2D* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Rigidbody2D*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_CLOSESTPOINT_RIGIDBODY_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRayIntersectionAll_Internal_Injected = ::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRayIntersectionAll_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21627640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionAll_Internal_Injected"; using Fn = Fn_GetRayIntersectionAll_Internal_Injected; };
    static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_Internal_Injected(::UnityEngine::PhysicsScene2D* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit2D>* (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsArray_Injected = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsArray_Injected { static constexpr ::std::uintptr_t rva = 0x21627BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsArray_Injected"; using Fn = Fn_GetRigidbodyContactsArray_Injected; };
    static ::System::Int32 GetRigidbodyContactsArray_Injected(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D* a2, ::Il2CppArray<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSARRAY_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsCollidersOnlyArray_Injected = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsCollidersOnlyArray_Injected { static constexpr ::std::uintptr_t rva = 0x21627BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsCollidersOnlyArray_Injected"; using Fn = Fn_GetRigidbodyContactsCollidersOnlyArray_Injected; };
    static ::System::Int32 GetRigidbodyContactsCollidersOnlyArray_Injected(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D* a2, ::Il2CppArray<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYARRAY_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsList_Injected = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsList_Injected { static constexpr ::std::uintptr_t rva = 0x21627E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsList_Injected"; using Fn = Fn_GetRigidbodyContactsList_Injected; };
    static ::System::Int32 GetRigidbodyContactsList_Injected(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D* a2, ::Il2CppList<::UnityEngine::ContactPoint2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSLIST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRigidbodyContactsCollidersOnlyList_Injected = ::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetRigidbodyContactsCollidersOnlyList_Injected { static constexpr ::std::uintptr_t rva = 0x21627E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigidbodyContactsCollidersOnlyList_Injected"; using Fn = Fn_GetRigidbodyContactsCollidersOnlyList_Injected; };
    static ::System::Int32 GetRigidbodyContactsCollidersOnlyList_Injected(::UnityEngine::Rigidbody2D* a1, ::UnityEngine::ContactFilter2D* a2, ::Il2CppList<::UnityEngine::Collider2D*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICS2D_GETRIGIDBODYCONTACTSCOLLIDERSONLYLIST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Physics2D) == 0x10, "Physics2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
