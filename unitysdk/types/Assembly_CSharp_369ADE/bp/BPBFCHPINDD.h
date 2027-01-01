#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPBFCHPINDD__FadingDoneActionType.h"

#define BPBFCHPINDD_CTOR_OFFSET UNITYSDK_OFFSET(0xD151D90)
#define BPBFCHPINDD_CCTOR_OFFSET UNITYSDK_OFFSET(0xD153CA0)
#define BPBFCHPINDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD151DA0)
#define BPBFCHPINDD_MIBGFHBGLDG_OFFSET UNITYSDK_OFFSET(0xD151FA0)
#define BPBFCHPINDD_DHANPENBBPO_OFFSET UNITYSDK_OFFSET(0xD152310)
#define BPBFCHPINDD_OKCEIMPAPHD_OFFSET UNITYSDK_OFFSET(0xD152790)
#define BPBFCHPINDD_CEDMFLIHMBJ_OFFSET UNITYSDK_OFFSET(0xD151DF0)
#define BPBFCHPINDD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD152D10)
#define BPBFCHPINDD_BCIOLAJLHLF_OFFSET UNITYSDK_OFFSET(0xD1531D0)
#define BPBFCHPINDD_CDOEKFCMCGM_OFFSET UNITYSDK_OFFSET(0xD153160)
#define BPBFCHPINDD_ANCBMMFJGKN_OFFSET UNITYSDK_OFFSET(0xD152CA0)
#define BPBFCHPINDD_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0xD153170)
#define BPBFCHPINDD_FCMLNAEGIDL_OFFSET UNITYSDK_OFFSET(0xD153910)
#define BPBFCHPINDD_CPFCFLGALEO_OFFSET UNITYSDK_OFFSET(0xD1539C0)
#define BPBFCHPINDD_GCNNCLLEDOC_OFFSET UNITYSDK_OFFSET(0xD153A70)

namespace offsets {
struct BPBFCHPINDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77155u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCMGMJJCHCI = 0x10u;
    static constexpr ::std::size_t kField_KDFPNFHHNGA = 0x18u;
    static constexpr ::std::size_t kField_JPPLFKBLHAJ = 0x20u;
    static constexpr ::std::size_t kField_EIHPDMPGPFB = 0x28u;
    static constexpr ::std::size_t kField_BHHAMGJHDON = 0x30u;
    static constexpr ::std::size_t kField_FEGGKFOOFLI = 0x38u;
    static constexpr ::std::size_t kField_HLIGDBAEAEG = 0x40u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x48u;
    static constexpr ::std::size_t kField_CMHPBKHKFMG = 0x4Cu;
    static constexpr ::std::size_t kField_LNJBHEFKJCH = 0x50u;
    static constexpr ::std::size_t kField_DPFLANOOHBE = 0x54u;
    static constexpr ::std::uint32_t kStatic_FHHAJNDGNDB = 0x6C040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD151D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD153CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD151DA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MIBGFHBGLDG = 0xD151FA0u;
    static constexpr ::std::uintptr_t kRva_DHANPENBBPO = 0xD152310u;
    static constexpr ::std::uintptr_t kRva_OKCEIMPAPHD = 0xD152790u;
    static constexpr ::std::uintptr_t kRva_CEDMFLIHMBJ = 0xD151DF0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD152D10u;
    static constexpr ::std::uintptr_t kRva_BCIOLAJLHLF = 0xD1531D0u;
    static constexpr ::std::uintptr_t kRva_CDOEKFCMCGM = 0xD153160u;
    static constexpr ::std::uintptr_t kRva_ANCBMMFJGKN = 0xD152CA0u;
    static constexpr ::std::uintptr_t kRva_JGACMHLOJCM = 0xD153170u;
    static constexpr ::std::uintptr_t kRva_FCMLNAEGIDL = 0xD153910u;
    static constexpr ::std::uintptr_t kRva_CPFCFLGALEO = 0xD1539C0u;
    static constexpr ::std::uintptr_t kRva_GCNNCLLEDOC = 0xD153A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPBFCHPINDD_TypeDefinitionIndex = 77155u;
#pragma pack(push, 1)
class BPBFCHPINDD : public ::Il2CppObject {
public:
    using FadingDoneActionType = ::BPBFCHPINDD__FadingDoneActionType;
    ::FCFMMAEAFCH* FCMGMJJCHCI; // 0x10
    ::DEBEAKKOHLN* KDFPNFHHNGA; // 0x18
    ::UnityEngine::GameObject* JPPLFKBLHAJ; // 0x20
    ::FCFMMAEAFCH* EIHPDMPGPFB; // 0x28
    ::CHLIAIJFBJF* BHHAMGJHDON; // 0x30
    ::UnityEngine::GameObject* FEGGKFOOFLI; // 0x38
    ::DEBEAKKOHLN* HLIGDBAEAEG; // 0x40
    ::System::Single IEHPFADHJFD; // 0x48
    ::System::Boolean CMHPBKHKFMG; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::BPBFCHPINDD__FadingDoneActionType LNJBHEFKJCH; // 0x50
    ::System::Single DPFLANOOHBE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_FHHAJNDGNDB() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BPBFCHPINDD_TypeDefinitionIndex, 0x6C040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::CHLIAIJFBJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD151D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHLIAIJFBJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHLIAIJFBJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD153CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD151DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MIBGFHBGLDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIBGFHBGLDG { static constexpr ::std::uintptr_t rva = 0xD151FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBGFHBGLDG"; using Fn = Fn_MIBGFHBGLDG; };
    ::System::Void MIBGFHBGLDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_MIBGFHBGLDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_MIBGFHBGLDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHANPENBBPO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::BPBFCHPINDD__FadingDoneActionType, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DHANPENBBPO { static constexpr ::std::uintptr_t rva = 0xD152310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHANPENBBPO"; using Fn = Fn_DHANPENBBPO; };
    ::System::Void DHANPENBBPO(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::BPBFCHPINDD__FadingDoneActionType a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_DHANPENBBPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::BPBFCHPINDD__FadingDoneActionType, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_DHANPENBBPO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OKCEIMPAPHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKCEIMPAPHD { static constexpr ::std::uintptr_t rva = 0xD152790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCEIMPAPHD"; using Fn = Fn_OKCEIMPAPHD; };
    ::System::Void OKCEIMPAPHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_OKCEIMPAPHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_OKCEIMPAPHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDMFLIHMBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEDMFLIHMBJ { static constexpr ::std::uintptr_t rva = 0xD151DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDMFLIHMBJ"; using Fn = Fn_CEDMFLIHMBJ; };
    ::System::Void CEDMFLIHMBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_CEDMFLIHMBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_CEDMFLIHMBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD152D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCIOLAJLHLF = ::System::Void (*)(void*, ::RenderItemPolymerConfig*, const ::MethodInfo*);
    struct Hook_BCIOLAJLHLF { static constexpr ::std::uintptr_t rva = 0xD1531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCIOLAJLHLF"; using Fn = Fn_BCIOLAJLHLF; };
    ::System::Void BCIOLAJLHLF(::RenderItemPolymerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_BCIOLAJLHLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RenderItemPolymerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_BCIOLAJLHLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDOEKFCMCGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDOEKFCMCGM { static constexpr ::std::uintptr_t rva = 0xD153160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOEKFCMCGM"; using Fn = Fn_CDOEKFCMCGM; };
    ::System::Boolean CDOEKFCMCGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_CDOEKFCMCGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_CDOEKFCMCGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANCBMMFJGKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANCBMMFJGKN { static constexpr ::std::uintptr_t rva = 0xD152CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCBMMFJGKN"; using Fn = Fn_ANCBMMFJGKN; };
    ::System::Boolean ANCBMMFJGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_ANCBMMFJGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_ANCBMMFJGKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGACMHLOJCM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JGACMHLOJCM { static constexpr ::std::uintptr_t rva = 0xD153170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGACMHLOJCM"; using Fn = Fn_JGACMHLOJCM; };
    ::System::Single JGACMHLOJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_JGACMHLOJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_JGACMHLOJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMLNAEGIDL = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMLNAEGIDL { static constexpr ::std::uintptr_t rva = 0xD153910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMLNAEGIDL"; using Fn = Fn_FCMLNAEGIDL; };
    ::DEBEAKKOHLN* FCMLNAEGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_FCMLNAEGIDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_FCMLNAEGIDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFCFLGALEO = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_CPFCFLGALEO { static constexpr ::std::uintptr_t rva = 0xD1539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFCFLGALEO"; using Fn = Fn_CPFCFLGALEO; };
    ::DEBEAKKOHLN* CPFCFLGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_CPFCFLGALEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_CPFCFLGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCNNCLLEDOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCNNCLLEDOC { static constexpr ::std::uintptr_t rva = 0xD153A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNNCLLEDOC"; using Fn = Fn_GCNNCLLEDOC; };
    ::System::Boolean GCNNCLLEDOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBFCHPINDD_GCNNCLLEDOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBFCHPINDD_GCNNCLLEDOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPBFCHPINDD) == 0x58, "BPBFCHPINDD size mismatch");
static_assert(offsetof(BPBFCHPINDD, FCMGMJJCHCI) == 0x10, "BPBFCHPINDD.FCMGMJJCHCI offset mismatch");
static_assert(offsetof(BPBFCHPINDD, KDFPNFHHNGA) == 0x18, "BPBFCHPINDD.KDFPNFHHNGA offset mismatch");
static_assert(offsetof(BPBFCHPINDD, JPPLFKBLHAJ) == 0x20, "BPBFCHPINDD.JPPLFKBLHAJ offset mismatch");
static_assert(offsetof(BPBFCHPINDD, EIHPDMPGPFB) == 0x28, "BPBFCHPINDD.EIHPDMPGPFB offset mismatch");
static_assert(offsetof(BPBFCHPINDD, BHHAMGJHDON) == 0x30, "BPBFCHPINDD.BHHAMGJHDON offset mismatch");
static_assert(offsetof(BPBFCHPINDD, FEGGKFOOFLI) == 0x38, "BPBFCHPINDD.FEGGKFOOFLI offset mismatch");
static_assert(offsetof(BPBFCHPINDD, HLIGDBAEAEG) == 0x40, "BPBFCHPINDD.HLIGDBAEAEG offset mismatch");
static_assert(offsetof(BPBFCHPINDD, IEHPFADHJFD) == 0x48, "BPBFCHPINDD.IEHPFADHJFD offset mismatch");
static_assert(offsetof(BPBFCHPINDD, CMHPBKHKFMG) == 0x4C, "BPBFCHPINDD.CMHPBKHKFMG offset mismatch");
static_assert(offsetof(BPBFCHPINDD, LNJBHEFKJCH) == 0x50, "BPBFCHPINDD.LNJBHEFKJCH offset mismatch");
static_assert(offsetof(BPBFCHPINDD, DPFLANOOHBE) == 0x54, "BPBFCHPINDD.DPFLANOOHBE offset mismatch");
UNITYSDK_DIAG_POP
