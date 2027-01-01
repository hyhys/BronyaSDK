#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF540810)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF53FE10)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF53FE70)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF53FED0)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF53FF30)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF53FF90)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF53FFF0)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF540050)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF540090)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xF540200)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0xF5402F0)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xF540330)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xF540340)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xF540350)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0xF5403D0)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0xF540410)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0xF540450)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SAMPLE_OFFSET UNITYSDK_OFFSET(0xF5404B0)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_LGFJHKBMEDJ_OFFSET UNITYSDK_OFFSET(0xF540790)
#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF5401C0)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyVelocitySignalBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74194u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Velocity = 0x40u;
    static constexpr ::std::size_t kField_m_LastLocalPosition = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF540810u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF53FE10u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF53FE70u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF53FED0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF53FF30u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF53FF90u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF53FFF0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF540050u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF540090u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xF540200u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0xF5402F0u;
    static constexpr int kSlot_AutoActive = 39;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xF540330u;
    static constexpr int kSlot_get_OwnerFMSystem = 32;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xF540340u;
    static constexpr int kSlot_set_OwnerFMSystem = 33;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xF540350u;
    static constexpr int kSlot_ChannelName = 34;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0xF5403D0u;
    static constexpr int kSlot_OnChannelActive = 35;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0xF540410u;
    static constexpr int kSlot_OnChannelDeactive = 36;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0xF540450u;
    static constexpr int kSlot_OnChannelUpdate = 37;
    static constexpr ::std::uintptr_t kRva_Sample = 0xF5404B0u;
    static constexpr int kSlot_Sample = 38;
    static constexpr ::std::uintptr_t kRva_LGFJHKBMEDJ = 0xF540790u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF5401C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyVelocitySignalBehavior_TypeDefinitionIndex = 74194u;
#pragma pack(push, 1)
class StageHarmonyVelocitySignalBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x38
    ::UnityEngine::Vector3 m_Velocity; // 0x40
    ::UnityEngine::Vector3 m_LastLocalPosition; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF540810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF53FE10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF53FE70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF53FED0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF53FF30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF53FF90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF53FFF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF540050u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF540090u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xF540200u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0xF5402F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xF540330u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xF540340u; static constexpr int slot = 33; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xF540350u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0xF5403D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0xF540410u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0xF540450u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xF5404B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_LGFJHKBMEDJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJHKBMEDJ { static constexpr ::std::uintptr_t rva = 0xF540790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFJHKBMEDJ"; using Fn = Fn_LGFJHKBMEDJ; };
    ::UnityEngine::GameObject* LGFJHKBMEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_LGFJHKBMEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_LGFJHKBMEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::StageHarmonyVelocitySignalMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF5401C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::StageHarmonyVelocitySignalMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageHarmonyVelocitySignalMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyVelocitySignalBehavior) == 0x58, "StageHarmonyVelocitySignalBehavior size mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalBehavior, m_OwnerFMSystem_k_u_BackingField) == 0x38, "StageHarmonyVelocitySignalBehavior.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalBehavior, m_Velocity) == 0x40, "StageHarmonyVelocitySignalBehavior.m_Velocity offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalBehavior, m_LastLocalPosition) == 0x4C, "StageHarmonyVelocitySignalBehavior.m_LastLocalPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
