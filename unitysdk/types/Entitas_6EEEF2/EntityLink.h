#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ENTITAS_UNITY_ENTITYLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9C6D0)
#define ENTITAS_UNITY_ENTITYLINK_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17E9C1F0)
#define ENTITAS_UNITY_ENTITYLINK_LINK_OFFSET UNITYSDK_OFFSET(0x17E9C200)
#define ENTITAS_UNITY_ENTITYLINK_UNLINK_OFFSET UNITYSDK_OFFSET(0x17E9C3A0)
#define ENTITAS_UNITY_ENTITYLINK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E9C500)
#define ENTITAS_UNITY_ENTITYLINK_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x17E9C650)
#define ENTITAS_UNITY_ENTITYLINK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17E9C660)

namespace Entitas::Unity {
namespace offsets {
struct EntityLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__entity = 0x18u;
    static constexpr ::std::size_t kField__applicationIsQuitting = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9C6D0u;
    static constexpr ::std::uintptr_t kRva_get_entity = 0x17E9C1F0u;
    static constexpr ::std::uintptr_t kRva_Link = 0x17E9C200u;
    static constexpr ::std::uintptr_t kRva_Unlink = 0x17E9C3A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E9C500u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x17E9C650u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17E9C660u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLink_TypeDefinitionIndex = 10204u;
#pragma pack(push, 1)
class EntityLink : public ::UnityEngine::MonoBehaviour {
public:
    ::Entitas::IEntity* _entity; // 0x18
    ::System::Boolean _applicationIsQuitting; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_entity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_entity { static constexpr ::std::uintptr_t rva = 0x17E9C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_entity"; using Fn = Fn_get_entity; };
    ::Entitas::IEntity* get_entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Link = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Link { static constexpr ::std::uintptr_t rva = 0x17E9C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Link"; using Fn = Fn_Link; };
    ::System::Void Link(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_LINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_LINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unlink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unlink { static constexpr ::std::uintptr_t rva = 0x17E9C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlink"; using Fn = Fn_Unlink; };
    ::System::Void Unlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_UNLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_UNLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E9C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x17E9C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17E9C660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNITY_ENTITYLINK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNITY_ENTITYLINK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLink) == 0x28, "EntityLink size mismatch");
static_assert(offsetof(EntityLink, _entity) == 0x18, "EntityLink._entity offset mismatch");
static_assert(offsetof(EntityLink, _applicationIsQuitting) == 0x20, "EntityLink._applicationIsQuitting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::Unity
