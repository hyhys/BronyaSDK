#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define PCFMJNGOJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD112E30)
#define PCFMJNGOJOG_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0xD112FA0)
#define PCFMJNGOJOG_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD1131F0)
#define PCFMJNGOJOG_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD113320)
#define PCFMJNGOJOG_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0xD1133C0)
#define PCFMJNGOJOG_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xD113520)
#define PCFMJNGOJOG_AOBKOJLHFGM_OFFSET UNITYSDK_OFFSET(0xD113670)
#define PCFMJNGOJOG_HNBPKLIPANO_OFFSET UNITYSDK_OFFSET(0xD113730)
#define PCFMJNGOJOG_MACEHMFBNLP_OFFSET UNITYSDK_OFFSET(0xD114120)
#define PCFMJNGOJOG_CDEOGOBOFLO_OFFSET UNITYSDK_OFFSET(0xD113190)

namespace offsets {
struct PCFMJNGOJOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82654u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFJKDJABMFM = 0x88u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x90u;
    static constexpr ::std::size_t kField_EFKKGDECPCN = 0x98u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0xA0u;
    static constexpr ::std::size_t kField_GEAKILNBLEL = 0xA8u;
    static constexpr ::std::size_t kField_NONIPIEJADI = 0xB0u;
    static constexpr ::std::size_t kField_EDFHODHPNIC = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD112E30u;
    static constexpr ::std::uintptr_t kRva_NENKKMABFEA = 0xD112FA0u;
    static constexpr int kSlot_NENKKMABFEA = 4;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD1131F0u;
    static constexpr int kSlot_PCNAKDOLCCD = 5;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD113320u;
    static constexpr int kSlot_MFCDKJIHDEH = 7;
    static constexpr ::std::uintptr_t kRva_DAENOGJCGFK = 0xD1133C0u;
    static constexpr int kSlot_DAENOGJCGFK = 8;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xD113520u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_AOBKOJLHFGM = 0xD113670u;
    static constexpr ::std::uintptr_t kRva_HNBPKLIPANO = 0xD113730u;
    static constexpr ::std::uintptr_t kRva_MACEHMFBNLP = 0xD114120u;
    static constexpr ::std::uintptr_t kRva_CDEOGOBOFLO = 0xD113190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCFMJNGOJOG_TypeDefinitionIndex = 82654u;
#pragma pack(push, 1)
class PCFMJNGOJOG : public ::AFNKILGFDBB {
public:
    ::Il2CppList<::AOPFJGOELGI*>* KFJKDJABMFM; // 0x88
    ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* IGHAHBNLIJA; // 0x90
    ::Il2CppObject* EFKKGDECPCN; // 0x98
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0xA0
    ::Il2CppObject* GEAKILNBLEL; // 0xA8
    ::System::Boolean NONIPIEJADI; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single EDFHODHPNIC; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD112E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NENKKMABFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENKKMABFEA { static constexpr ::std::uintptr_t rva = 0xD112FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NENKKMABFEA"; using Fn = Fn_NENKKMABFEA; };
    ::System::Void NENKKMABFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_NENKKMABFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_NENKKMABFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NENKKMABFEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD1131F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD113320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DAENOGJCGFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAENOGJCGFK { static constexpr ::std::uintptr_t rva = 0xD1133C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAENOGJCGFK"; using Fn = Fn_DAENOGJCGFK; };
    ::System::Void DAENOGJCGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_DAENOGJCGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_DAENOGJCGFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAENOGJCGFK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xD113520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AOBKOJLHFGM = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_AOBKOJLHFGM { static constexpr ::std::uintptr_t rva = 0xD113670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBKOJLHFGM"; using Fn = Fn_AOBKOJLHFGM; };
    static ::System::Boolean AOBKOJLHFGM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_AOBKOJLHFGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_AOBKOJLHFGM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNBPKLIPANO = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HNBPKLIPANO { static constexpr ::std::uintptr_t rva = 0xD113730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBPKLIPANO"; using Fn = Fn_HNBPKLIPANO; };
    ::System::Void HNBPKLIPANO(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_HNBPKLIPANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_HNBPKLIPANO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MACEHMFBNLP = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_MACEHMFBNLP { static constexpr ::std::uintptr_t rva = 0xD114120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACEHMFBNLP"; using Fn = Fn_MACEHMFBNLP; };
    ::System::Void MACEHMFBNLP(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_MACEHMFBNLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_MACEHMFBNLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDEOGOBOFLO = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_CDEOGOBOFLO { static constexpr ::std::uintptr_t rva = 0xD113190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEOGOBOFLO"; using Fn = Fn_CDEOGOBOFLO; };
    ::AOPFJGOELGI* CDEOGOBOFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFMJNGOJOG_CDEOGOBOFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFMJNGOJOG_CDEOGOBOFLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCFMJNGOJOG) == 0xB8, "PCFMJNGOJOG size mismatch");
static_assert(offsetof(PCFMJNGOJOG, KFJKDJABMFM) == 0x88, "PCFMJNGOJOG.KFJKDJABMFM offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, IGHAHBNLIJA) == 0x90, "PCFMJNGOJOG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, EFKKGDECPCN) == 0x98, "PCFMJNGOJOG.EFKKGDECPCN offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, ALMIHDCMPHG) == 0xA0, "PCFMJNGOJOG.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, GEAKILNBLEL) == 0xA8, "PCFMJNGOJOG.GEAKILNBLEL offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, NONIPIEJADI) == 0xB0, "PCFMJNGOJOG.NONIPIEJADI offset mismatch");
static_assert(offsetof(PCFMJNGOJOG, EDFHODHPNIC) == 0xB4, "PCFMJNGOJOG.EDFHODHPNIC offset mismatch");
UNITYSDK_DIAG_POP
