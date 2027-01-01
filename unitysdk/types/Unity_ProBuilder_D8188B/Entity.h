#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EntityType.h"

#define UNITYENGINE_PROBUILDER_ENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x21380E70)
#define UNITYENGINE_PROBUILDER_ENTITY_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x21380DB0)
#define UNITYENGINE_PROBUILDER_ENTITY_AWAKE_OFFSET UNITYSDK_OFFSET(0x21380DC0)
#define UNITYENGINE_PROBUILDER_ENTITY_SETENTITY_OFFSET UNITYSDK_OFFSET(0x21380E60)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Entity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46259u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntityType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21380E70u;
    static constexpr ::std::uintptr_t kRva_get_entityType = 0x21380DB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21380DC0u;
    static constexpr ::std::uintptr_t kRva_SetEntity = 0x21380E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Entity_TypeDefinitionIndex = 46259u;
#pragma pack(push, 1)
class Entity : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ProBuilder::EntityType m_EntityType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21380E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_entityType = ::UnityEngine::ProBuilder::EntityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_entityType { static constexpr ::std::uintptr_t rva = 0x21380DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_entityType"; using Fn = Fn_get_entityType; };
    ::UnityEngine::ProBuilder::EntityType get_entityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITY_GET_ENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::EntityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITY_GET_ENTITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21380DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEntity = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::EntityType, const ::MethodInfo*);
    struct Hook_SetEntity { static constexpr ::std::uintptr_t rva = 0x21380E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntity"; using Fn = Fn_SetEntity; };
    ::System::Void SetEntity(::UnityEngine::ProBuilder::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITY_SETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITY_SETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Entity) == 0x20, "Entity size mismatch");
static_assert(offsetof(Entity, m_EntityType) == 0x18, "Entity.m_EntityType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
