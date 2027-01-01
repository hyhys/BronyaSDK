#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARTICLESYSTEMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9CAA0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARENTALPHA_OFFSET UNITYSDK_OFFSET(0xEE9B5D0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_ADDCHILDGROUP_OFFSET UNITYSDK_OFFSET(0xEE9BDB0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_REMOVECHILDGROUP_OFFSET UNITYSDK_OFFSET(0xEE9BD40)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARTICLECOLORALPHA_OFFSET UNITYSDK_OFFSET(0xEE9B540)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_START_OFFSET UNITYSDK_OFFSET(0xEE9BFA0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE9C8E0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE9C9F0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xEE9BFF0)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_ONALPHACHANGE_OFFSET UNITYSDK_OFFSET(0xEE9C530)
#define RPG_CLIENT_PARTICLESYSTEMGROUP_GET_TARGETALPHA_OFFSET UNITYSDK_OFFSET(0xEE9BF50)

namespace RPG::Client {
namespace offsets {
struct ParticleSystemGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72168u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreParentGroups = 0x18u;
    static constexpr ::std::size_t kField_m_TargetAlpha = 0x1Cu;
    static constexpr ::std::size_t kField_m_PreAlpha = 0x20u;
    static constexpr ::std::size_t kField_m_ParentAlpha = 0x24u;
    static constexpr ::std::size_t kField_m_ParentAlphaDirty = 0x28u;
    static constexpr ::std::size_t kField_m_ChildParticleSystemGroups = 0x30u;
    static constexpr ::std::size_t kField_m_CachedParticleSystemRenderer = 0x38u;
    static constexpr ::std::size_t kField_m_ChildParticleSystemChildGroups = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9CAA0u;
    static constexpr ::std::uintptr_t kRva_SetParentAlpha = 0xEE9B5D0u;
    static constexpr ::std::uintptr_t kRva_AddChildGroup = 0xEE9BDB0u;
    static constexpr ::std::uintptr_t kRva_RemoveChildGroup = 0xEE9BD40u;
    static constexpr ::std::uintptr_t kRva_SetParticleColorAlpha = 0xEE9B540u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEE9BFA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE9C8E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE9C9F0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEE9BFF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAlphaChange = 0xEE9C530u;
    static constexpr ::std::uintptr_t kRva_get_TargetAlpha = 0xEE9BF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemGroup_TypeDefinitionIndex = 72168u;
#pragma pack(push, 1)
class ParticleSystemGroup : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IgnoreParentGroups; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_TargetAlpha; // 0x1C
    ::System::Single m_PreAlpha; // 0x20
    ::System::Single m_ParentAlpha; // 0x24
    ::System::Boolean m_ParentAlphaDirty; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::RPG::Client::ParticleSystemGroup*>* m_ChildParticleSystemGroups; // 0x30
    ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* m_CachedParticleSystemRenderer; // 0x38
    ::Il2CppList<::RPG::Client::ParticleSystemChildGroup*>* m_ChildParticleSystemChildGroups; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParentAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetParentAlpha { static constexpr ::std::uintptr_t rva = 0xEE9B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentAlpha"; using Fn = Fn_SetParentAlpha; };
    ::System::Void SetParentAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARENTALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARENTALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChildGroup = ::System::Void (*)(void*, ::RPG::Client::ParticleSystemChildGroup*, const ::MethodInfo*);
    struct Hook_AddChildGroup { static constexpr ::std::uintptr_t rva = 0xEE9BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChildGroup"; using Fn = Fn_AddChildGroup; };
    ::System::Void AddChildGroup(::RPG::Client::ParticleSystemChildGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_ADDCHILDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParticleSystemChildGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_ADDCHILDGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveChildGroup = ::System::Void (*)(void*, ::RPG::Client::ParticleSystemChildGroup*, const ::MethodInfo*);
    struct Hook_RemoveChildGroup { static constexpr ::std::uintptr_t rva = 0xEE9BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChildGroup"; using Fn = Fn_RemoveChildGroup; };
    ::System::Void RemoveChildGroup(::RPG::Client::ParticleSystemChildGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_REMOVECHILDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParticleSystemChildGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_REMOVECHILDGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleColorAlpha = ::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetParticleColorAlpha { static constexpr ::std::uintptr_t rva = 0xEE9B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleColorAlpha"; using Fn = Fn_SetParticleColorAlpha; };
    static ::System::Void SetParticleColorAlpha(::UnityEngine::ParticleSystemRenderer* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARTICLECOLORALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_SETPARTICLECOLORALPHA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEE9BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE9C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE9C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEE9BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAlphaChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAlphaChange { static constexpr ::std::uintptr_t rva = 0xEE9C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAlphaChange"; using Fn = Fn_m_OnAlphaChange; };
    ::System::Void m_OnAlphaChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_ONALPHACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_ONALPHACHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAlpha { static constexpr ::std::uintptr_t rva = 0xEE9BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAlpha"; using Fn = Fn_get_TargetAlpha; };
    ::System::Single get_TargetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMGROUP_GET_TARGETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMGROUP_GET_TARGETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemGroup) == 0x48, "ParticleSystemGroup size mismatch");
static_assert(offsetof(ParticleSystemGroup, m_IgnoreParentGroups) == 0x18, "ParticleSystemGroup.m_IgnoreParentGroups offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_TargetAlpha) == 0x1C, "ParticleSystemGroup.m_TargetAlpha offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_PreAlpha) == 0x20, "ParticleSystemGroup.m_PreAlpha offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_ParentAlpha) == 0x24, "ParticleSystemGroup.m_ParentAlpha offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_ParentAlphaDirty) == 0x28, "ParticleSystemGroup.m_ParentAlphaDirty offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_ChildParticleSystemGroups) == 0x30, "ParticleSystemGroup.m_ChildParticleSystemGroups offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_CachedParticleSystemRenderer) == 0x38, "ParticleSystemGroup.m_CachedParticleSystemRenderer offset mismatch");
static_assert(offsetof(ParticleSystemGroup, m_ChildParticleSystemChildGroups) == 0x40, "ParticleSystemGroup.m_ChildParticleSystemChildGroups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
