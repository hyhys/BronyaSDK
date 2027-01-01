#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDLOBKKICLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F640)
#define LDLOBKKICLF_GET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC61EE70)
#define LDLOBKKICLF_SET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC61EE80)
#define LDLOBKKICLF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC61EE90)
#define LDLOBKKICLF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC61EEA0)
#define LDLOBKKICLF_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC61EEB0)
#define LDLOBKKICLF_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC61EEC0)
#define LDLOBKKICLF_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC61EED0)
#define LDLOBKKICLF_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC61EEE0)
#define LDLOBKKICLF_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC61EEF0)
#define LDLOBKKICLF_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC61EF00)
#define LDLOBKKICLF_GET_HPRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF10)
#define LDLOBKKICLF_SET_HPRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF20)
#define LDLOBKKICLF_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF30)
#define LDLOBKKICLF_SET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF40)
#define LDLOBKKICLF_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF50)
#define LDLOBKKICLF_SET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF60)
#define LDLOBKKICLF_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF70)
#define LDLOBKKICLF_SET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF80)
#define LDLOBKKICLF_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xC61EF90)
#define LDLOBKKICLF_SET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xC61EFA0)
#define LDLOBKKICLF_GET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xC61EFB0)
#define LDLOBKKICLF_SET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xC61EFC0)
#define LDLOBKKICLF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC61EFD0)
#define LDLOBKKICLF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC61F650)

namespace offsets {
struct LDLOBKKICLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88026u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasBoss_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShieldRatio_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HPRatio_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShieldBroken_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsShieldVisible_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentShield_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MaxShield_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61F640u;
    static constexpr ::std::uintptr_t kRva_get_HasBoss = 0xC61EE70u;
    static constexpr int kSlot_get_HasBoss = 4;
    static constexpr ::std::uintptr_t kRva_set_HasBoss = 0xC61EE80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC61EE90u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC61EEA0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xC61EEB0u;
    static constexpr int kSlot_get_HeadIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_HeadIconPath = 0xC61EEC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xC61EED0u;
    static constexpr int kSlot_get_CurrentHP = 7;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xC61EEE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xC61EEF0u;
    static constexpr int kSlot_get_MaxHP = 8;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xC61EF00u;
    static constexpr ::std::uintptr_t kRva_get_HPRatio = 0xC61EF10u;
    static constexpr int kSlot_get_HPRatio = 9;
    static constexpr ::std::uintptr_t kRva_set_HPRatio = 0xC61EF20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentShield = 0xC61EF30u;
    static constexpr int kSlot_get_CurrentShield = 10;
    static constexpr ::std::uintptr_t kRva_set_CurrentShield = 0xC61EF40u;
    static constexpr ::std::uintptr_t kRva_get_MaxShield = 0xC61EF50u;
    static constexpr int kSlot_get_MaxShield = 11;
    static constexpr ::std::uintptr_t kRva_set_MaxShield = 0xC61EF60u;
    static constexpr ::std::uintptr_t kRva_get_ShieldRatio = 0xC61EF70u;
    static constexpr int kSlot_get_ShieldRatio = 12;
    static constexpr ::std::uintptr_t kRva_set_ShieldRatio = 0xC61EF80u;
    static constexpr ::std::uintptr_t kRva_get_IsShieldVisible = 0xC61EF90u;
    static constexpr int kSlot_get_IsShieldVisible = 13;
    static constexpr ::std::uintptr_t kRva_set_IsShieldVisible = 0xC61EFA0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldBroken = 0xC61EFB0u;
    static constexpr int kSlot_get_ShieldBroken = 14;
    static constexpr ::std::uintptr_t kRva_set_ShieldBroken = 0xC61EFC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC61EFD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC61F650u;
    static constexpr int kSlot_Dispose = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLOBKKICLF_TypeDefinitionIndex = 88026u;
#pragma pack(push, 1)
class LDLOBKKICLF : public ::Il2CppObject {
public:
    using u_u_c = ::LDLOBKKICLF__u_u_c;
    using u_u_c_u_DisplayClass44_0 = ::LDLOBKKICLF__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass44_1 = ::LDLOBKKICLF__u_u_c_u_DisplayClass44_1;
    ::Il2CppObject* m_HasBoss_k_u_BackingField; // 0x10
    ::Il2CppObject* m_MaxHP_k_u_BackingField; // 0x18
    ::Il2CppObject* m_HeadIconPath_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ShieldRatio_k_u_BackingField; // 0x28
    ::Il2CppObject* m_HPRatio_k_u_BackingField; // 0x30
    ::Il2CppObject* m_CurrentHP_k_u_BackingField; // 0x38
    ::Il2CppObject* m_ShieldBroken_k_u_BackingField; // 0x40
    ::Il2CppObject* m_IsShieldVisible_k_u_BackingField; // 0x48
    ::Il2CppObject* m_CurrentShield_k_u_BackingField; // 0x50
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x58
    ::Il2CppObject* m_MaxShield_k_u_BackingField; // 0x60
    ::System::Boolean GFAMGLFOMGI; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBoss = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBoss { static constexpr ::std::uintptr_t rva = 0xC61EE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasBoss"; using Fn = Fn_get_HasBoss; };
    ::Il2CppObject* get_HasBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_HASBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_HASBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasBoss() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_HasBoss = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasBoss { static constexpr ::std::uintptr_t rva = 0xC61EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBoss"; using Fn = Fn_set_HasBoss; };
    ::System::Void set_HasBoss(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_HASBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_HASBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC61EE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC61EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xC61EEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::Il2CppObject* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_HeadIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xC61EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconPath"; using Fn = Fn_set_HeadIconPath; };
    ::System::Void set_HeadIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_HEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_HEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xC61EED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::Il2CppObject* get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_CURRENTHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentHP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xC61EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xC61EEF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::Il2CppObject* get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_MAXHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MaxHP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xC61EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPRatio { static constexpr ::std::uintptr_t rva = 0xC61EF10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HPRatio"; using Fn = Fn_get_HPRatio; };
    ::Il2CppObject* get_HPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_HPRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_HPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HPRatio() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_HPRatio = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HPRatio { static constexpr ::std::uintptr_t rva = 0xC61EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPRatio"; using Fn = Fn_set_HPRatio; };
    ::System::Void set_HPRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_HPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_HPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentShield = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentShield { static constexpr ::std::uintptr_t rva = 0xC61EF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurrentShield"; using Fn = Fn_get_CurrentShield; };
    ::Il2CppObject* get_CurrentShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_CURRENTSHIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_CURRENTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentShield() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_CurrentShield = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentShield { static constexpr ::std::uintptr_t rva = 0xC61EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentShield"; using Fn = Fn_set_CurrentShield; };
    ::System::Void set_CurrentShield(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_CURRENTSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_CURRENTSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxShield = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShield { static constexpr ::std::uintptr_t rva = 0xC61EF50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxShield"; using Fn = Fn_get_MaxShield; };
    ::Il2CppObject* get_MaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_MAXSHIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_MAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MaxShield() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MaxShield = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxShield { static constexpr ::std::uintptr_t rva = 0xC61EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxShield"; using Fn = Fn_set_MaxShield; };
    ::System::Void set_MaxShield(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_MAXSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_MAXSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldRatio { static constexpr ::std::uintptr_t rva = 0xC61EF70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ShieldRatio"; using Fn = Fn_get_ShieldRatio; };
    ::Il2CppObject* get_ShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_SHIELDRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_SHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShieldRatio() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_ShieldRatio = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShieldRatio { static constexpr ::std::uintptr_t rva = 0xC61EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldRatio"; using Fn = Fn_set_ShieldRatio; };
    ::System::Void set_ShieldRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_SHIELDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_SHIELDRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShieldVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShieldVisible { static constexpr ::std::uintptr_t rva = 0xC61EF90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsShieldVisible"; using Fn = Fn_get_IsShieldVisible; };
    ::Il2CppObject* get_IsShieldVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_ISSHIELDVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_ISSHIELDVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsShieldVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_IsShieldVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsShieldVisible { static constexpr ::std::uintptr_t rva = 0xC61EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShieldVisible"; using Fn = Fn_set_IsShieldVisible; };
    ::System::Void set_IsShieldVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_ISSHIELDVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_ISSHIELDVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldBroken = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldBroken { static constexpr ::std::uintptr_t rva = 0xC61EFB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ShieldBroken"; using Fn = Fn_get_ShieldBroken; };
    ::Il2CppObject* get_ShieldBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_GET_SHIELDBROKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_GET_SHIELDBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShieldBroken() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ShieldBroken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShieldBroken { static constexpr ::std::uintptr_t rva = 0xC61EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldBroken"; using Fn = Fn_set_ShieldBroken; };
    ::System::Void set_ShieldBroken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_SET_SHIELDBROKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_SET_SHIELDBROKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LDLOBKKICLF* (*)(::LFBKAINPANG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC61EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LDLOBKKICLF* BPLPBPMEODA(::LFBKAINPANG* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDLOBKKICLF* (*)(::LFBKAINPANG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC61F650u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLOBKKICLF) == 0x70, "LDLOBKKICLF size mismatch");
static_assert(offsetof(LDLOBKKICLF, m_HasBoss_k_u_BackingField) == 0x10, "LDLOBKKICLF.m_HasBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_MaxHP_k_u_BackingField) == 0x18, "LDLOBKKICLF.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_HeadIconPath_k_u_BackingField) == 0x20, "LDLOBKKICLF.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_ShieldRatio_k_u_BackingField) == 0x28, "LDLOBKKICLF.m_ShieldRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_HPRatio_k_u_BackingField) == 0x30, "LDLOBKKICLF.m_HPRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_CurrentHP_k_u_BackingField) == 0x38, "LDLOBKKICLF.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_ShieldBroken_k_u_BackingField) == 0x40, "LDLOBKKICLF.m_ShieldBroken_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_IsShieldVisible_k_u_BackingField) == 0x48, "LDLOBKKICLF.m_IsShieldVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_CurrentShield_k_u_BackingField) == 0x50, "LDLOBKKICLF.m_CurrentShield_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_Name_k_u_BackingField) == 0x58, "LDLOBKKICLF.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, m_MaxShield_k_u_BackingField) == 0x60, "LDLOBKKICLF.m_MaxShield_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLOBKKICLF, GFAMGLFOMGI) == 0x68, "LDLOBKKICLF.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
