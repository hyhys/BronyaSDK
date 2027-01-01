#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterDataComponent.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HDIECILHMPD_CTOR_OFFSET UNITYSDK_OFFSET(0x176E70C0)
#define HDIECILHMPD_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0x176E61A0)
#define HDIECILHMPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E62F0)
#define HDIECILHMPD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x176E6470)
#define HDIECILHMPD_GOFDPLJEFDG_OFFSET UNITYSDK_OFFSET(0x176E61F0)
#define HDIECILHMPD_NIFKJOGDAPH_OFFSET UNITYSDK_OFFSET(0x176E6370)
#define HDIECILHMPD_JBCPPHPBBAO_OFFSET UNITYSDK_OFFSET(0x176E67D0)
#define HDIECILHMPD_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0x176E6870)
#define HDIECILHMPD_GET_VISUALRADIUS_OFFSET UNITYSDK_OFFSET(0x176E6880)
#define HDIECILHMPD_GET_RESILIENCE_OFFSET UNITYSDK_OFFSET(0x176E68A0)
#define HDIECILHMPD_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x176E6900)
#define HDIECILHMPD_GET_BUFFPANELOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6960)
#define HDIECILHMPD_GET_HITBOXTYPE_OFFSET UNITYSDK_OFFSET(0x176E6AD0)
#define HDIECILHMPD_GET_HITBOXWIDTH_OFFSET UNITYSDK_OFFSET(0x176E6B40)
#define HDIECILHMPD_GET_HITBOXLENGTH_OFFSET UNITYSDK_OFFSET(0x176E6BB0)
#define HDIECILHMPD_GET_HITBOXHEIGHT_OFFSET UNITYSDK_OFFSET(0x176E6C20)
#define HDIECILHMPD_GET_HITBOXOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6C90)
#define HDIECILHMPD_GET_HITBOXATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x176E6D20)
#define HDIECILHMPD_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x176E6D90)
#define HDIECILHMPD_GET_CHARACTERHUDOFFSET_OFFSET UNITYSDK_OFFSET(0x176E6F20)
#define HDIECILHMPD_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0x176E70A0)
#define HDIECILHMPD_OMIHAEFMNGN_OFFSET UNITYSDK_OFFSET(0x176E70B0)

namespace offsets {
struct HDIECILHMPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56324u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x140u;
    static constexpr ::std::size_t kField_JJDNNLDEDIJ = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E70C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0x176E61A0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E62F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x176E6470u;
    static constexpr ::std::uintptr_t kRva_GOFDPLJEFDG = 0x176E61F0u;
    static constexpr ::std::uintptr_t kRva_NIFKJOGDAPH = 0x176E6370u;
    static constexpr ::std::uintptr_t kRva_JBCPPHPBBAO = 0x176E67D0u;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0x176E6870u;
    static constexpr ::std::uintptr_t kRva_get_VisualRadius = 0x176E6880u;
    static constexpr int kSlot_get_VisualRadius = 15;
    static constexpr ::std::uintptr_t kRva_get_Resilience = 0x176E68A0u;
    static constexpr int kSlot_get_Resilience = 13;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x176E6900u;
    static constexpr int kSlot_get_DamageType = 27;
    static constexpr ::std::uintptr_t kRva_get_BuffPanelOffset = 0x176E6960u;
    static constexpr int kSlot_get_BuffPanelOffset = 14;
    static constexpr ::std::uintptr_t kRva_get_HitBoxType = 0x176E6AD0u;
    static constexpr int kSlot_get_HitBoxType = 16;
    static constexpr ::std::uintptr_t kRva_get_HitBoxWidth = 0x176E6B40u;
    static constexpr int kSlot_get_HitBoxWidth = 17;
    static constexpr ::std::uintptr_t kRva_get_HitBoxLength = 0x176E6BB0u;
    static constexpr int kSlot_get_HitBoxLength = 18;
    static constexpr ::std::uintptr_t kRva_get_HitBoxHeight = 0x176E6C20u;
    static constexpr int kSlot_get_HitBoxHeight = 19;
    static constexpr ::std::uintptr_t kRva_get_HitBoxOffset = 0x176E6C90u;
    static constexpr int kSlot_get_HitBoxOffset = 20;
    static constexpr ::std::uintptr_t kRva_get_HitBoxAttachPoint = 0x176E6D20u;
    static constexpr int kSlot_get_HitBoxAttachPoint = 21;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0x176E6D90u;
    static constexpr int kSlot_get_CharacterName = 31;
    static constexpr ::std::uintptr_t kRva_get_CharacterHUDOffset = 0x176E6F20u;
    static constexpr int kSlot_get_CharacterHUDOffset = 22;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0x176E70A0u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_OMIHAEFMNGN = 0x176E70B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDIECILHMPD_TypeDefinitionIndex = 56324u;
#pragma pack(push, 1)
class HDIECILHMPD : public ::RPG::GameCore::CharacterDataComponent {
public:
    ::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x140
    ::MHLFFIDFHLA* JJDNNLDEDIJ; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0x176E61A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E62F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::MHLFFIDFHLA*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x176E6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::MHLFFIDFHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHLFFIDFHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOFDPLJEFDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFDPLJEFDG { static constexpr ::std::uintptr_t rva = 0x176E61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFDPLJEFDG"; using Fn = Fn_GOFDPLJEFDG; };
    ::System::Void GOFDPLJEFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GOFDPLJEFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GOFDPLJEFDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIFKJOGDAPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIFKJOGDAPH { static constexpr ::std::uintptr_t rva = 0x176E6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFKJOGDAPH"; using Fn = Fn_NIFKJOGDAPH; };
    ::System::Void NIFKJOGDAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_NIFKJOGDAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_NIFKJOGDAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCPPHPBBAO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JBCPPHPBBAO { static constexpr ::std::uintptr_t rva = 0x176E67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCPPHPBBAO"; using Fn = Fn_JBCPPHPBBAO; };
    ::System::Void JBCPPHPBBAO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_JBCPPHPBBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_JBCPPHPBBAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0x176E6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisualRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualRadius { static constexpr ::std::uintptr_t rva = 0x176E6880u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_VisualRadius"; using Fn = Fn_get_VisualRadius; };
    ::System::Single get_VisualRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_VISUALRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_VISUALRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_VisualRadius() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Resilience = ::RPG::GameCore::ResilienceEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_Resilience { static constexpr ::std::uintptr_t rva = 0x176E68A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Resilience"; using Fn = Fn_get_Resilience; };
    ::RPG::GameCore::ResilienceEnum get_Resilience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_RESILIENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ResilienceEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_RESILIENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ResilienceEnum CallVirtual_get_Resilience() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ResilienceEnum>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x176E6900u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_BuffPanelOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffPanelOffset { static constexpr ::std::uintptr_t rva = 0x176E6960u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BuffPanelOffset"; using Fn = Fn_get_BuffPanelOffset; };
    ::RPG::MVector3 get_BuffPanelOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_BUFFPANELOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_BUFFPANELOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_BuffPanelOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_HitBoxType = ::RPG::GameCore::CharacterCollisionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxType { static constexpr ::std::uintptr_t rva = 0x176E6AD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_HitBoxType"; using Fn = Fn_get_HitBoxType; };
    ::RPG::GameCore::CharacterCollisionType get_HitBoxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterCollisionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterCollisionType CallVirtual_get_HitBoxType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterCollisionType>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_HitBoxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxWidth { static constexpr ::std::uintptr_t rva = 0x176E6B40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_HitBoxWidth"; using Fn = Fn_get_HitBoxWidth; };
    ::System::Single get_HitBoxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_HitBoxLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxLength { static constexpr ::std::uintptr_t rva = 0x176E6BB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_HitBoxLength"; using Fn = Fn_get_HitBoxLength; };
    ::System::Single get_HitBoxLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxLength() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_HitBoxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxHeight { static constexpr ::std::uintptr_t rva = 0x176E6C20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_HitBoxHeight"; using Fn = Fn_get_HitBoxHeight; };
    ::System::Single get_HitBoxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_HitBoxOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxOffset { static constexpr ::std::uintptr_t rva = 0x176E6C90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_HitBoxOffset"; using Fn = Fn_get_HitBoxOffset; };
    ::RPG::MVector3 get_HitBoxOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_HitBoxOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_HitBoxAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxAttachPoint { static constexpr ::std::uintptr_t rva = 0x176E6D20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_HitBoxAttachPoint"; using Fn = Fn_get_HitBoxAttachPoint; };
    ::System::String* get_HitBoxAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HITBOXATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HITBOXATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HitBoxAttachPoint() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0x176E6D90u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_CharacterHUDOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterHUDOffset { static constexpr ::std::uintptr_t rva = 0x176E6F20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_CharacterHUDOffset"; using Fn = Fn_get_CharacterHUDOffset; };
    ::RPG::MVector3 get_CharacterHUDOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_CHARACTERHUDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_CHARACTERHUDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_CharacterHUDOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0x176E70A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OMIHAEFMNGN = ::MHLFFIDFHLA* (*)(void*, const ::MethodInfo*);
    struct Hook_OMIHAEFMNGN { static constexpr ::std::uintptr_t rva = 0x176E70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIHAEFMNGN"; using Fn = Fn_OMIHAEFMNGN; };
    ::MHLFFIDFHLA* OMIHAEFMNGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIECILHMPD_OMIHAEFMNGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHLFFIDFHLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIECILHMPD_OMIHAEFMNGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDIECILHMPD) == 0x150, "HDIECILHMPD size mismatch");
static_assert(offsetof(HDIECILHMPD, PPANINAEOFD) == 0x140, "HDIECILHMPD.PPANINAEOFD offset mismatch");
static_assert(offsetof(HDIECILHMPD, JJDNNLDEDIJ) == 0x148, "HDIECILHMPD.JJDNNLDEDIJ offset mismatch");
UNITYSDK_DIAG_POP
