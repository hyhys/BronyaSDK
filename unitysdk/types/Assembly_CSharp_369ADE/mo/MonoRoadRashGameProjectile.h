#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProjectileAutoEffectConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileHitEffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0xF34D3B0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF34CB00)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xF34CB90)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xF34CBA0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF34CBB0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF34CBC0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BIND_OFFSET UNITYSDK_OFFSET(0xF34CBD0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_UNBIND_OFFSET UNITYSDK_OFFSET(0xF34D0F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_FORCEUPDATEAUTOEFFECTFOLLOW_OFFSET UNITYSDK_OFFSET(0xF34D280)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_EDNLPGPKMDD_OFFSET UNITYSDK_OFFSET(0xF34CC40)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BLBONPKKHFI_OFFSET UNITYSDK_OFFSET(0xF34D140)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79433u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxSpeed = 0x18u;
    static constexpr ::std::size_t kField_MinTravelTime = 0x1Cu;
    static constexpr ::std::size_t kField_DelayFallDuration = 0x20u;
    static constexpr ::std::size_t kField_TargetLockDuration = 0x24u;
    static constexpr ::std::size_t kField_TravelProgressCurve = 0x28u;
    static constexpr ::std::size_t kField_HitEffectConfig = 0x30u;
    static constexpr ::std::size_t kField_AutoEffectConfig = 0x50u;
    static constexpr ::std::size_t kField_Root = 0x88u;
    static constexpr ::std::size_t kField_m_BindEntity_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_PAHADHFMOBA = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34D3B0u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF34CB00u;
    static constexpr int kSlot_CollectAllRefAssetPath = 4;
    static constexpr ::std::uintptr_t kRva_get_BindEntity = 0xF34CB90u;
    static constexpr ::std::uintptr_t kRva_set_BindEntity = 0xF34CBA0u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xF34CBB0u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0xF34CBC0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF34CBD0u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xF34D0F0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateAutoEffectFollow = 0xF34D280u;
    static constexpr ::std::uintptr_t kRva_EDNLPGPKMDD = 0xF34CC40u;
    static constexpr ::std::uintptr_t kRva_BLBONPKKHFI = 0xF34D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameProjectile_TypeDefinitionIndex = 79433u;
#pragma pack(push, 1)
class MonoRoadRashGameProjectile : public ::UnityEngine::MonoBehaviour {
public:
    using m_CollectAllRefAssetPath_d_u_8 = ::RPG::Client::RoadRash::MonoRoadRashGameProjectile__m_CollectAllRefAssetPath_d_u_8;
    ::System::Single MaxSpeed; // 0x18
    ::System::Single MinTravelTime; // 0x1C
    ::System::Single DelayFallDuration; // 0x20
    ::System::Single TargetLockDuration; // 0x24
    ::UnityEngine::AnimationCurve* TravelProgressCurve; // 0x28
    ::RPG::Client::LittleGame::RoadRash::ProjectileHitEffectConfig HitEffectConfig; // 0x30
    ::RPG::Client::RoadRash::ProjectileAutoEffectConfig AutoEffectConfig; // 0x50
    ::UnityEngine::Transform* Root; // 0x88
    ::GHMGGIHEHJE* m_BindEntity_k_u_BackingField; // 0x90
    ::KPDKCEAFBHI* m_Services_k_u_BackingField; // 0x98
    ::System::UInt32 PAHADHFMOBA; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF34CB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BindEntity = ::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindEntity { static constexpr ::std::uintptr_t rva = 0xF34CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindEntity"; using Fn = Fn_get_BindEntity; };
    ::GHMGGIHEHJE* get_BindEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_BINDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_BINDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BindEntity = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_set_BindEntity { static constexpr ::std::uintptr_t rva = 0xF34CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BindEntity"; using Fn = Fn_set_BindEntity; };
    ::System::Void set_BindEntity(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_BINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_BINDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xF34CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::KPDKCEAFBHI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0xF34CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::KPDKCEAFBHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF34CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::GHMGGIHEHJE* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xF34D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_UNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdateAutoEffectFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateAutoEffectFollow { static constexpr ::std::uintptr_t rva = 0xF34D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateAutoEffectFollow"; using Fn = Fn_ForceUpdateAutoEffectFollow; };
    ::System::Void ForceUpdateAutoEffectFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_FORCEUPDATEAUTOEFFECTFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_FORCEUPDATEAUTOEFFECTFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDNLPGPKMDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDNLPGPKMDD { static constexpr ::std::uintptr_t rva = 0xF34CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNLPGPKMDD"; using Fn = Fn_EDNLPGPKMDD; };
    ::System::Void EDNLPGPKMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_EDNLPGPKMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_EDNLPGPKMDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBONPKKHFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLBONPKKHFI { static constexpr ::std::uintptr_t rva = 0xF34D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBONPKKHFI"; using Fn = Fn_BLBONPKKHFI; };
    ::System::Void BLBONPKKHFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BLBONPKKHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPROJECTILE_BLBONPKKHFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameProjectile) == 0xA8, "MonoRoadRashGameProjectile size mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, MaxSpeed) == 0x18, "MonoRoadRashGameProjectile.MaxSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, MinTravelTime) == 0x1C, "MonoRoadRashGameProjectile.MinTravelTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, DelayFallDuration) == 0x20, "MonoRoadRashGameProjectile.DelayFallDuration offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, TargetLockDuration) == 0x24, "MonoRoadRashGameProjectile.TargetLockDuration offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, TravelProgressCurve) == 0x28, "MonoRoadRashGameProjectile.TravelProgressCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, HitEffectConfig) == 0x30, "MonoRoadRashGameProjectile.HitEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, AutoEffectConfig) == 0x50, "MonoRoadRashGameProjectile.AutoEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, Root) == 0x88, "MonoRoadRashGameProjectile.Root offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, m_BindEntity_k_u_BackingField) == 0x90, "MonoRoadRashGameProjectile.m_BindEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, m_Services_k_u_BackingField) == 0x98, "MonoRoadRashGameProjectile.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoRoadRashGameProjectile, PAHADHFMOBA) == 0xA0, "MonoRoadRashGameProjectile.PAHADHFMOBA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
