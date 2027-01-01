#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDC64700)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC64710)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HNJCLJMEAJJ_OFFSET UNITYSDK_OFFSET(0xDC63830)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xDC63E10)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC64050)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDC643A0)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDC64470)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDC644D0)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xDC64540)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xDC645A0)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xDC64600)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xDC64640)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xDC646A0)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xDC63DD0)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HOBMEPPDPFA_OFFSET UNITYSDK_OFFSET(0xDC64100)
#define RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GODCJMNGPKO_OFFSET UNITYSDK_OFFSET(0xDC63E70)

namespace RPG::Client {
namespace offsets {
struct CharacterCustomBlushBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73438u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockedSnapshots = 0x38u;
    static constexpr ::std::size_t kField_m_LockedSnapshotsCaptured = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_CustomBlushClipMultiplierShaderProperty = 0x8F0u;
    static constexpr ::std::uint32_t kStatic_m_CustomBlushWorldToLocalMatrix1ShaderProperty = 0x8F4u;
    static constexpr ::std::uint32_t kStatic_m_CustomBlushWorldToLocalMatrix2ShaderProperty = 0x8F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC64700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC64710u;
    static constexpr ::std::uintptr_t kRva_HNJCLJMEAJJ = 0xDC63830u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xDC63E10u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC64050u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDC643A0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDC64470u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDC644D0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xDC64540u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xDC645A0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xDC64600u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xDC64640u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xDC646A0u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xDC63DD0u;
    static constexpr ::std::uintptr_t kRva_HOBMEPPDPFA = 0xDC64100u;
    static constexpr ::std::uintptr_t kRva_GODCJMNGPKO = 0xDC63E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterCustomBlushBehavior_TypeDefinitionIndex = 73438u;
#pragma pack(push, 1)
class CharacterCustomBlushBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using FIOGCIAEGLE = ::RPG::Client::CharacterCustomBlushBehavior__FIOGCIAEGLE;
    ::Il2CppArray<::RPG::Client::CharacterCustomBlushBehavior__FIOGCIAEGLE>* m_LockedSnapshots; // 0x38
    ::System::Boolean m_LockedSnapshotsCaptured; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomBlushClipMultiplierShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterCustomBlushBehavior_TypeDefinitionIndex, 0x8F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomBlushWorldToLocalMatrix1ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterCustomBlushBehavior_TypeDefinitionIndex, 0x8F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomBlushWorldToLocalMatrix2ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterCustomBlushBehavior_TypeDefinitionIndex, 0x8F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC64700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC64710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HNJCLJMEAJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJCLJMEAJJ { static constexpr ::std::uintptr_t rva = 0xDC63830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJCLJMEAJJ"; using Fn = Fn_HNJCLJMEAJJ; };
    ::System::Void HNJCLJMEAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HNJCLJMEAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HNJCLJMEAJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xDC63E10u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC64050u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDC643A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDC64470u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDC644D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xDC64540u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xDC645A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xDC64600u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xDC64640u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xDC646A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::CharacterCustomBlushMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xDC63DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::CharacterCustomBlushMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterCustomBlushMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBMEPPDPFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOBMEPPDPFA { static constexpr ::std::uintptr_t rva = 0xDC64100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBMEPPDPFA"; using Fn = Fn_HOBMEPPDPFA; };
    ::System::Void HOBMEPPDPFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HOBMEPPDPFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_HOBMEPPDPFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GODCJMNGPKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GODCJMNGPKO { static constexpr ::std::uintptr_t rva = 0xDC63E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODCJMNGPKO"; using Fn = Fn_GODCJMNGPKO; };
    ::System::Void GODCJMNGPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GODCJMNGPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHBEHAVIOR_GODCJMNGPKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterCustomBlushBehavior) == 0x48, "CharacterCustomBlushBehavior size mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior, m_LockedSnapshots) == 0x38, "CharacterCustomBlushBehavior.m_LockedSnapshots offset mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior, m_LockedSnapshotsCaptured) == 0x40, "CharacterCustomBlushBehavior.m_LockedSnapshotsCaptured offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
