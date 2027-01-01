#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_CTOR_OFFSET UNITYSDK_OFFSET(0xF92C6F0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_KILL_OFFSET UNITYSDK_OFFSET(0xF92BC80)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_INIT_OFFSET UNITYSDK_OFFSET(0xF92BD70)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GIEDGFFCBON_OFFSET UNITYSDK_OFFSET(0xF92BE30)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IOBNGKJNDCP_OFFSET UNITYSDK_OFFSET(0xF92BF10)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISHITTABLE_OFFSET UNITYSDK_OFFSET(0xF92C050)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISBOOMABLE_OFFSET UNITYSDK_OFFSET(0xF92C100)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ONHIT_OFFSET UNITYSDK_OFFSET(0xF92C190)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IJCCAJDIDGO_OFFSET UNITYSDK_OFFSET(0xF92C4E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_MDNCLDAFLLJ_OFFSET UNITYSDK_OFFSET(0xF92C530)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0xF92BD10)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_JMFJILBEPBG_OFFSET UNITYSDK_OFFSET(0xF92C580)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GET_BOSSSCORE_OFFSET UNITYSDK_OFFSET(0xF92C6D0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_SET_BOSSSCORE_OFFSET UNITYSDK_OFFSET(0xF92C6E0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Boss_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71877u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnHits = 0xD8u;
    static constexpr ::std::size_t kField_m_BossScore_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_OnBossHit = 0xE8u;
    static constexpr ::std::size_t kField_KLJBKJONKMO = 0xF0u;
    static constexpr ::std::size_t kField_HPEGMPIDEKB = 0xF4u;
    static constexpr ::std::size_t kField_EDPBILGFCFN = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92C6F0u;
    static constexpr ::std::uintptr_t kRva_Kill = 0xF92BC80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF92BD70u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_GIEDGFFCBON = 0xF92BE30u;
    static constexpr int kSlot_GIEDGFFCBON = 29;
    static constexpr ::std::uintptr_t kRva_IOBNGKJNDCP = 0xF92BF10u;
    static constexpr int kSlot_IOBNGKJNDCP = 17;
    static constexpr ::std::uintptr_t kRva_IsHittable = 0xF92C050u;
    static constexpr int kSlot_IsHittable = 9;
    static constexpr ::std::uintptr_t kRva_IsBoomable = 0xF92C100u;
    static constexpr int kSlot_IsBoomable = 10;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xF92C190u;
    static constexpr int kSlot_OnHit = 12;
    static constexpr ::std::uintptr_t kRva_IJCCAJDIDGO = 0xF92C4E0u;
    static constexpr int kSlot_IJCCAJDIDGO = 19;
    static constexpr ::std::uintptr_t kRva_MDNCLDAFLLJ = 0xF92C530u;
    static constexpr int kSlot_MDNCLDAFLLJ = 20;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0xF92BD10u;
    static constexpr int kSlot_HLFAPFCOBGJ = 21;
    static constexpr ::std::uintptr_t kRva_JMFJILBEPBG = 0xF92C580u;
    static constexpr int kSlot_JMFJILBEPBG = 14;
    static constexpr ::std::uintptr_t kRva_get_BossScore = 0xF92C6D0u;
    static constexpr ::std::uintptr_t kRva_set_BossScore = 0xF92C6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Boss_TypeDefinitionIndex = 71877u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_Boss : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* OnHits; // 0xD8
    ::System::Single m_BossScore_k_u_BackingField; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::System::Action* OnBossHit; // 0xE8
    ::System::Int32 KLJBKJONKMO; // 0xF0
    ::System::Int32 HPEGMPIDEKB; // 0xF4
    ::Il2CppList<::JNKPPLPLFOM*>* EDPBILGFCFN; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Kill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Kill { static constexpr ::std::uintptr_t rva = 0xF92BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Kill"; using Fn = Fn_Kill; };
    ::System::Void Kill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_KILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_KILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF92BD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GIEDGFFCBON = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GIEDGFFCBON { static constexpr ::std::uintptr_t rva = 0xF92BE30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GIEDGFFCBON"; using Fn = Fn_GIEDGFFCBON; };
    ::System::Void GIEDGFFCBON(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GIEDGFFCBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GIEDGFFCBON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIEDGFFCBON(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_IOBNGKJNDCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOBNGKJNDCP { static constexpr ::std::uintptr_t rva = 0xF92BF10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IOBNGKJNDCP"; using Fn = Fn_IOBNGKJNDCP; };
    ::System::Void IOBNGKJNDCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IOBNGKJNDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IOBNGKJNDCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOBNGKJNDCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IsHittable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHittable { static constexpr ::std::uintptr_t rva = 0xF92C050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsHittable"; using Fn = Fn_IsHittable; };
    ::System::Boolean IsHittable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISHITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISHITTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHittable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsBoomable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBoomable { static constexpr ::std::uintptr_t rva = 0xF92C100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsBoomable"; using Fn = Fn_IsBoomable; };
    ::System::Boolean IsBoomable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISBOOMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ISBOOMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBoomable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnHit = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xF92C190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Boolean OnHit(::UnityEngine::Vector3 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ONHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_ONHIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnHit(::UnityEngine::Vector3 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IJCCAJDIDGO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJCCAJDIDGO { static constexpr ::std::uintptr_t rva = 0xF92C4E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IJCCAJDIDGO"; using Fn = Fn_IJCCAJDIDGO; };
    ::System::Boolean IJCCAJDIDGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IJCCAJDIDGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_IJCCAJDIDGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJCCAJDIDGO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_MDNCLDAFLLJ = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDNCLDAFLLJ { static constexpr ::std::uintptr_t rva = 0xF92C530u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MDNCLDAFLLJ"; using Fn = Fn_MDNCLDAFLLJ; };
    ::System::Boolean MDNCLDAFLLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_MDNCLDAFLLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_MDNCLDAFLLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MDNCLDAFLLJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0xF92BD10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLFAPFCOBGJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_JMFJILBEPBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMFJILBEPBG { static constexpr ::std::uintptr_t rva = 0xF92C580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JMFJILBEPBG"; using Fn = Fn_JMFJILBEPBG; };
    ::System::Void JMFJILBEPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_JMFJILBEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_JMFJILBEPBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFJILBEPBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BossScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossScore { static constexpr ::std::uintptr_t rva = 0xF92C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossScore"; using Fn = Fn_get_BossScore; };
    ::System::Single get_BossScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GET_BOSSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_GET_BOSSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BossScore { static constexpr ::std::uintptr_t rva = 0xF92C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossScore"; using Fn = Fn_set_BossScore; };
    ::System::Void set_BossScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_SET_BOSSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_BOSS_SET_BOSSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Boss) == 0x100, "WolfBroGunPlayTarget_Boss size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, OnHits) == 0xD8, "WolfBroGunPlayTarget_Boss.OnHits offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, m_BossScore_k_u_BackingField) == 0xE0, "WolfBroGunPlayTarget_Boss.m_BossScore_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, OnBossHit) == 0xE8, "WolfBroGunPlayTarget_Boss.OnBossHit offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, KLJBKJONKMO) == 0xF0, "WolfBroGunPlayTarget_Boss.KLJBKJONKMO offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, HPEGMPIDEKB) == 0xF4, "WolfBroGunPlayTarget_Boss.HPEGMPIDEKB offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Boss, EDPBILGFCFN) == 0xF8, "WolfBroGunPlayTarget_Boss.EDPBILGFCFN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
