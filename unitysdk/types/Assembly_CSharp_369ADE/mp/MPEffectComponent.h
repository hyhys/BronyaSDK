#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MPEFFECTCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE90BAE0)
#define RPG_CLIENT_MPEFFECTCOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE90B120)
#define RPG_CLIENT_MPEFFECTCOMPONENT_PLAYINCREASEEFFECT_OFFSET UNITYSDK_OFFSET(0xE90B2E0)
#define RPG_CLIENT_MPEFFECTCOMPONENT_PLAYDECREASEEFFECT_OFFSET UNITYSDK_OFFSET(0xE90B6E0)
#define RPG_CLIENT_MPEFFECTCOMPONENT_TRYADDEFFECT_OFFSET UNITYSDK_OFFSET(0xE90B500)
#define RPG_CLIENT_MPEFFECTCOMPONENT_SYNCLOADRESOURCETO_OFFSET UNITYSDK_OFFSET(0xE90B900)
#define RPG_CLIENT_MPEFFECTCOMPONENT_UNLOADRESOURCES_OFFSET UNITYSDK_OFFSET(0xE90B170)

namespace RPG::Client {
namespace offsets {
struct MPEffectComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75865u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x18u;
    static constexpr ::std::size_t kField_m_IsIncreaseAttached = 0x20u;
    static constexpr ::std::size_t kField_m_IsDecreaseAttached = 0x21u;
    static constexpr ::std::size_t kField_m_PathToAssetRef = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE90BAE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE90B120u;
    static constexpr ::std::uintptr_t kRva_PlayIncreaseEffect = 0xE90B2E0u;
    static constexpr ::std::uintptr_t kRva_PlayDecreaseEffect = 0xE90B6E0u;
    static constexpr ::std::uintptr_t kRva_TryAddEffect = 0xE90B500u;
    static constexpr ::std::uintptr_t kRva_SyncLoadResourceTo = 0xE90B900u;
    static constexpr ::std::uintptr_t kRva_UnloadResources = 0xE90B170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPEffectComponent_TypeDefinitionIndex = 75865u;
#pragma pack(push, 1)
class MPEffectComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_Path; // 0x18
    ::System::Boolean m_IsIncreaseAttached; // 0x20
    ::System::Boolean m_IsDecreaseAttached; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* m_PathToAssetRef; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE90BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE90B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayIncreaseEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayIncreaseEffect { static constexpr ::std::uintptr_t rva = 0xE90B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayIncreaseEffect"; using Fn = Fn_PlayIncreaseEffect; };
    ::System::Void PlayIncreaseEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_PLAYINCREASEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_PLAYINCREASEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDecreaseEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayDecreaseEffect { static constexpr ::std::uintptr_t rva = 0xE90B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDecreaseEffect"; using Fn = Fn_PlayDecreaseEffect; };
    ::System::Void PlayDecreaseEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_PLAYDECREASEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_PLAYDECREASEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAddEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryAddEffect { static constexpr ::std::uintptr_t rva = 0xE90B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddEffect"; using Fn = Fn_TryAddEffect; };
    ::System::Void TryAddEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_TRYADDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_TRYADDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLoadResourceTo = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SyncLoadResourceTo { static constexpr ::std::uintptr_t rva = 0xE90B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadResourceTo"; using Fn = Fn_SyncLoadResourceTo; };
    ::System::Void SyncLoadResourceTo(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_SYNCLOADRESOURCETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_SYNCLOADRESOURCETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadResources { static constexpr ::std::uintptr_t rva = 0xE90B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadResources"; using Fn = Fn_UnloadResources; };
    ::System::Void UnloadResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPEFFECTCOMPONENT_UNLOADRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPEFFECTCOMPONENT_UNLOADRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPEffectComponent) == 0x30, "MPEffectComponent size mismatch");
static_assert(offsetof(MPEffectComponent, m_Path) == 0x18, "MPEffectComponent.m_Path offset mismatch");
static_assert(offsetof(MPEffectComponent, m_IsIncreaseAttached) == 0x20, "MPEffectComponent.m_IsIncreaseAttached offset mismatch");
static_assert(offsetof(MPEffectComponent, m_IsDecreaseAttached) == 0x21, "MPEffectComponent.m_IsDecreaseAttached offset mismatch");
static_assert(offsetof(MPEffectComponent, m_PathToAssetRef) == 0x28, "MPEffectComponent.m_PathToAssetRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
