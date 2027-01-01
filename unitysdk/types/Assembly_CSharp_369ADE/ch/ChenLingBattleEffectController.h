#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8C9D0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xDC8BEE0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDC8BF30)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDC8C150)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xDC8BFC0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC8C210)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYPARTICLEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xDC8C260)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYLOOPPARTICLEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xDC8C4E0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_REMOVELOOPPARTICLEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xDC8C880)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79978u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectAudios = 0x18u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x20u;
    static constexpr ::std::size_t kField_m_LoopingEffects = 0x28u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8C9D0u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xDC8BEE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDC8BF30u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDC8C150u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC8BFC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC8C210u;
    static constexpr ::std::uintptr_t kRva_PlayParticleEffectByPath = 0xDC8C260u;
    static constexpr ::std::uintptr_t kRva_PlayLoopParticleEffectByPath = 0xDC8C4E0u;
    static constexpr ::std::uintptr_t kRva_RemoveLoopParticleEffectByPath = 0xDC8C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffectController_TypeDefinitionIndex = 79978u;
#pragma pack(push, 1)
class ChenLingBattleEffectController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::ChenLingBattleEffectController__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ChenLingBattle::ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_EffectAudios; // 0x18
    ::IONGFDBBCIF* m_PoolMgr; // 0x20
    ::Il2CppDictionary<::RPG::Client::ChenLingBattle::GridIndex*, ::RPG::Client::ChenLingBattle::ChenLingBattleParticleEffect*>* m_LoopingEffects; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::ChenLingBattleEffectController** StaticGet_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleEffectController**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleEffectController_TypeDefinitionIndex, 0x4160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xDC8BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::Transform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDC8BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDC8C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC8BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC8C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayParticleEffectByPath = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayParticleEffectByPath { static constexpr ::std::uintptr_t rva = 0xDC8C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayParticleEffectByPath"; using Fn = Fn_PlayParticleEffectByPath; };
    ::System::Void PlayParticleEffectByPath(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYPARTICLEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYPARTICLEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayLoopParticleEffectByPath = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayLoopParticleEffectByPath { static constexpr ::std::uintptr_t rva = 0xDC8C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLoopParticleEffectByPath"; using Fn = Fn_PlayLoopParticleEffectByPath; };
    ::System::Void PlayLoopParticleEffectByPath(::UnityEngine::Transform* a1, ::RPG::Client::ChenLingBattle::GridIndex* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYLOOPPARTICLEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_PLAYLOOPPARTICLEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveLoopParticleEffectByPath = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveLoopParticleEffectByPath { static constexpr ::std::uintptr_t rva = 0xDC8C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLoopParticleEffectByPath"; using Fn = Fn_RemoveLoopParticleEffectByPath; };
    ::System::Void RemoveLoopParticleEffectByPath(::UnityEngine::Transform* a1, ::RPG::Client::ChenLingBattle::GridIndex* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_REMOVELOOPPARTICLEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_REMOVELOOPPARTICLEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffectController) == 0x30, "ChenLingBattleEffectController size mismatch");
static_assert(offsetof(ChenLingBattleEffectController, m_EffectAudios) == 0x18, "ChenLingBattleEffectController.m_EffectAudios offset mismatch");
static_assert(offsetof(ChenLingBattleEffectController, m_PoolMgr) == 0x20, "ChenLingBattleEffectController.m_PoolMgr offset mismatch");
static_assert(offsetof(ChenLingBattleEffectController, m_LoopingEffects) == 0x28, "ChenLingBattleEffectController.m_LoopingEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
