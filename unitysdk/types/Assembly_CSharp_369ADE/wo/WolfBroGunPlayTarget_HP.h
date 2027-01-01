#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_CTOR_OFFSET UNITYSDK_OFFSET(0xF92E0E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_INIT_OFFSET UNITYSDK_OFFSET(0xF92D9E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_GIEDGFFCBON_OFFSET UNITYSDK_OFFSET(0xF92DAA0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISHITTABLE_OFFSET UNITYSDK_OFFSET(0xF92DB80)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISBOOMABLE_OFFSET UNITYSDK_OFFSET(0xF92DC30)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONHIT_OFFSET UNITYSDK_OFFSET(0xF92DCC0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONLOSSHP_OFFSET UNITYSDK_OFFSET(0xF92E0A0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_HP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71883u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HP = 0xD8u;
    static constexpr ::std::size_t kField_OnHits = 0xE0u;
    static constexpr ::std::size_t kField_KLJBKJONKMO = 0xE8u;
    static constexpr ::std::size_t kField_HPEGMPIDEKB = 0xECu;
    static constexpr ::std::size_t kField_EDPBILGFCFN = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92E0E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF92D9E0u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_GIEDGFFCBON = 0xF92DAA0u;
    static constexpr int kSlot_GIEDGFFCBON = 29;
    static constexpr ::std::uintptr_t kRva_IsHittable = 0xF92DB80u;
    static constexpr int kSlot_IsHittable = 9;
    static constexpr ::std::uintptr_t kRva_IsBoomable = 0xF92DC30u;
    static constexpr int kSlot_IsBoomable = 10;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xF92DCC0u;
    static constexpr int kSlot_OnHit = 12;
    static constexpr ::std::uintptr_t kRva_OnLossHP = 0xF92E0A0u;
    static constexpr int kSlot_OnLossHP = 31;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_HP_TypeDefinitionIndex = 71883u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_HP : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    ::System::UInt32 HP; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* OnHits; // 0xE0
    ::System::Int32 KLJBKJONKMO; // 0xE8
    ::System::Int32 HPEGMPIDEKB; // 0xEC
    ::Il2CppList<::JNKPPLPLFOM*>* EDPBILGFCFN; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF92D9E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GIEDGFFCBON = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GIEDGFFCBON { static constexpr ::std::uintptr_t rva = 0xF92DAA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GIEDGFFCBON"; using Fn = Fn_GIEDGFFCBON; };
    ::System::Void GIEDGFFCBON(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_GIEDGFFCBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_GIEDGFFCBON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIEDGFFCBON(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_IsHittable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHittable { static constexpr ::std::uintptr_t rva = 0xF92DB80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsHittable"; using Fn = Fn_IsHittable; };
    ::System::Boolean IsHittable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISHITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISHITTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHittable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsBoomable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBoomable { static constexpr ::std::uintptr_t rva = 0xF92DC30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsBoomable"; using Fn = Fn_IsBoomable; };
    ::System::Boolean IsBoomable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISBOOMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ISBOOMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBoomable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnHit = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xF92DCC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Boolean OnHit(::UnityEngine::Vector3 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONHIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnHit(::UnityEngine::Vector3 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnLossHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLossHP { static constexpr ::std::uintptr_t rva = 0xF92E0A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnLossHP"; using Fn = Fn_OnLossHP; };
    ::System::Void OnLossHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONLOSSHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HP_ONLOSSHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLossHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_HP) == 0xF8, "WolfBroGunPlayTarget_HP size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_HP, HP) == 0xD8, "WolfBroGunPlayTarget_HP.HP offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_HP, OnHits) == 0xE0, "WolfBroGunPlayTarget_HP.OnHits offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_HP, KLJBKJONKMO) == 0xE8, "WolfBroGunPlayTarget_HP.KLJBKJONKMO offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_HP, HPEGMPIDEKB) == 0xEC, "WolfBroGunPlayTarget_HP.HPEGMPIDEKB offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_HP, EDPBILGFCFN) == 0xF0, "WolfBroGunPlayTarget_HP.EDPBILGFCFN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
