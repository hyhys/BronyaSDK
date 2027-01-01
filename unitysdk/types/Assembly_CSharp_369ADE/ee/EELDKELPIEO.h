#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IECNEMPGKJL.h"

#define EELDKELPIEO_CTOR_OFFSET UNITYSDK_OFFSET(0x162CEE00)
#define EELDKELPIEO_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0x162CD3B0)
#define EELDKELPIEO_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0x162CD400)
#define EELDKELPIEO_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0x162CD450)
#define EELDKELPIEO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x162CD4A0)
#define EELDKELPIEO_CNAPOOPIAAI_OFFSET UNITYSDK_OFFSET(0x162CD710)
#define EELDKELPIEO_JOMMEOPIOBH_OFFSET UNITYSDK_OFFSET(0x162CD620)
#define EELDKELPIEO_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0x162CDCB0)
#define EELDKELPIEO_IPCAPLLMHFP_OFFSET UNITYSDK_OFFSET(0x162CDD10)
#define EELDKELPIEO_PFLPLEHIGIA_OFFSET UNITYSDK_OFFSET(0x162CDD70)
#define EELDKELPIEO_GKKEGIFCLHF_OFFSET UNITYSDK_OFFSET(0x162CDF50)
#define EELDKELPIEO_NJOEGNAHKHH_OFFSET UNITYSDK_OFFSET(0x162CD910)
#define EELDKELPIEO_LBIGFJGCLDE_OFFSET UNITYSDK_OFFSET(0x162CDAE0)
#define EELDKELPIEO_ODKKNOOOMMD_OFFSET UNITYSDK_OFFSET(0x162CE140)
#define EELDKELPIEO_KJPEONPIPPG_OFFSET UNITYSDK_OFFSET(0x162CE530)
#define EELDKELPIEO_MNKAPPBEJOK_OFFSET UNITYSDK_OFFSET(0x162CE920)
#define EELDKELPIEO_BHBBBKCILLA_OFFSET UNITYSDK_OFFSET(0x162CED00)

namespace offsets {
struct EELDKELPIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55906u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLJPLFJOEEB = 0x90u;
    static constexpr ::std::size_t kField_MPKKKHHCGNM = 0x98u;
    static constexpr ::std::size_t kField_EIEPAMAPHAD = 0x9Cu;
    static constexpr ::std::size_t kField_KFDJIJJEENC = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162CEE00u;
    static constexpr ::std::uintptr_t kRva_LMNDPBPJPNC = 0x162CD3B0u;
    static constexpr int kSlot_LMNDPBPJPNC = 11;
    static constexpr ::std::uintptr_t kRva_DNNFJCBMFHP = 0x162CD400u;
    static constexpr int kSlot_DNNFJCBMFHP = 12;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0x162CD450u;
    static constexpr int kSlot_FGFFJBEKHBO = 16;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x162CD4A0u;
    static constexpr int kSlot_LHJBPEBMKDN = 17;
    static constexpr ::std::uintptr_t kRva_CNAPOOPIAAI = 0x162CD710u;
    static constexpr int kSlot_CNAPOOPIAAI = 22;
    static constexpr ::std::uintptr_t kRva_JOMMEOPIOBH = 0x162CD620u;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0x162CDCB0u;
    static constexpr int kSlot_PMMJGEDIIJD = 18;
    static constexpr ::std::uintptr_t kRva_IPCAPLLMHFP = 0x162CDD10u;
    static constexpr int kSlot_IPCAPLLMHFP = 19;
    static constexpr ::std::uintptr_t kRva_PFLPLEHIGIA = 0x162CDD70u;
    static constexpr int kSlot_PFLPLEHIGIA = 20;
    static constexpr ::std::uintptr_t kRva_GKKEGIFCLHF = 0x162CDF50u;
    static constexpr int kSlot_GKKEGIFCLHF = 21;
    static constexpr ::std::uintptr_t kRva_NJOEGNAHKHH = 0x162CD910u;
    static constexpr ::std::uintptr_t kRva_LBIGFJGCLDE = 0x162CDAE0u;
    static constexpr ::std::uintptr_t kRva_ODKKNOOOMMD = 0x162CE140u;
    static constexpr ::std::uintptr_t kRva_KJPEONPIPPG = 0x162CE530u;
    static constexpr ::std::uintptr_t kRva_MNKAPPBEJOK = 0x162CE920u;
    static constexpr int kSlot_MNKAPPBEJOK = 14;
    static constexpr ::std::uintptr_t kRva_BHBBBKCILLA = 0x162CED00u;
    static constexpr int kSlot_BHBBBKCILLA = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EELDKELPIEO_TypeDefinitionIndex = 55906u;
#pragma pack(push, 1)
class EELDKELPIEO : public ::IECNEMPGKJL {
public:
    ::RPGTools::Timeline::Story::BaseStoryMoveWalkData* HLJPLFJOEEB; // 0x90
    ::System::Int32 MPKKKHHCGNM; // 0x98
    ::System::Single EIEPAMAPHAD; // 0x9C
    ::System::Int32 KFDJIJJEENC; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNDPBPJPNC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMNDPBPJPNC { static constexpr ::std::uintptr_t rva = 0x162CD3B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LMNDPBPJPNC"; using Fn = Fn_LMNDPBPJPNC; };
    ::System::Single LMNDPBPJPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_LMNDPBPJPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_LMNDPBPJPNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LMNDPBPJPNC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DNNFJCBMFHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DNNFJCBMFHP { static constexpr ::std::uintptr_t rva = 0x162CD400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DNNFJCBMFHP"; using Fn = Fn_DNNFJCBMFHP; };
    ::System::Single DNNFJCBMFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_DNNFJCBMFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_DNNFJCBMFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DNNFJCBMFHP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0x162CD450u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x162CD4A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CNAPOOPIAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNAPOOPIAAI { static constexpr ::std::uintptr_t rva = 0x162CD710u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CNAPOOPIAAI"; using Fn = Fn_CNAPOOPIAAI; };
    ::System::Void CNAPOOPIAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_CNAPOOPIAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_CNAPOOPIAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNAPOOPIAAI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_JOMMEOPIOBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOMMEOPIOBH { static constexpr ::std::uintptr_t rva = 0x162CD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMMEOPIOBH"; using Fn = Fn_JOMMEOPIOBH; };
    ::System::Void JOMMEOPIOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_JOMMEOPIOBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_JOMMEOPIOBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0x162CDCB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_IPCAPLLMHFP = ::System::Boolean (*)(void*, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*);
    struct Hook_IPCAPLLMHFP { static constexpr ::std::uintptr_t rva = 0x162CDD10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IPCAPLLMHFP"; using Fn = Fn_IPCAPLLMHFP; };
    ::System::Boolean IPCAPLLMHFP(::UnityEngine::AnimatorStateInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_IPCAPLLMHFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_IPCAPLLMHFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IPCAPLLMHFP(::UnityEngine::AnimatorStateInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_PFLPLEHIGIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFLPLEHIGIA { static constexpr ::std::uintptr_t rva = 0x162CDD70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PFLPLEHIGIA"; using Fn = Fn_PFLPLEHIGIA; };
    ::System::Void PFLPLEHIGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_PFLPLEHIGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_PFLPLEHIGIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFLPLEHIGIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GKKEGIFCLHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKKEGIFCLHF { static constexpr ::std::uintptr_t rva = 0x162CDF50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GKKEGIFCLHF"; using Fn = Fn_GKKEGIFCLHF; };
    ::System::Void GKKEGIFCLHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_GKKEGIFCLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_GKKEGIFCLHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKKEGIFCLHF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_NJOEGNAHKHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOEGNAHKHH { static constexpr ::std::uintptr_t rva = 0x162CD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOEGNAHKHH"; using Fn = Fn_NJOEGNAHKHH; };
    ::System::Void NJOEGNAHKHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_NJOEGNAHKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_NJOEGNAHKHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIGFJGCLDE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBIGFJGCLDE { static constexpr ::std::uintptr_t rva = 0x162CDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIGFJGCLDE"; using Fn = Fn_LBIGFJGCLDE; };
    ::System::Void LBIGFJGCLDE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_LBIGFJGCLDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_LBIGFJGCLDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODKKNOOOMMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODKKNOOOMMD { static constexpr ::std::uintptr_t rva = 0x162CE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKKNOOOMMD"; using Fn = Fn_ODKKNOOOMMD; };
    ::System::Void ODKKNOOOMMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_ODKKNOOOMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_ODKKNOOOMMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJPEONPIPPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJPEONPIPPG { static constexpr ::std::uintptr_t rva = 0x162CE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPEONPIPPG"; using Fn = Fn_KJPEONPIPPG; };
    ::System::Void KJPEONPIPPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_KJPEONPIPPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_KJPEONPIPPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNKAPPBEJOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKAPPBEJOK { static constexpr ::std::uintptr_t rva = 0x162CE920u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MNKAPPBEJOK"; using Fn = Fn_MNKAPPBEJOK; };
    ::System::Boolean MNKAPPBEJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_MNKAPPBEJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_MNKAPPBEJOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNKAPPBEJOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BHBBBKCILLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHBBBKCILLA { static constexpr ::std::uintptr_t rva = 0x162CED00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BHBBBKCILLA"; using Fn = Fn_BHBBBKCILLA; };
    ::System::Boolean BHBBBKCILLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDKELPIEO_BHBBBKCILLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDKELPIEO_BHBBBKCILLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHBBBKCILLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EELDKELPIEO) == 0xA8, "EELDKELPIEO size mismatch");
static_assert(offsetof(EELDKELPIEO, HLJPLFJOEEB) == 0x90, "EELDKELPIEO.HLJPLFJOEEB offset mismatch");
static_assert(offsetof(EELDKELPIEO, MPKKKHHCGNM) == 0x98, "EELDKELPIEO.MPKKKHHCGNM offset mismatch");
static_assert(offsetof(EELDKELPIEO, EIEPAMAPHAD) == 0x9C, "EELDKELPIEO.EIEPAMAPHAD offset mismatch");
static_assert(offsetof(EELDKELPIEO, KFDJIJJEENC) == 0xA0, "EELDKELPIEO.KFDJIJJEENC offset mismatch");
UNITYSDK_DIAG_POP
