#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCENMJEPKMP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CONESPHERETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE74000)
#define RPG_CLIENT_CONESPHERETRIGGER_GET_PATTERN_OFFSET UNITYSDK_OFFSET(0xDE73650)
#define RPG_CLIENT_CONESPHERETRIGGER_INIT_OFFSET UNITYSDK_OFFSET(0xDE736A0)
#define RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANS_OFFSET UNITYSDK_OFFSET(0xDE73880)
#define RPG_CLIENT_CONESPHERETRIGGER_FOLLOWCHANGE_OFFSET UNITYSDK_OFFSET(0xDE73B30)
#define RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANSWHENFOLLOW_OFFSET UNITYSDK_OFFSET(0xDE73CA0)
#define RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xDE73EA0)
#define RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xDE73F50)

namespace RPG::Client {
namespace offsets {
struct ConeSphereTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62958u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFollowing = 0x18u;
    static constexpr ::std::size_t kField_IsHitalbe = 0x19u;
    static constexpr ::std::size_t kField_MHINJGKOAOO = 0x20u;
    static constexpr ::std::size_t kField_PMCNGKGAGHH = 0x28u;
    static constexpr ::std::size_t kField_HKPKGJNFEDK = 0x30u;
    static constexpr ::std::size_t kField_MEMMLNBHMHA = 0x38u;
    static constexpr ::std::size_t kField_MECMIGFMJCL = 0x40u;
    static constexpr ::std::size_t kField_PNJEPPDLNJO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE74000u;
    static constexpr ::std::uintptr_t kRva_get_Pattern = 0xDE73650u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE736A0u;
    static constexpr ::std::uintptr_t kRva_SyncLightConeTrans = 0xDE73880u;
    static constexpr ::std::uintptr_t kRva_FollowChange = 0xDE73B30u;
    static constexpr ::std::uintptr_t kRva_SyncLightConeTransWhenFollow = 0xDE73CA0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xDE73EA0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xDE73F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConeSphereTrigger_TypeDefinitionIndex = 62958u;
#pragma pack(push, 1)
class ConeSphereTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using TriggerPattern = ::RPG::Client::ConeSphereTrigger__TriggerPattern;
    ::System::Boolean IsFollowing; // 0x18
    ::System::Boolean IsHitalbe; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::MeshCollider* MHINJGKOAOO; // 0x20
    ::RPG::Client::ConeCollider* PMCNGKGAGHH; // 0x28
    ::UnityEngine::SphereCollider* HKPKGJNFEDK; // 0x30
    ::UnityEngine::Transform* MEMMLNBHMHA; // 0x38
    ::System::Single MECMIGFMJCL; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::AGICAGILHJI* PNJEPPDLNJO; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE74000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pattern = ::RPG::Client::ConeSphereTrigger__TriggerPattern (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pattern { static constexpr ::std::uintptr_t rva = 0xDE73650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pattern"; using Fn = Fn_get_Pattern; };
    ::RPG::Client::ConeSphereTrigger__TriggerPattern get_Pattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_GET_PATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConeSphereTrigger__TriggerPattern (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_GET_PATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::AGICAGILHJI*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE736A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::AGICAGILHJI* a1, ::UnityEngine::Transform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGICAGILHJI*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncLightConeTrans = ::System::Void (*)(void*, ::BCENMJEPKMP, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_SyncLightConeTrans { static constexpr ::std::uintptr_t rva = 0xDE73880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLightConeTrans"; using Fn = Fn_SyncLightConeTrans; };
    ::System::Void SyncLightConeTrans(::BCENMJEPKMP a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCENMJEPKMP, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FollowChange = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FollowChange { static constexpr ::std::uintptr_t rva = 0xDE73B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FollowChange"; using Fn = Fn_FollowChange; };
    ::System::Void FollowChange(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_FOLLOWCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_FOLLOWCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLightConeTransWhenFollow = ::System::Void (*)(void*, ::BCENMJEPKMP, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncLightConeTransWhenFollow { static constexpr ::std::uintptr_t rva = 0xDE73CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLightConeTransWhenFollow"; using Fn = Fn_SyncLightConeTransWhenFollow; };
    ::System::Void SyncLightConeTransWhenFollow(::BCENMJEPKMP a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANSWHENFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCENMJEPKMP, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_SYNCLIGHTCONETRANSWHENFOLLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xDE73EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xDE73F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONESPHERETRIGGER_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConeSphereTrigger) == 0x50, "ConeSphereTrigger size mismatch");
static_assert(offsetof(ConeSphereTrigger, IsFollowing) == 0x18, "ConeSphereTrigger.IsFollowing offset mismatch");
static_assert(offsetof(ConeSphereTrigger, IsHitalbe) == 0x19, "ConeSphereTrigger.IsHitalbe offset mismatch");
static_assert(offsetof(ConeSphereTrigger, MHINJGKOAOO) == 0x20, "ConeSphereTrigger.MHINJGKOAOO offset mismatch");
static_assert(offsetof(ConeSphereTrigger, PMCNGKGAGHH) == 0x28, "ConeSphereTrigger.PMCNGKGAGHH offset mismatch");
static_assert(offsetof(ConeSphereTrigger, HKPKGJNFEDK) == 0x30, "ConeSphereTrigger.HKPKGJNFEDK offset mismatch");
static_assert(offsetof(ConeSphereTrigger, MEMMLNBHMHA) == 0x38, "ConeSphereTrigger.MEMMLNBHMHA offset mismatch");
static_assert(offsetof(ConeSphereTrigger, MECMIGFMJCL) == 0x40, "ConeSphereTrigger.MECMIGFMJCL offset mismatch");
static_assert(offsetof(ConeSphereTrigger, PNJEPPDLNJO) == 0x48, "ConeSphereTrigger.PNJEPPDLNJO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
