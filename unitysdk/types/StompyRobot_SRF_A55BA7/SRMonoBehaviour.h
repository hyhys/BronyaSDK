#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SRF_SRMONOBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F210E0)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20F20D60)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER_OFFSET UNITYSDK_OFFSET(0x20F20DA0)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER2D_OFFSET UNITYSDK_OFFSET(0x20F20E20)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x20F20ED0)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY2D_OFFSET UNITYSDK_OFFSET(0x20F20F50)
#define SRF_SRMONOBEHAVIOUR_GET_CACHEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20F21000)
#define SRF_SRMONOBEHAVIOUR_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x20F21040)
#define SRF_SRMONOBEHAVIOUR_ASSERTNOTNULL_OFFSET UNITYSDK_OFFSET(0x20F21080)
#define SRF_SRMONOBEHAVIOUR_ASSERT_OFFSET UNITYSDK_OFFSET(0x20F210A0)
#define SRF_SRMONOBEHAVIOUR_EDITORASSERTNOTNULL_OFFSET UNITYSDK_OFFSET(0x20F210B0)
#define SRF_SRMONOBEHAVIOUR_EDITORASSERT_OFFSET UNITYSDK_OFFSET(0x20F210D0)

namespace SRF {
namespace offsets {
struct SRMonoBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37047u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__collider = 0x18u;
    static constexpr ::std::size_t kField__transform = 0x20u;
    static constexpr ::std::size_t kField__rigidBody = 0x28u;
    static constexpr ::std::size_t kField__gameObject = 0x30u;
    static constexpr ::std::size_t kField__rigidbody2D = 0x38u;
    static constexpr ::std::size_t kField__collider2D = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F210E0u;
    static constexpr ::std::uintptr_t kRva_get_CachedTransform = 0x20F20D60u;
    static constexpr ::std::uintptr_t kRva_get_CachedCollider = 0x20F20DA0u;
    static constexpr ::std::uintptr_t kRva_get_CachedCollider2D = 0x20F20E20u;
    static constexpr ::std::uintptr_t kRva_get_CachedRigidBody = 0x20F20ED0u;
    static constexpr ::std::uintptr_t kRva_get_CachedRigidBody2D = 0x20F20F50u;
    static constexpr ::std::uintptr_t kRva_get_CachedGameObject = 0x20F21000u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x20F21040u;
    static constexpr ::std::uintptr_t kRva_AssertNotNull = 0x20F21080u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x20F210A0u;
    static constexpr ::std::uintptr_t kRva_EditorAssertNotNull = 0x20F210B0u;
    static constexpr ::std::uintptr_t kRva_EditorAssert = 0x20F210D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRMonoBehaviour_TypeDefinitionIndex = 37047u;
#pragma pack(push, 1)
class SRMonoBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* _collider; // 0x18
    ::UnityEngine::Transform* _transform; // 0x20
    ::UnityEngine::Rigidbody* _rigidBody; // 0x28
    ::UnityEngine::GameObject* _gameObject; // 0x30
    ::UnityEngine::Rigidbody2D* _rigidbody2D; // 0x38
    ::UnityEngine::Collider2D* _collider2D; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedTransform { static constexpr ::std::uintptr_t rva = 0x20F20D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedTransform"; using Fn = Fn_get_CachedTransform; };
    ::UnityEngine::Transform* get_CachedTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedCollider { static constexpr ::std::uintptr_t rva = 0x20F20DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedCollider"; using Fn = Fn_get_CachedCollider; };
    ::UnityEngine::Collider* get_CachedCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedCollider2D = ::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedCollider2D { static constexpr ::std::uintptr_t rva = 0x20F20E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedCollider2D"; using Fn = Fn_get_CachedCollider2D; };
    ::UnityEngine::Collider2D* get_CachedCollider2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDCOLLIDER2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedRigidBody = ::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedRigidBody { static constexpr ::std::uintptr_t rva = 0x20F20ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedRigidBody"; using Fn = Fn_get_CachedRigidBody; };
    ::UnityEngine::Rigidbody* get_CachedRigidBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedRigidBody2D = ::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedRigidBody2D { static constexpr ::std::uintptr_t rva = 0x20F20F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedRigidBody2D"; using Fn = Fn_get_CachedRigidBody2D; };
    ::UnityEngine::Rigidbody2D* get_CachedRigidBody2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDRIGIDBODY2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedGameObject { static constexpr ::std::uintptr_t rva = 0x20F21000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedGameObject"; using Fn = Fn_get_CachedGameObject; };
    ::UnityEngine::GameObject* get_CachedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_CACHEDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_CACHEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x20F21040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AssertNotNull = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssertNotNull { static constexpr ::std::uintptr_t rva = 0x20F21080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertNotNull"; using Fn = Fn_AssertNotNull; };
    ::System::Void AssertNotNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_ASSERTNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_ASSERTNOTNULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x20F210A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    ::System::Void Assert(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_ASSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EditorAssertNotNull = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_EditorAssertNotNull { static constexpr ::std::uintptr_t rva = 0x20F210B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorAssertNotNull"; using Fn = Fn_EditorAssertNotNull; };
    ::System::Void EditorAssertNotNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_EDITORASSERTNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_EDITORASSERTNOTNULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EditorAssert = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_EditorAssert { static constexpr ::std::uintptr_t rva = 0x20F210D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorAssert"; using Fn = Fn_EditorAssert; };
    ::System::Void EditorAssert(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUR_EDITORASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUR_EDITORASSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRMonoBehaviour) == 0x48, "SRMonoBehaviour size mismatch");
static_assert(offsetof(SRMonoBehaviour, _collider) == 0x18, "SRMonoBehaviour._collider offset mismatch");
static_assert(offsetof(SRMonoBehaviour, _transform) == 0x20, "SRMonoBehaviour._transform offset mismatch");
static_assert(offsetof(SRMonoBehaviour, _rigidBody) == 0x28, "SRMonoBehaviour._rigidBody offset mismatch");
static_assert(offsetof(SRMonoBehaviour, _gameObject) == 0x30, "SRMonoBehaviour._gameObject offset mismatch");
static_assert(offsetof(SRMonoBehaviour, _rigidbody2D) == 0x38, "SRMonoBehaviour._rigidbody2D offset mismatch");
static_assert(offsetof(SRMonoBehaviour, _collider2D) == 0x40, "SRMonoBehaviour._collider2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
