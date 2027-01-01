#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PHYSICSSCENE2D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F21110)
#define UNITYENGINE_PHYSICSSCENE2D_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F21120)
#define UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB550)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET UNITYSDK_OFFSET(0x3F21180)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x3F212E0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628050)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_3 UNITYSDK_OFFSET(0x3F21390)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216280F0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_4 UNITYSDK_OFFSET(0x3F213F0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628140)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_OFFSET UNITYSDK_OFFSET(0x3F21450)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628190)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216280E0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628130)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628180)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216281C0)

namespace UnityEngine {
namespace offsets {
struct PhysicsScene2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F21110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F21120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB550u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x3F21180u;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0x3F212E0u;
    static constexpr ::std::uintptr_t kRva_Raycast_Internal = 0x21628050u;
    static constexpr ::std::uintptr_t kRva_Raycast_3 = 0x3F21390u;
    static constexpr ::std::uintptr_t kRva_RaycastArray_Internal = 0x216280F0u;
    static constexpr ::std::uintptr_t kRva_Raycast_4 = 0x3F213F0u;
    static constexpr ::std::uintptr_t kRva_RaycastList_Internal = 0x21628140u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersection = 0x3F21450u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionArray_Internal = 0x21628190u;
    static constexpr ::std::uintptr_t kRva_Raycast_Internal_Injected = 0x216280E0u;
    static constexpr ::std::uintptr_t kRva_RaycastArray_Internal_Injected = 0x21628130u;
    static constexpr ::std::uintptr_t kRva_RaycastList_Internal_Injected = 0x21628180u;
    static constexpr ::std::uintptr_t kRva_GetRayIntersectionArray_Internal_Injected = 0x216281C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsScene2D_TypeDefinitionIndex = 5820u;
#pragma pack(push, 1)
struct PhysicsScene2D {
    ::System::Int32 m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F21110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F21120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::PhysicsScene2D, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::PhysicsScene2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::PhysicsScene2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::PhysicsScene2D a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x3F21180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkRet = ::UnityEngine::RaycastHit2D, typename _SdkP0 = ::UnityEngine::Vector2, typename _SdkP1 = ::UnityEngine::Vector2>
    _SdkRet Raycast(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, _SdkP0, _SdkP1, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0x3F212E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkRet = ::UnityEngine::RaycastHit2D, typename _SdkP0 = ::UnityEngine::Vector2, typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP3 = ::UnityEngine::ContactFilter2D>
    _SdkRet Raycast_2(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_Raycast_Internal { static constexpr ::std::uintptr_t rva = 0x21628050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast_Internal"; };
    template <typename _SdkRet = ::UnityEngine::RaycastHit2D, typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP2 = ::UnityEngine::Vector2, typename _SdkP4 = ::UnityEngine::ContactFilter2D>
    static _SdkRet Raycast_Internal(::UnityEngine::PhysicsScene2D a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::PhysicsScene2D, _SdkP1, _SdkP2, ::System::Single, _SdkP4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_Raycast_3 { static constexpr ::std::uintptr_t rva = 0x3F21390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector2, typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP3 = ::UnityEngine::ContactFilter2D>
    ::System::Int32 Raycast_3(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_RaycastArray_Internal { static constexpr ::std::uintptr_t rva = 0x216280F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastArray_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP2 = ::UnityEngine::Vector2, typename _SdkP4 = ::UnityEngine::ContactFilter2D>
    static ::System::Int32 RaycastArray_Internal(::UnityEngine::PhysicsScene2D a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_Raycast_4 { static constexpr ::std::uintptr_t rva = 0x3F213F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Vector2, typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP3 = ::UnityEngine::ContactFilter2D>
    ::System::Int32 Raycast_4(_SdkP0 a1, _SdkP1 a2, ::System::Single a3, _SdkP3 a4, ::Il2CppList<::UnityEngine::RaycastHit2D>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, _SdkP1, ::System::Single, _SdkP3, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_RaycastList_Internal { static constexpr ::std::uintptr_t rva = 0x21628140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastList_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector2, typename _SdkP2 = ::UnityEngine::Vector2, typename _SdkP4 = ::UnityEngine::ContactFilter2D>
    static ::System::Int32 RaycastList_Internal(::UnityEngine::PhysicsScene2D a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, _SdkP4 a5, ::Il2CppList<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D, _SdkP1, _SdkP2, ::System::Single, _SdkP4, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    struct Hook_GetRayIntersection { static constexpr ::std::uintptr_t rva = 0x3F21450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersection"; };
    template <typename _SdkP0 = ::UnityEngine::Ray>
    ::System::Int32 GetRayIntersection(_SdkP0 a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_GetRayIntersectionArray_Internal { static constexpr ::std::uintptr_t rva = 0x21628190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionArray_Internal"; };
    template <typename _SdkP1 = ::UnityEngine::Vector3, typename _SdkP2 = ::UnityEngine::Vector3>
    static ::System::Int32 GetRayIntersectionArray_Internal(::UnityEngine::PhysicsScene2D a1, _SdkP1 a2, _SdkP2 a3, ::System::Single a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D, _SdkP1, _SdkP2, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Raycast_Internal_Injected = ::System::Void (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::UnityEngine::RaycastHit2D*, const ::MethodInfo*);
    struct Hook_Raycast_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216280E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast_Internal_Injected"; using Fn = Fn_Raycast_Internal_Injected; };
    static ::System::Void Raycast_Internal_Injected(::UnityEngine::PhysicsScene2D* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::System::Single a4, ::UnityEngine::ContactFilter2D* a5, ::UnityEngine::RaycastHit2D* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::UnityEngine::RaycastHit2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RaycastArray_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_RaycastArray_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21628130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastArray_Internal_Injected"; using Fn = Fn_RaycastArray_Internal_Injected; };
    static ::System::Int32 RaycastArray_Internal_Injected(::UnityEngine::PhysicsScene2D* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::System::Single a4, ::UnityEngine::ContactFilter2D* a5, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RaycastList_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_RaycastList_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21628180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastList_Internal_Injected"; using Fn = Fn_RaycastList_Internal_Injected; };
    static ::System::Int32 RaycastList_Internal_Injected(::UnityEngine::PhysicsScene2D* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::System::Single a4, ::UnityEngine::ContactFilter2D* a5, ::Il2CppList<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetRayIntersectionArray_Internal_Injected = ::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_GetRayIntersectionArray_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216281C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRayIntersectionArray_Internal_Injected"; using Fn = Fn_GetRayIntersectionArray_Internal_Injected; };
    static ::System::Int32 GetRayIntersectionArray_Internal_Injected(::UnityEngine::PhysicsScene2D* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PhysicsScene2D*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsScene2D) == 0x4, "PhysicsScene2D size mismatch");
static_assert(offsetof(PhysicsScene2D, m_Handle) == 0x0, "PhysicsScene2D.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
