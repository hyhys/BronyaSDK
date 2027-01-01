#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COLLISIONBODYPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE150D40)

namespace RPG::Client {
namespace offsets {
struct EntityCollisionBodyParts__CollisionBodyPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71564u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitBox = 0x10u;
    static constexpr ::std::size_t kField_MappedPartModelName = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_IsMainBody = 0x24u;
    static constexpr ::std::size_t kField_EffectAnchorOffset = 0x28u;
    static constexpr ::std::size_t kField_MappedPartModelGo = 0x38u;
    static constexpr ::std::size_t kField_MappedPartAnim = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE150D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityCollisionBodyParts__CollisionBodyPart_TypeDefinitionIndex = 71564u;
#pragma pack(push, 1)
class EntityCollisionBodyParts__CollisionBodyPart : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* HitBox; // 0x10
    ::System::String* MappedPartModelName; // 0x18
    ::System::Int32 Priority; // 0x20
    ::System::Boolean IsMainBody; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Vector3 EffectAnchorOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::GameObject* MappedPartModelGo; // 0x38
    ::UnityEngine::Animator* MappedPartAnim; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE150D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COLLISIONBODYPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COLLISIONBODYPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityCollisionBodyParts__CollisionBodyPart) == 0x48, "EntityCollisionBodyParts__CollisionBodyPart size mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, HitBox) == 0x10, "EntityCollisionBodyParts__CollisionBodyPart.HitBox offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, MappedPartModelName) == 0x18, "EntityCollisionBodyParts__CollisionBodyPart.MappedPartModelName offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, Priority) == 0x20, "EntityCollisionBodyParts__CollisionBodyPart.Priority offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, IsMainBody) == 0x24, "EntityCollisionBodyParts__CollisionBodyPart.IsMainBody offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, EffectAnchorOffset) == 0x28, "EntityCollisionBodyParts__CollisionBodyPart.EffectAnchorOffset offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, MappedPartModelGo) == 0x38, "EntityCollisionBodyParts__CollisionBodyPart.MappedPartModelGo offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts__CollisionBodyPart, MappedPartAnim) == 0x40, "EntityCollisionBodyParts__CollisionBodyPart.MappedPartAnim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
