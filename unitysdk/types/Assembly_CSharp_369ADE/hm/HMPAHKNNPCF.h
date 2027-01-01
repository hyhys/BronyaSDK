#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBattleEventHintType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HMPAHKNNPCF_CTOR_OFFSET UNITYSDK_OFFSET(0x17867A90)
#define HMPAHKNNPCF_ONBIND_OFFSET UNITYSDK_OFFSET(0x178670E0)
#define HMPAHKNNPCF_CABHEAGLNDD_OFFSET UNITYSDK_OFFSET(0x178674F0)
#define HMPAHKNNPCF_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0x17867530)
#define HMPAHKNNPCF_EEDOOMCMFIN_OFFSET UNITYSDK_OFFSET(0x17867570)
#define HMPAHKNNPCF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x178675C0)
#define HMPAHKNNPCF_PHIMKHKMNOH_OFFSET UNITYSDK_OFFSET(0x178676F0)
#define HMPAHKNNPCF_CFPOLHDHFIB_OFFSET UNITYSDK_OFFSET(0x178678C0)
#define HMPAHKNNPCF_LNONCNOBEJP_OFFSET UNITYSDK_OFFSET(0x17867940)
#define HMPAHKNNPCF_GNDFNHNEDAH_OFFSET UNITYSDK_OFFSET(0x17867990)
#define HMPAHKNNPCF_NBDFJCDMKJF_OFFSET UNITYSDK_OFFSET(0x17867A20)
#define HMPAHKNNPCF_ONBIND_B_0_0_OFFSET UNITYSDK_OFFSET(0x17867AC0)

namespace offsets {
struct HMPAHKNNPCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75519u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFJIGEDHIPO = 0x68u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x70u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x78u;
    static constexpr ::std::size_t kField_GOGNOECLBFD = 0x80u;
    static constexpr ::std::size_t kField_DDCODMNKPIP = 0x88u;
    static constexpr ::std::size_t kField_BDAGIIBEPJA = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17867A90u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x178670E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CABHEAGLNDD = 0x178674F0u;
    static constexpr int kSlot_CABHEAGLNDD = 23;
    static constexpr ::std::uintptr_t kRva_HABFIFCKMKG = 0x17867530u;
    static constexpr int kSlot_HABFIFCKMKG = 24;
    static constexpr ::std::uintptr_t kRva_EEDOOMCMFIN = 0x17867570u;
    static constexpr int kSlot_EEDOOMCMFIN = 25;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x178675C0u;
    static constexpr int kSlot_NKPPGDENJAE = 26;
    static constexpr ::std::uintptr_t kRva_PHIMKHKMNOH = 0x178676F0u;
    static constexpr ::std::uintptr_t kRva_CFPOLHDHFIB = 0x178678C0u;
    static constexpr ::std::uintptr_t kRva_LNONCNOBEJP = 0x17867940u;
    static constexpr ::std::uintptr_t kRva_GNDFNHNEDAH = 0x17867990u;
    static constexpr ::std::uintptr_t kRva_NBDFJCDMKJF = 0x17867A20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_0_0 = 0x17867AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMPAHKNNPCF_TypeDefinitionIndex = 75519u;
#pragma pack(push, 1)
class HMPAHKNNPCF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* AFJIGEDHIPO; // 0x68
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x70
    ::Il2CppObject* CIFOILLJFNF; // 0x78
    ::UnityEngine::UI::Text* GOGNOECLBFD; // 0x80
    ::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x88
    ::RPG::GameCore::GridFightBattleEventHintType BDAGIIBEPJA; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17867A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x178670E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CABHEAGLNDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CABHEAGLNDD { static constexpr ::std::uintptr_t rva = 0x178674F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CABHEAGLNDD"; using Fn = Fn_CABHEAGLNDD; };
    ::System::Void CABHEAGLNDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_CABHEAGLNDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_CABHEAGLNDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CABHEAGLNDD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_HABFIFCKMKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABFIFCKMKG { static constexpr ::std::uintptr_t rva = 0x17867530u; static constexpr int slot = 24; static constexpr ::std::string_view name = "HABFIFCKMKG"; using Fn = Fn_HABFIFCKMKG; };
    ::System::Void HABFIFCKMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_HABFIFCKMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_HABFIFCKMKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HABFIFCKMKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_EEDOOMCMFIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEDOOMCMFIN { static constexpr ::std::uintptr_t rva = 0x17867570u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EEDOOMCMFIN"; using Fn = Fn_EEDOOMCMFIN; };
    ::System::Void EEDOOMCMFIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_EEDOOMCMFIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_EEDOOMCMFIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEDOOMCMFIN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x178675C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_PHIMKHKMNOH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PHIMKHKMNOH { static constexpr ::std::uintptr_t rva = 0x178676F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIMKHKMNOH"; using Fn = Fn_PHIMKHKMNOH; };
    ::System::Void PHIMKHKMNOH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_PHIMKHKMNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_PHIMKHKMNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFPOLHDHFIB = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CFPOLHDHFIB { static constexpr ::std::uintptr_t rva = 0x178678C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPOLHDHFIB"; using Fn = Fn_CFPOLHDHFIB; };
    ::System::Void CFPOLHDHFIB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_CFPOLHDHFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_CFPOLHDHFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNONCNOBEJP = ::System::Void (*)(void*, ::RPG::GameCore::GridFightBattleEventHintType, const ::MethodInfo*);
    struct Hook_LNONCNOBEJP { static constexpr ::std::uintptr_t rva = 0x17867940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNONCNOBEJP"; using Fn = Fn_LNONCNOBEJP; };
    ::System::Void LNONCNOBEJP(::RPG::GameCore::GridFightBattleEventHintType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_LNONCNOBEJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightBattleEventHintType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_LNONCNOBEJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNDFNHNEDAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDFNHNEDAH { static constexpr ::std::uintptr_t rva = 0x17867990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNDFNHNEDAH"; using Fn = Fn_GNDFNHNEDAH; };
    ::System::Void GNDFNHNEDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_GNDFNHNEDAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_GNDFNHNEDAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBDFJCDMKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBDFJCDMKJF { static constexpr ::std::uintptr_t rva = 0x17867A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDFJCDMKJF"; using Fn = Fn_NBDFJCDMKJF; };
    ::System::Void NBDFJCDMKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_NBDFJCDMKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_NBDFJCDMKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x17867AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__0_0"; using Fn = Fn_u_u_OnBind_b_u_0_0; };
    ::System::Void u_u_OnBind_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPAHKNNPCF_ONBIND_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPAHKNNPCF_ONBIND_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMPAHKNNPCF) == 0x98, "HMPAHKNNPCF size mismatch");
static_assert(offsetof(HMPAHKNNPCF, AFJIGEDHIPO) == 0x68, "HMPAHKNNPCF.AFJIGEDHIPO offset mismatch");
static_assert(offsetof(HMPAHKNNPCF, PMOJILOJEPE) == 0x70, "HMPAHKNNPCF.PMOJILOJEPE offset mismatch");
static_assert(offsetof(HMPAHKNNPCF, CIFOILLJFNF) == 0x78, "HMPAHKNNPCF.CIFOILLJFNF offset mismatch");
static_assert(offsetof(HMPAHKNNPCF, GOGNOECLBFD) == 0x80, "HMPAHKNNPCF.GOGNOECLBFD offset mismatch");
static_assert(offsetof(HMPAHKNNPCF, DDCODMNKPIP) == 0x88, "HMPAHKNNPCF.DDCODMNKPIP offset mismatch");
static_assert(offsetof(HMPAHKNNPCF, BDAGIIBEPJA) == 0x90, "HMPAHKNNPCF.BDAGIIBEPJA offset mismatch");
UNITYSDK_DIAG_POP
