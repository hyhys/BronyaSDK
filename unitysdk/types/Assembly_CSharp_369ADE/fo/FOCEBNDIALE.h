#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hf/HFCPGANBGMI.h"

#define FOCEBNDIALE_CTOR_OFFSET UNITYSDK_OFFSET(0x1730F140)
#define FOCEBNDIALE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1730BFF0)
#define FOCEBNDIALE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1730C810)
#define FOCEBNDIALE_EMHDHINLCOP_OFFSET UNITYSDK_OFFSET(0x1730C870)
#define FOCEBNDIALE_AJAMJDIIFDO_OFFSET UNITYSDK_OFFSET(0x1730C9B0)
#define FOCEBNDIALE_OABJIFMOLIH_OFFSET UNITYSDK_OFFSET(0x1730D800)
#define FOCEBNDIALE_DGHLCFLEJFC_OFFSET UNITYSDK_OFFSET(0x1730DCA0)
#define FOCEBNDIALE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1730E010)
#define FOCEBNDIALE_MPKLLPIMPBE_OFFSET UNITYSDK_OFFSET(0x1730E5B0)
#define FOCEBNDIALE_HKMPJGMGHEG_OFFSET UNITYSDK_OFFSET(0x1730E800)
#define FOCEBNDIALE_NJOCLHDCJBE_OFFSET UNITYSDK_OFFSET(0x1730C0B0)
#define FOCEBNDIALE_OCGPMLABLLF_OFFSET UNITYSDK_OFFSET(0x1730D390)
#define FOCEBNDIALE_AOCCHBHOKDO_OFFSET UNITYSDK_OFFSET(0x1730C530)
#define FOCEBNDIALE_ALFEEHAODMH_OFFSET UNITYSDK_OFFSET(0x1730D630)
#define FOCEBNDIALE_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0x1730C980)
#define FOCEBNDIALE_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1730C910)
#define FOCEBNDIALE_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1730C430)
#define FOCEBNDIALE_GET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0x1730EBA0)
#define FOCEBNDIALE_SET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0x1730C4B0)
#define FOCEBNDIALE_GEFDKBCCEJC_OFFSET UNITYSDK_OFFSET(0x1730D310)
#define FOCEBNDIALE_KFIBFFMNKAK_OFFSET UNITYSDK_OFFSET(0x1730EC10)
#define FOCEBNDIALE_EKDDGABODCO_OFFSET UNITYSDK_OFFSET(0x1730ED60)
#define FOCEBNDIALE_NIOOHGFAKIL_OFFSET UNITYSDK_OFFSET(0x1730EEB0)
#define FOCEBNDIALE_GET_SURFACECONSTRAINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1730F0A0)
#define FOCEBNDIALE_SET_SURFACECONSTRAINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1730F0B0)
#define FOCEBNDIALE_GET_PHYSICSPROXYTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1730F0C0)
#define FOCEBNDIALE_SET_PHYSICSPROXYTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1730F0D0)
#define FOCEBNDIALE_GET_PHYSICSPROXYRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x1730F0E0)
#define FOCEBNDIALE_SET_PHYSICSPROXYRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x1730F0F0)
#define FOCEBNDIALE_GET_PROXYCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1730F100)
#define FOCEBNDIALE_SET_PROXYCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1730F110)
#define FOCEBNDIALE_GET_AVATARMOVEABILITYCONFIG_OFFSET UNITYSDK_OFFSET(0x1730F120)
#define FOCEBNDIALE_SET_AVATARMOVEABILITYCONFIG_OFFSET UNITYSDK_OFFSET(0x1730F130)

namespace offsets {
struct FOCEBNDIALE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80537u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarMoveAbilityConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PhysicsProxyRigidBody_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SurfaceConstraintTransform_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PhysicsProxyTransform_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ProxyCollider_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730F140u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1730BFF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1730C810u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EMHDHINLCOP = 0x1730C870u;
    static constexpr int kSlot_EMHDHINLCOP = 7;
    static constexpr ::std::uintptr_t kRva_AJAMJDIIFDO = 0x1730C9B0u;
    static constexpr int kSlot_AJAMJDIIFDO = 9;
    static constexpr ::std::uintptr_t kRva_OABJIFMOLIH = 0x1730D800u;
    static constexpr ::std::uintptr_t kRva_DGHLCFLEJFC = 0x1730DCA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1730E010u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_MPKLLPIMPBE = 0x1730E5B0u;
    static constexpr ::std::uintptr_t kRva_HKMPJGMGHEG = 0x1730E800u;
    static constexpr int kSlot_HKMPJGMGHEG = 10;
    static constexpr ::std::uintptr_t kRva_NJOCLHDCJBE = 0x1730C0B0u;
    static constexpr ::std::uintptr_t kRva_OCGPMLABLLF = 0x1730D390u;
    static constexpr ::std::uintptr_t kRva_AOCCHBHOKDO = 0x1730C530u;
    static constexpr ::std::uintptr_t kRva_ALFEEHAODMH = 0x1730D630u;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0x1730C980u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x1730C910u;
    static constexpr int kSlot_get_CurrentState = 18;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0x1730C430u;
    static constexpr int kSlot_set_CurrentState = 19;
    static constexpr ::std::uintptr_t kRva_get_PrevState = 0x1730EBA0u;
    static constexpr int kSlot_get_PrevState = 20;
    static constexpr ::std::uintptr_t kRva_set_PrevState = 0x1730C4B0u;
    static constexpr int kSlot_set_PrevState = 21;
    static constexpr ::std::uintptr_t kRva_GEFDKBCCEJC = 0x1730D310u;
    static constexpr ::std::uintptr_t kRva_KFIBFFMNKAK = 0x1730EC10u;
    static constexpr ::std::uintptr_t kRva_EKDDGABODCO = 0x1730ED60u;
    static constexpr ::std::uintptr_t kRva_NIOOHGFAKIL = 0x1730EEB0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceConstraintTransform = 0x1730F0A0u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceConstraintTransform = 0x1730F0B0u;
    static constexpr ::std::uintptr_t kRva_get_PhysicsProxyTransform = 0x1730F0C0u;
    static constexpr ::std::uintptr_t kRva_set_PhysicsProxyTransform = 0x1730F0D0u;
    static constexpr ::std::uintptr_t kRva_get_PhysicsProxyRigidBody = 0x1730F0E0u;
    static constexpr ::std::uintptr_t kRva_set_PhysicsProxyRigidBody = 0x1730F0F0u;
    static constexpr ::std::uintptr_t kRva_get_ProxyCollider = 0x1730F100u;
    static constexpr ::std::uintptr_t kRva_set_ProxyCollider = 0x1730F110u;
    static constexpr ::std::uintptr_t kRva_get_AvatarMoveAbilityConfig = 0x1730F120u;
    static constexpr ::std::uintptr_t kRva_set_AvatarMoveAbilityConfig = 0x1730F130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOCEBNDIALE_TypeDefinitionIndex = 80537u;
#pragma pack(push, 1)
class FOCEBNDIALE : public ::HFCPGANBGMI {
public:
    ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* m_AvatarMoveAbilityConfig_k_u_BackingField; // 0x40
    ::UnityEngine::Rigidbody* m_PhysicsProxyRigidBody_k_u_BackingField; // 0x48
    ::UnityEngine::Transform* m_SurfaceConstraintTransform_k_u_BackingField; // 0x50
    ::UnityEngine::Transform* m_PhysicsProxyTransform_k_u_BackingField; // 0x58
    ::UnityEngine::CapsuleCollider* m_ProxyCollider_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1730BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, ::NDDFLGNNMDK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1730C810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EMHDHINLCOP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_EMHDHINLCOP { static constexpr ::std::uintptr_t rva = 0x1730C870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EMHDHINLCOP"; using Fn = Fn_EMHDHINLCOP; };
    ::System::Void EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_EMHDHINLCOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_EMHDHINLCOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AJAMJDIIFDO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJAMJDIIFDO { static constexpr ::std::uintptr_t rva = 0x1730C9B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AJAMJDIIFDO"; using Fn = Fn_AJAMJDIIFDO; };
    ::System::Void AJAMJDIIFDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_AJAMJDIIFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_AJAMJDIIFDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJAMJDIIFDO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OABJIFMOLIH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OABJIFMOLIH { static constexpr ::std::uintptr_t rva = 0x1730D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABJIFMOLIH"; using Fn = Fn_OABJIFMOLIH; };
    ::System::Void OABJIFMOLIH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_OABJIFMOLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_OABJIFMOLIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGHLCFLEJFC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGHLCFLEJFC { static constexpr ::std::uintptr_t rva = 0x1730DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHLCFLEJFC"; using Fn = Fn_DGHLCFLEJFC; };
    ::System::Void DGHLCFLEJFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_DGHLCFLEJFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_DGHLCFLEJFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1730E010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MPKLLPIMPBE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MPKLLPIMPBE { static constexpr ::std::uintptr_t rva = 0x1730E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKLLPIMPBE"; using Fn = Fn_MPKLLPIMPBE; };
    ::System::Void MPKLLPIMPBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_MPKLLPIMPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_MPKLLPIMPBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKMPJGMGHEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKMPJGMGHEG { static constexpr ::std::uintptr_t rva = 0x1730E800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HKMPJGMGHEG"; using Fn = Fn_HKMPJGMGHEG; };
    ::System::Void HKMPJGMGHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_HKMPJGMGHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_HKMPJGMGHEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKMPJGMGHEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NJOCLHDCJBE = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NJOCLHDCJBE { static constexpr ::std::uintptr_t rva = 0x1730C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOCLHDCJBE"; using Fn = Fn_NJOCLHDCJBE; };
    ::System::Void NJOCLHDCJBE(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_NJOCLHDCJBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_NJOCLHDCJBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCGPMLABLLF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCGPMLABLLF { static constexpr ::std::uintptr_t rva = 0x1730D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGPMLABLLF"; using Fn = Fn_OCGPMLABLLF; };
    ::System::Boolean OCGPMLABLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_OCGPMLABLLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_OCGPMLABLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOCCHBHOKDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOCCHBHOKDO { static constexpr ::std::uintptr_t rva = 0x1730C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCCHBHOKDO"; using Fn = Fn_AOCCHBHOKDO; };
    ::System::Void AOCCHBHOKDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_AOCCHBHOKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_AOCCHBHOKDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALFEEHAODMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALFEEHAODMH { static constexpr ::std::uintptr_t rva = 0x1730D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFEEHAODMH"; using Fn = Fn_ALFEEHAODMH; };
    ::System::Void ALFEEHAODMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_ALFEEHAODMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_ALFEEHAODMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHMKCOHPLMN = ::HIOEAKHGILF* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0x1730C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::HIOEAKHGILF* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x1730C910u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::LittleGame::Move::MoveState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_CurrentState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0x1730C430u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_PrevState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevState { static constexpr ::std::uintptr_t rva = 0x1730EBA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_PrevState"; using Fn = Fn_get_PrevState; };
    ::RPG::Client::LittleGame::Move::MoveState get_PrevState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_PREVSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_PREVSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_PrevState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_PrevState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_PrevState { static constexpr ::std::uintptr_t rva = 0x1730C4B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_PrevState"; using Fn = Fn_set_PrevState; };
    ::System::Void set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_PREVSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_PREVSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GEFDKBCCEJC = ::OEAMAMLDKFC* (*)(void*, const ::MethodInfo*);
    struct Hook_GEFDKBCCEJC { static constexpr ::std::uintptr_t rva = 0x1730D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFDKBCCEJC"; using Fn = Fn_GEFDKBCCEJC; };
    ::OEAMAMLDKFC* GEFDKBCCEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GEFDKBCCEJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEAMAMLDKFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GEFDKBCCEJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFIBFFMNKAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBFFMNKAK { static constexpr ::std::uintptr_t rva = 0x1730EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIBFFMNKAK"; using Fn = Fn_KFIBFFMNKAK; };
    ::System::Boolean KFIBFFMNKAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_KFIBFFMNKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_KFIBFFMNKAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDDGABODCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EKDDGABODCO { static constexpr ::std::uintptr_t rva = 0x1730ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDDGABODCO"; using Fn = Fn_EKDDGABODCO; };
    ::System::Boolean EKDDGABODCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_EKDDGABODCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_EKDDGABODCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIOOHGFAKIL = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NIOOHGFAKIL { static constexpr ::std::uintptr_t rva = 0x1730EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOOHGFAKIL"; using Fn = Fn_NIOOHGFAKIL; };
    ::System::Boolean NIOOHGFAKIL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_NIOOHGFAKIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_NIOOHGFAKIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceConstraintTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceConstraintTransform { static constexpr ::std::uintptr_t rva = 0x1730F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceConstraintTransform"; using Fn = Fn_get_SurfaceConstraintTransform; };
    ::UnityEngine::Transform* get_SurfaceConstraintTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_SURFACECONSTRAINTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_SURFACECONSTRAINTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceConstraintTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_SurfaceConstraintTransform { static constexpr ::std::uintptr_t rva = 0x1730F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceConstraintTransform"; using Fn = Fn_set_SurfaceConstraintTransform; };
    ::System::Void set_SurfaceConstraintTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_SURFACECONSTRAINTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_SURFACECONSTRAINTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhysicsProxyTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhysicsProxyTransform { static constexpr ::std::uintptr_t rva = 0x1730F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhysicsProxyTransform"; using Fn = Fn_get_PhysicsProxyTransform; };
    ::UnityEngine::Transform* get_PhysicsProxyTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_PHYSICSPROXYTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_PHYSICSPROXYTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhysicsProxyTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_PhysicsProxyTransform { static constexpr ::std::uintptr_t rva = 0x1730F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhysicsProxyTransform"; using Fn = Fn_set_PhysicsProxyTransform; };
    ::System::Void set_PhysicsProxyTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_PHYSICSPROXYTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_PHYSICSPROXYTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhysicsProxyRigidBody = ::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhysicsProxyRigidBody { static constexpr ::std::uintptr_t rva = 0x1730F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhysicsProxyRigidBody"; using Fn = Fn_get_PhysicsProxyRigidBody; };
    ::UnityEngine::Rigidbody* get_PhysicsProxyRigidBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_PHYSICSPROXYRIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_PHYSICSPROXYRIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhysicsProxyRigidBody = ::System::Void (*)(void*, ::UnityEngine::Rigidbody*, const ::MethodInfo*);
    struct Hook_set_PhysicsProxyRigidBody { static constexpr ::std::uintptr_t rva = 0x1730F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhysicsProxyRigidBody"; using Fn = Fn_set_PhysicsProxyRigidBody; };
    ::System::Void set_PhysicsProxyRigidBody(::UnityEngine::Rigidbody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_PHYSICSPROXYRIGIDBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rigidbody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_PHYSICSPROXYRIGIDBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProxyCollider = ::UnityEngine::CapsuleCollider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyCollider { static constexpr ::std::uintptr_t rva = 0x1730F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyCollider"; using Fn = Fn_get_ProxyCollider; };
    ::UnityEngine::CapsuleCollider* get_ProxyCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_PROXYCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CapsuleCollider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_PROXYCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProxyCollider = ::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*);
    struct Hook_set_ProxyCollider { static constexpr ::std::uintptr_t rva = 0x1730F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProxyCollider"; using Fn = Fn_set_ProxyCollider; };
    ::System::Void set_ProxyCollider(::UnityEngine::CapsuleCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_PROXYCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_PROXYCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarMoveAbilityConfig = ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMoveAbilityConfig { static constexpr ::std::uintptr_t rva = 0x1730F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarMoveAbilityConfig"; using Fn = Fn_get_AvatarMoveAbilityConfig; };
    ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* get_AvatarMoveAbilityConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_GET_AVATARMOVEABILITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_GET_AVATARMOVEABILITYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarMoveAbilityConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig*, const ::MethodInfo*);
    struct Hook_set_AvatarMoveAbilityConfig { static constexpr ::std::uintptr_t rva = 0x1730F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarMoveAbilityConfig"; using Fn = Fn_set_AvatarMoveAbilityConfig; };
    ::System::Void set_AvatarMoveAbilityConfig(::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOCEBNDIALE_SET_AVATARMOVEABILITYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOCEBNDIALE_SET_AVATARMOVEABILITYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOCEBNDIALE) == 0x68, "FOCEBNDIALE size mismatch");
static_assert(offsetof(FOCEBNDIALE, m_AvatarMoveAbilityConfig_k_u_BackingField) == 0x40, "FOCEBNDIALE.m_AvatarMoveAbilityConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FOCEBNDIALE, m_PhysicsProxyRigidBody_k_u_BackingField) == 0x48, "FOCEBNDIALE.m_PhysicsProxyRigidBody_k_u_BackingField offset mismatch");
static_assert(offsetof(FOCEBNDIALE, m_SurfaceConstraintTransform_k_u_BackingField) == 0x50, "FOCEBNDIALE.m_SurfaceConstraintTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(FOCEBNDIALE, m_PhysicsProxyTransform_k_u_BackingField) == 0x58, "FOCEBNDIALE.m_PhysicsProxyTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(FOCEBNDIALE, m_ProxyCollider_k_u_BackingField) == 0x60, "FOCEBNDIALE.m_ProxyCollider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
