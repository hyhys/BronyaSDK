#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_COLLISION2D_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x21625CA0)
#define UNITYENGINE_COLLISION2D_GET_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0x21625D30)
#define UNITYENGINE_COLLISION2D_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21625D90)
#define UNITYENGINE_COLLISION2D_GET_RELATIVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x21625ED0)

namespace UnityEngine {
namespace offsets {
struct Collision2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5830u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Collider = 0x10u;
    static constexpr ::std::size_t kField_m_OtherCollider = 0x14u;
    static constexpr ::std::size_t kField_m_Rigidbody = 0x18u;
    static constexpr ::std::size_t kField_m_OtherRigidbody = 0x1Cu;
    static constexpr ::std::size_t kField_m_RelativeVelocity = 0x20u;
    static constexpr ::std::size_t kField_m_Enabled = 0x28u;
    static constexpr ::std::size_t kField_m_ContactCount = 0x2Cu;
    static constexpr ::std::size_t kField_m_ReusedContacts = 0x30u;
    static constexpr ::std::size_t kField_m_LegacyContacts = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_collider = 0x21625CA0u;
    static constexpr ::std::uintptr_t kRva_get_rigidbody = 0x21625D30u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x21625D90u;
    static constexpr ::std::uintptr_t kRva_get_relativeVelocity = 0x21625ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Collision2D_TypeDefinitionIndex = 5830u;
#pragma pack(push, 1)
class Collision2D : public ::Il2CppObject {
public:
    ::System::Int32 m_Collider; // 0x10
    ::System::Int32 m_OtherCollider; // 0x14
    ::System::Int32 m_Rigidbody; // 0x18
    ::System::Int32 m_OtherRigidbody; // 0x1C
    ::UnityEngine::Vector2 m_RelativeVelocity; // 0x20
    ::System::Int32 m_Enabled; // 0x28
    ::System::Int32 m_ContactCount; // 0x2C
    ::Il2CppArray<::UnityEngine::ContactPoint2D>* m_ReusedContacts; // 0x30
    ::Il2CppArray<::UnityEngine::ContactPoint2D>* m_LegacyContacts; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_collider = ::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_collider { static constexpr ::std::uintptr_t rva = 0x21625CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collider"; using Fn = Fn_get_collider; };
    ::UnityEngine::Collider2D* get_collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION2D_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION2D_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rigidbody = ::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rigidbody { static constexpr ::std::uintptr_t rva = 0x21625D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rigidbody"; using Fn = Fn_get_rigidbody; };
    ::UnityEngine::Rigidbody2D* get_rigidbody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION2D_GET_RIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION2D_GET_RIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x21625D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION2D_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION2D_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_relativeVelocity = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_relativeVelocity { static constexpr ::std::uintptr_t rva = 0x21625ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_relativeVelocity"; using Fn = Fn_get_relativeVelocity; };
    ::UnityEngine::Vector2 get_relativeVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLISION2D_GET_RELATIVEVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLISION2D_GET_RELATIVEVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Collision2D) == 0x40, "Collision2D size mismatch");
static_assert(offsetof(Collision2D, m_Collider) == 0x10, "Collision2D.m_Collider offset mismatch");
static_assert(offsetof(Collision2D, m_OtherCollider) == 0x14, "Collision2D.m_OtherCollider offset mismatch");
static_assert(offsetof(Collision2D, m_Rigidbody) == 0x18, "Collision2D.m_Rigidbody offset mismatch");
static_assert(offsetof(Collision2D, m_OtherRigidbody) == 0x1C, "Collision2D.m_OtherRigidbody offset mismatch");
static_assert(offsetof(Collision2D, m_RelativeVelocity) == 0x20, "Collision2D.m_RelativeVelocity offset mismatch");
static_assert(offsetof(Collision2D, m_Enabled) == 0x28, "Collision2D.m_Enabled offset mismatch");
static_assert(offsetof(Collision2D, m_ContactCount) == 0x2C, "Collision2D.m_ContactCount offset mismatch");
static_assert(offsetof(Collision2D, m_ReusedContacts) == 0x30, "Collision2D.m_ReusedContacts offset mismatch");
static_assert(offsetof(Collision2D, m_LegacyContacts) == 0x38, "Collision2D.m_LegacyContacts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
