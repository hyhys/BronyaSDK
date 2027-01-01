#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMESHSTATEPARAMSSET_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC6850)

namespace RPG::Client {
namespace offsets {
struct NavMeshStateParamsSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71790u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ObstacleSet = 0x18u;
    static constexpr ::std::size_t kField_LinkSet = 0x20u;
    static constexpr ::std::size_t kField_ActiveSurfaces = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC6850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshStateParamsSet_TypeDefinitionIndex = 71790u;
#pragma pack(push, 1)
class NavMeshStateParamsSet : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::RPG::Client::NavMeshObstacleParams*>* ObstacleSet; // 0x18
    ::Il2CppArray<::RPG::Client::NavMeshLinkParams*>* LinkSet; // 0x20
    ::Il2CppArray<::UnityEngine::AI::NavMeshSurface*>* ActiveSurfaces; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATEPARAMSSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATEPARAMSSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshStateParamsSet) == 0x30, "NavMeshStateParamsSet size mismatch");
static_assert(offsetof(NavMeshStateParamsSet, Name) == 0x10, "NavMeshStateParamsSet.Name offset mismatch");
static_assert(offsetof(NavMeshStateParamsSet, ObstacleSet) == 0x18, "NavMeshStateParamsSet.ObstacleSet offset mismatch");
static_assert(offsetof(NavMeshStateParamsSet, LinkSet) == 0x20, "NavMeshStateParamsSet.LinkSet offset mismatch");
static_assert(offsetof(NavMeshStateParamsSet, ActiveSurfaces) == 0x28, "NavMeshStateParamsSet.ActiveSurfaces offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
