#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/ContactPoint.h"

#define UNITYENGINE_COLLISION_GETCONTACTS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2162A780)
#define UNITYENGINE_COLLISION_GET_RELATIVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x2162A790)
#define UNITYENGINE_COLLISION_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x2162A7B0)
#define UNITYENGINE_COLLISION_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x2162A7C0)
#define UNITYENGINE_COLLISION_GET_CONTACTCOUNT_OFFSET UNITYSDK_OFFSET(0x2162A800)
#define UNITYENGINE_COLLISION_GET_CONTACTS_OFFSET UNITYSDK_OFFSET(0x2162A810)
#define UNITYENGINE_COLLISION_GETCONTACT_OFFSET UNITYSDK_OFFSET(0x2162A860)

namespace UnityEngine {
namespace offsets {
struct Collision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5323u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Impulse = 0x10u;
    static constexpr ::std::size_t kField_m_RelativeVelocity = 0x1Cu;
    static constexpr ::std::size_t kField_m_Rigidbody = 0x28u;
    static constexpr ::std::size_t kField_m_Collider = 0x30u;
    static constexpr ::std::size_t kField_m_ContactCount = 0x38u;
    static constexpr ::std::size_t kField_m_ReusedContacts = 0x40u;
    static constexpr ::std::size_t kField_m_LegacyContacts = 0x48u;
    static constexpr ::std::uintptr_t kRva_GetContacts_Internal = 0x2162A780u;
    static constexpr ::std::uintptr_t kRva_get_relativeVelocity = 0x2162A790u;
    static constexpr ::std::uintptr_t kRva_get_collider = 0x2162A7B0u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x2162A7C0u;
    static constexpr ::std::uintptr_t kRva_get_contactCount = 0x2162A800u;
    static constexpr ::std::uintptr_t kRva_get_contacts = 0x2162A810u;
    static constexpr ::std::uintptr_t kRva_GetContact = 0x2162A860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Collision_TypeDefinitionIndex = 5323u;
#pragma pack(push, 1)
class Collision : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Impulse; // 0x10
    ::UnityEngine::Vector3 m_RelativeVelocity; // 0x1C
    ::UnityEngine::Rigidbody* m_Rigidbody; // 0x28
    ::UnityEngine::Collider* m_Collider; // 0x30
    ::System::Int32 m_ContactCount; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::UnityEngine::ContactPoint>* m_ReusedContacts; // 0x40
    ::Il2CppArray<::UnityEngine::ContactPoint>* m_LegacyContacts; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetContacts_Internal = ::Il2CppArray<::UnityEngine::ContactPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContacts_Internal { static constexpr ::std::uintptr_t rva = 0x2162A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts_Internal"; using Fn = Fn_GetContacts_Internal; };
    ::Il2CppArray<::UnityEngine::ContactPoint>* GetContacts_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GETCONTACTS_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ContactPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GETCONTACTS_INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_relativeVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_relativeVelocity { static constexpr ::std::uintptr_t rva = 0x2162A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_relativeVelocity"; using Fn = Fn_get_relativeVelocity; };
    ::UnityEngine::Vector3 get_relativeVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GET_RELATIVEVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GET_RELATIVEVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_collider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_collider { static constexpr ::std::uintptr_t rva = 0x2162A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collider"; using Fn = Fn_get_collider; };
    ::UnityEngine::Collider* get_collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x2162A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_contactCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_contactCount { static constexpr ::std::uintptr_t rva = 0x2162A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contactCount"; using Fn = Fn_get_contactCount; };
    ::System::Int32 get_contactCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GET_CONTACTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GET_CONTACTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_contacts = ::Il2CppArray<::UnityEngine::ContactPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_contacts { static constexpr ::std::uintptr_t rva = 0x2162A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contacts"; using Fn = Fn_get_contacts; };
    ::Il2CppArray<::UnityEngine::ContactPoint>* get_contacts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GET_CONTACTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ContactPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GET_CONTACTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContact = ::UnityEngine::ContactPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetContact { static constexpr ::std::uintptr_t rva = 0x2162A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContact"; using Fn = Fn_GetContact; };
    ::UnityEngine::ContactPoint GetContact(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION_GETCONTACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ContactPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION_GETCONTACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Collision) == 0x50, "Collision size mismatch");
static_assert(offsetof(Collision, m_Impulse) == 0x10, "Collision.m_Impulse offset mismatch");
static_assert(offsetof(Collision, m_RelativeVelocity) == 0x1C, "Collision.m_RelativeVelocity offset mismatch");
static_assert(offsetof(Collision, m_Rigidbody) == 0x28, "Collision.m_Rigidbody offset mismatch");
static_assert(offsetof(Collision, m_Collider) == 0x30, "Collision.m_Collider offset mismatch");
static_assert(offsetof(Collision, m_ContactCount) == 0x38, "Collision.m_ContactCount offset mismatch");
static_assert(offsetof(Collision, m_ReusedContacts) == 0x40, "Collision.m_ReusedContacts offset mismatch");
static_assert(offsetof(Collision, m_LegacyContacts) == 0x48, "Collision.m_LegacyContacts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
