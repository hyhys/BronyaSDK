#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_UNITY_ENTITYLINKEXTENSION_GETENTITYLINK_OFFSET UNITYSDK_OFFSET(0x17E9C6E0)
#define ENTITAS_UNITY_ENTITYLINKEXTENSION_LINK_OFFSET UNITYSDK_OFFSET(0x17E9C780)
#define ENTITAS_UNITY_ENTITYLINKEXTENSION_UNLINK_OFFSET UNITYSDK_OFFSET(0x17E9C8A0)

namespace Entitas::Unity {
namespace offsets {
struct EntityLinkExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetEntityLink = 0x17E9C6E0u;
    static constexpr ::std::uintptr_t kRva_Link = 0x17E9C780u;
    static constexpr ::std::uintptr_t kRva_Unlink = 0x17E9C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLinkExtension_TypeDefinitionIndex = 10205u;
#pragma pack(push, 1)
class EntityLinkExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetEntityLink = ::Entitas::Unity::EntityLink* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetEntityLink { static constexpr ::std::uintptr_t rva = 0x17E9C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityLink"; using Fn = Fn_GetEntityLink; };
    static ::Entitas::Unity::EntityLink* GetEntityLink(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINKEXTENSION_GETENTITYLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::Unity::EntityLink* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINKEXTENSION_GETENTITYLINK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Link = ::Entitas::Unity::EntityLink* (*)(::UnityEngine::GameObject*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Link { static constexpr ::std::uintptr_t rva = 0x17E9C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Link"; using Fn = Fn_Link; };
    static ::Entitas::Unity::EntityLink* Link(::UnityEngine::GameObject* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINKEXTENSION_LINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::Unity::EntityLink* (*)(::UnityEngine::GameObject*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINKEXTENSION_LINK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Unlink = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Unlink { static constexpr ::std::uintptr_t rva = 0x17E9C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlink"; using Fn = Fn_Unlink; };
    static ::System::Void Unlink(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINKEXTENSION_UNLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINKEXTENSION_UNLINK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLinkExtension) == 0x10, "EntityLinkExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::Unity
