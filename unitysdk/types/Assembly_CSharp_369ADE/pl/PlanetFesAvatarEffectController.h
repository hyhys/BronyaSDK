#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8C2C0)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_GET_OFFSET UNITYSDK_OFFSET(0xEF8B410)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEF8B4A0)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF8B6F0)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARAPPEAREFFECT_OFFSET UNITYSDK_OFFSET(0xEF8B740)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARGENBUFFEFFECT_OFFSET UNITYSDK_OFFSET(0xEF8B9E0)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARLEVELUPEFFECT_OFFSET UNITYSDK_OFFSET(0xEF8BC80)
#define RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATAREMOJIEFFECT_OFFSET UNITYSDK_OFFSET(0xEF8BF20)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectConfig = 0x18u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8C2C0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEF8B410u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF8B4A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF8B6F0u;
    static constexpr ::std::uintptr_t kRva_ShowAvatarAppearEffect = 0xEF8B740u;
    static constexpr ::std::uintptr_t kRva_ShowAvatarGenBuffEffect = 0xEF8B9E0u;
    static constexpr ::std::uintptr_t kRva_ShowAvatarLevelUpEffect = 0xEF8BC80u;
    static constexpr ::std::uintptr_t kRva_ShowAvatarEmojiEffect = 0xEF8BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEffectController_TypeDefinitionIndex = 69603u;
#pragma pack(push, 1)
class PlanetFesAvatarEffectController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::PlanetFesAvatarEffectController__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::PlanetFesAvatarEffectController__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::PlanetFesAvatarEffectController__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::PlanetFesAvatarEffectController__u_u_c_u_DisplayClass6_0;
    ::RPG::GameCore::PlanetFesAvatarEmojiEffectConfig* m_EffectConfig; // 0x18
    ::IONGFDBBCIF* m_PoolMgr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::PlanetFesAvatarEffectController* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEF8B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::PlanetFesAvatarEffectController* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarEffectController* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF8B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF8B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAvatarAppearEffect = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowAvatarAppearEffect { static constexpr ::std::uintptr_t rva = 0xEF8B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAvatarAppearEffect"; using Fn = Fn_ShowAvatarAppearEffect; };
    ::System::Void ShowAvatarAppearEffect(::System::Single a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARAPPEAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARAPPEAREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAvatarGenBuffEffect = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowAvatarGenBuffEffect { static constexpr ::std::uintptr_t rva = 0xEF8B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAvatarGenBuffEffect"; using Fn = Fn_ShowAvatarGenBuffEffect; };
    ::System::Void ShowAvatarGenBuffEffect(::System::Single a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARGENBUFFEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARGENBUFFEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAvatarLevelUpEffect = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowAvatarLevelUpEffect { static constexpr ::std::uintptr_t rva = 0xEF8BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAvatarLevelUpEffect"; using Fn = Fn_ShowAvatarLevelUpEffect; };
    ::System::Void ShowAvatarLevelUpEffect(::System::Single a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARLEVELUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATARLEVELUPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAvatarEmojiEffect = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowAvatarEmojiEffect { static constexpr ::std::uintptr_t rva = 0xEF8BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAvatarEmojiEffect"; using Fn = Fn_ShowAvatarEmojiEffect; };
    ::System::Void ShowAvatarEmojiEffect(::System::UInt32 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATAREMOJIEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREFFECTCONTROLLER_SHOWAVATAREMOJIEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEffectController) == 0x28, "PlanetFesAvatarEffectController size mismatch");
static_assert(offsetof(PlanetFesAvatarEffectController, m_EffectConfig) == 0x18, "PlanetFesAvatarEffectController.m_EffectConfig offset mismatch");
static_assert(offsetof(PlanetFesAvatarEffectController, m_PoolMgr) == 0x20, "PlanetFesAvatarEffectController.m_PoolMgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
