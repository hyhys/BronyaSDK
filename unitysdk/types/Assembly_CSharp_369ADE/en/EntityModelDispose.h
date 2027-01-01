#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMODELDISPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0xFAE3150)

namespace RPG::GameCore {
namespace offsets {
struct EntityModelDispose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnityGo = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAE3150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityModelDispose_TypeDefinitionIndex = 59553u;
#pragma pack(push, 1)
class EntityModelDispose : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* UnityGo; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAE3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMODELDISPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMODELDISPOSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityModelDispose) == 0x20, "EntityModelDispose size mismatch");
static_assert(offsetof(EntityModelDispose, UnityGo) == 0x10, "EntityModelDispose.UnityGo offset mismatch");
static_assert(offsetof(EntityModelDispose, Entity) == 0x18, "EntityModelDispose.Entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
