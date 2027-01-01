#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JGDKPONDOLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC0970D0)
#define JGDKPONDOLD_ONBIND_OFFSET UNITYSDK_OFFSET(0xC096000)
#define JGDKPONDOLD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC096610)
#define JGDKPONDOLD_FJOIJMJEOGN_OFFSET UNITYSDK_OFFSET(0xC0967B0)
#define JGDKPONDOLD_OJHLLKFGIOH_OFFSET UNITYSDK_OFFSET(0xC096920)
#define JGDKPONDOLD_GKCIHCIAGNF_OFFSET UNITYSDK_OFFSET(0xC096A90)
#define JGDKPONDOLD_EPDNLPPFJMC_OFFSET UNITYSDK_OFFSET(0xC096CD0)
#define JGDKPONDOLD_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xC096F40)
#define JGDKPONDOLD_ONBUTTONCLICK_B_19_0_OFFSET UNITYSDK_OFFSET(0xC097170)

namespace offsets {
struct JGDKPONDOLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75567u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x68u;
    static constexpr ::std::size_t kField_IKPLBMDLNFD = 0x70u;
    static constexpr ::std::size_t kField_LENCFMMAOIH = 0x78u;
    static constexpr ::std::size_t kField_ACNEFGLKBKF = 0x80u;
    static constexpr ::std::size_t kField_OMLENALCNEG = 0x88u;
    static constexpr ::std::size_t kField_EEKCKMPNIPB = 0x90u;
    static constexpr ::std::size_t kField_EJLCPOKFBKO = 0x98u;
    static constexpr ::std::size_t kField_PPNBGHOPMNB = 0xA0u;
    static constexpr ::std::size_t kField_JJCEJBMJELA = 0xA8u;
    static constexpr ::std::size_t kField_BCPFKOEODIO = 0xB0u;
    static constexpr ::std::size_t kField_GPINPEEEGEC = 0xB8u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0xC0u;
    static constexpr ::std::size_t kField_NHDBMHJLKNF = 0xC8u;
    static constexpr ::std::size_t kField_GEKNAHPEDIE = 0xD0u;
    static constexpr ::std::size_t kField_KCKANELOJKG = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0970D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC096000u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC096610u;
    static constexpr ::std::uintptr_t kRva_FJOIJMJEOGN = 0xC0967B0u;
    static constexpr ::std::uintptr_t kRva_OJHLLKFGIOH = 0xC096920u;
    static constexpr ::std::uintptr_t kRva_GKCIHCIAGNF = 0xC096A90u;
    static constexpr ::std::uintptr_t kRva_EPDNLPPFJMC = 0xC096CD0u;
    static constexpr ::std::uintptr_t kRva_AOCANOGJPDC = 0xC096F40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnButtonClick_b_u_19_0 = 0xC097170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGDKPONDOLD_TypeDefinitionIndex = 75567u;
#pragma pack(push, 1)
class JGDKPONDOLD : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* GIDAEFPOGHI; // 0x68
    ::UnityEngine::Transform* IKPLBMDLNFD; // 0x70
    ::UnityEngine::UI::Text* LENCFMMAOIH; // 0x78
    ::UnityEngine::Transform* ACNEFGLKBKF; // 0x80
    ::UnityEngine::Transform* OMLENALCNEG; // 0x88
    ::System::Text::StringBuilder* EEKCKMPNIPB; // 0x90
    ::UnityEngine::Transform* EJLCPOKFBKO; // 0x98
    ::UnityEngine::UI::Text* PPNBGHOPMNB; // 0xA0
    ::UnityEngine::UI::Button* JJCEJBMJELA; // 0xA8
    ::UnityEngine::UI::Text* BCPFKOEODIO; // 0xB0
    ::UnityEngine::Transform* GPINPEEEGEC; // 0xB8
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0xC0
    ::RPG::GameCore::BattleGridFightTeamTraitData* NHDBMHJLKNF; // 0xC8
    ::Il2CppList<::System::UInt32>* GEKNAHPEDIE; // 0xD0
    ::IJIJMJNMIIN* KCKANELOJKG; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC096000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC096610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightTeamTraitData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJOIJMJEOGN = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_FJOIJMJEOGN { static constexpr ::std::uintptr_t rva = 0xC0967B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOIJMJEOGN"; using Fn = Fn_FJOIJMJEOGN; };
    ::RPG::Client::GridFightTraitConfigBase* FJOIJMJEOGN(::RPG::GameCore::BattleGridFightTeamTraitData* a1, ::RPG::Client::GridFightTraitConfigBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_FJOIJMJEOGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_FJOIJMJEOGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJHLLKFGIOH = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_OJHLLKFGIOH { static constexpr ::std::uintptr_t rva = 0xC096920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHLLKFGIOH"; using Fn = Fn_OJHLLKFGIOH; };
    ::System::Void OJHLLKFGIOH(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_OJHLLKFGIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_OJHLLKFGIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKCIHCIAGNF = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*);
    struct Hook_GKCIHCIAGNF { static constexpr ::std::uintptr_t rva = 0xC096A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCIHCIAGNF"; using Fn = Fn_GKCIHCIAGNF; };
    ::System::Void GKCIHCIAGNF(::RPG::Client::GridFightTraitAstropolisInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_GKCIHCIAGNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_GKCIHCIAGNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPDNLPPFJMC = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPDNLPPFJMC { static constexpr ::std::uintptr_t rva = 0xC096CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDNLPPFJMC"; using Fn = Fn_EPDNLPPFJMC; };
    ::System::Void EPDNLPPFJMC(::RPG::Client::GridFightTraitConfigBase* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_EPDNLPPFJMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_EPDNLPPFJMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOCANOGJPDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOCANOGJPDC { static constexpr ::std::uintptr_t rva = 0xC096F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCANOGJPDC"; using Fn = Fn_AOCANOGJPDC; };
    ::System::Void AOCANOGJPDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_AOCANOGJPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_AOCANOGJPDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnButtonClick_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnButtonClick_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xC097170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnButtonClick>b__19_0"; using Fn = Fn_u_u_OnButtonClick_b_u_19_0; };
    ::System::Void u_u_OnButtonClick_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDKPONDOLD_ONBUTTONCLICK_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDKPONDOLD_ONBUTTONCLICK_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGDKPONDOLD) == 0xE0, "JGDKPONDOLD size mismatch");
static_assert(offsetof(JGDKPONDOLD, GIDAEFPOGHI) == 0x68, "JGDKPONDOLD.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(JGDKPONDOLD, IKPLBMDLNFD) == 0x70, "JGDKPONDOLD.IKPLBMDLNFD offset mismatch");
static_assert(offsetof(JGDKPONDOLD, LENCFMMAOIH) == 0x78, "JGDKPONDOLD.LENCFMMAOIH offset mismatch");
static_assert(offsetof(JGDKPONDOLD, ACNEFGLKBKF) == 0x80, "JGDKPONDOLD.ACNEFGLKBKF offset mismatch");
static_assert(offsetof(JGDKPONDOLD, OMLENALCNEG) == 0x88, "JGDKPONDOLD.OMLENALCNEG offset mismatch");
static_assert(offsetof(JGDKPONDOLD, EEKCKMPNIPB) == 0x90, "JGDKPONDOLD.EEKCKMPNIPB offset mismatch");
static_assert(offsetof(JGDKPONDOLD, EJLCPOKFBKO) == 0x98, "JGDKPONDOLD.EJLCPOKFBKO offset mismatch");
static_assert(offsetof(JGDKPONDOLD, PPNBGHOPMNB) == 0xA0, "JGDKPONDOLD.PPNBGHOPMNB offset mismatch");
static_assert(offsetof(JGDKPONDOLD, JJCEJBMJELA) == 0xA8, "JGDKPONDOLD.JJCEJBMJELA offset mismatch");
static_assert(offsetof(JGDKPONDOLD, BCPFKOEODIO) == 0xB0, "JGDKPONDOLD.BCPFKOEODIO offset mismatch");
static_assert(offsetof(JGDKPONDOLD, GPINPEEEGEC) == 0xB8, "JGDKPONDOLD.GPINPEEEGEC offset mismatch");
static_assert(offsetof(JGDKPONDOLD, AAFGIHCCPOP) == 0xC0, "JGDKPONDOLD.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(JGDKPONDOLD, NHDBMHJLKNF) == 0xC8, "JGDKPONDOLD.NHDBMHJLKNF offset mismatch");
static_assert(offsetof(JGDKPONDOLD, GEKNAHPEDIE) == 0xD0, "JGDKPONDOLD.GEKNAHPEDIE offset mismatch");
static_assert(offsetof(JGDKPONDOLD, KCKANELOJKG) == 0xD8, "JGDKPONDOLD.KCKANELOJKG offset mismatch");
UNITYSDK_DIAG_POP
