#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJKJHEJGBEK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKLKMBNBMPG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D29730)
#define AKLKMBNBMPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D326D0)
#define AKLKMBNBMPG_CKJADDAPMED_OFFSET UNITYSDK_OFFSET(0x16D29800)
#define AKLKMBNBMPG_DFELPBIHFIM_OFFSET UNITYSDK_OFFSET(0x16D2A550)
#define AKLKMBNBMPG_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x16D2A5B0)
#define AKLKMBNBMPG_IFOJEDHHFIF_OFFSET UNITYSDK_OFFSET(0x16D32060)
#define AKLKMBNBMPG_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0x16D321D0)
#define AKLKMBNBMPG_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0x16D32220)
#define AKLKMBNBMPG_FJEJJPHFLAI_OFFSET UNITYSDK_OFFSET(0x16D29B30)
#define AKLKMBNBMPG_FLGDMDPGBEL_OFFSET UNITYSDK_OFFSET(0x16D322A0)
#define AKLKMBNBMPG_HACOAMDMBHC_OFFSET UNITYSDK_OFFSET(0x16D323E0)
#define AKLKMBNBMPG_JOPLBAMKJBA_OFFSET UNITYSDK_OFFSET(0x16D324F0)
#define AKLKMBNBMPG_OOCHJEEPBHL_OFFSET UNITYSDK_OFFSET(0x16D32650)

namespace offsets {
struct AKLKMBNBMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54481u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFEJENBHBCO = 0x38u;
    static constexpr ::std::size_t kField_DIGGHFOKNCL = 0x40u;
    static constexpr ::std::size_t kField_OLPMGDANOGE = 0x44u;
    static constexpr ::std::size_t kField_JMMIBGDIDDG = 0x48u;
    static constexpr ::std::size_t kField_FHOCFFBHDGI = 0x4Cu;
    static constexpr ::std::size_t kField_JOKFKNIBJJH = 0x50u;
    static constexpr ::std::size_t kField_BLJLGBAJLAJ = 0x54u;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0x58u;
    static constexpr ::std::size_t kField_CMPJEDPEALD = 0x64u;
    static constexpr ::std::size_t kField_MNCCILIKMPB = 0x68u;
    static constexpr ::std::size_t kField_BKIGKLKOHPM = 0x6Cu;
    static constexpr ::std::size_t kField_POJMPKLGMEP = 0x70u;
    static constexpr ::std::size_t kField_DGKFELJKIEM = 0x74u;
    static constexpr ::std::uint32_t kStatic_IDECEGANGLA = 0xA0C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D29730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D326D0u;
    static constexpr ::std::uintptr_t kRva_CKJADDAPMED = 0x16D29800u;
    static constexpr ::std::uintptr_t kRva_DFELPBIHFIM = 0x16D2A550u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0x16D2A5B0u;
    static constexpr int kSlot_LPFBANCOMPE = 6;
    static constexpr ::std::uintptr_t kRva_IFOJEDHHFIF = 0x16D32060u;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0x16D321D0u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0x16D32220u;
    static constexpr ::std::uintptr_t kRva_FJEJJPHFLAI = 0x16D29B30u;
    static constexpr int kSlot_FJEJJPHFLAI = 7;
    static constexpr ::std::uintptr_t kRva_FLGDMDPGBEL = 0x16D322A0u;
    static constexpr ::std::uintptr_t kRva_HACOAMDMBHC = 0x16D323E0u;
    static constexpr ::std::uintptr_t kRva_JOPLBAMKJBA = 0x16D324F0u;
    static constexpr ::std::uintptr_t kRva_OOCHJEEPBHL = 0x16D32650u;
    static constexpr int kSlot_OOCHJEEPBHL = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKLKMBNBMPG_TypeDefinitionIndex = 54481u;
#pragma pack(push, 1)
class AKLKMBNBMPG : public ::HJKJHEJGBEK {
public:
    ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio* JFEJENBHBCO; // 0x38
    ::System::Single DIGGHFOKNCL; // 0x40
    ::System::Single OLPMGDANOGE; // 0x44
    ::RPG::GameCore::CharacterMotionFlag JMMIBGDIDDG; // 0x48
    ::System::Single FHOCFFBHDGI; // 0x4C
    ::System::Single JOKFKNIBJJH; // 0x50
    ::System::Single BLJLGBAJLAJ; // 0x54
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0x58
    ::System::Single CMPJEDPEALD; // 0x64
    ::System::Single MNCCILIKMPB; // 0x68
    ::System::Single BKIGKLKOHPM; // 0x6C
    ::System::Single POJMPKLGMEP; // 0x70
    ::System::Single DGKFELJKIEM; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_IDECEGANGLA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AKLKMBNBMPG_TypeDefinitionIndex, 0xA0C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D29730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CKJADDAPMED = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CKJADDAPMED { static constexpr ::std::uintptr_t rva = 0x16D29800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJADDAPMED"; using Fn = Fn_CKJADDAPMED; };
    ::System::Void CKJADDAPMED(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterMotionFlag a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_CKJADDAPMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_CKJADDAPMED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DFELPBIHFIM = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DFELPBIHFIM { static constexpr ::std::uintptr_t rva = 0x16D2A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFELPBIHFIM"; using Fn = Fn_DFELPBIHFIM; };
    ::System::Void DFELPBIHFIM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_DFELPBIHFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_DFELPBIHFIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0x16D2A5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_LPFBANCOMPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LPFBANCOMPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IFOJEDHHFIF = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*);
    struct Hook_IFOJEDHHFIF { static constexpr ::std::uintptr_t rva = 0x16D32060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOJEDHHFIF"; using Fn = Fn_IFOJEDHHFIF; };
    ::System::Void IFOJEDHHFIF(::RPG::GameCore::CharacterMotionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_IFOJEDHHFIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_IFOJEDHHFIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0x16D321D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0x16D32220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJEJJPHFLAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FJEJJPHFLAI { static constexpr ::std::uintptr_t rva = 0x16D29B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FJEJJPHFLAI"; using Fn = Fn_FJEJJPHFLAI; };
    ::System::Void FJEJJPHFLAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_FJEJJPHFLAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_FJEJJPHFLAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FJEJJPHFLAI(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FLGDMDPGBEL = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FLGDMDPGBEL { static constexpr ::std::uintptr_t rva = 0x16D322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGDMDPGBEL"; using Fn = Fn_FLGDMDPGBEL; };
    ::System::Void FLGDMDPGBEL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_FLGDMDPGBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_FLGDMDPGBEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HACOAMDMBHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HACOAMDMBHC { static constexpr ::std::uintptr_t rva = 0x16D323E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACOAMDMBHC"; using Fn = Fn_HACOAMDMBHC; };
    ::System::Void HACOAMDMBHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_HACOAMDMBHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_HACOAMDMBHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOPLBAMKJBA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOPLBAMKJBA { static constexpr ::std::uintptr_t rva = 0x16D324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOPLBAMKJBA"; using Fn = Fn_JOPLBAMKJBA; };
    ::System::Void JOPLBAMKJBA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_JOPLBAMKJBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_JOPLBAMKJBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCHJEEPBHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOCHJEEPBHL { static constexpr ::std::uintptr_t rva = 0x16D32650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OOCHJEEPBHL"; using Fn = Fn_OOCHJEEPBHL; };
    ::System::Void OOCHJEEPBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKMBNBMPG_OOCHJEEPBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKMBNBMPG_OOCHJEEPBHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OOCHJEEPBHL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKLKMBNBMPG) == 0x78, "AKLKMBNBMPG size mismatch");
static_assert(offsetof(AKLKMBNBMPG, JFEJENBHBCO) == 0x38, "AKLKMBNBMPG.JFEJENBHBCO offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, DIGGHFOKNCL) == 0x40, "AKLKMBNBMPG.DIGGHFOKNCL offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, OLPMGDANOGE) == 0x44, "AKLKMBNBMPG.OLPMGDANOGE offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, JMMIBGDIDDG) == 0x48, "AKLKMBNBMPG.JMMIBGDIDDG offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, FHOCFFBHDGI) == 0x4C, "AKLKMBNBMPG.FHOCFFBHDGI offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, JOKFKNIBJJH) == 0x50, "AKLKMBNBMPG.JOKFKNIBJJH offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, BLJLGBAJLAJ) == 0x54, "AKLKMBNBMPG.BLJLGBAJLAJ offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, BEDPGAOCOHG) == 0x58, "AKLKMBNBMPG.BEDPGAOCOHG offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, CMPJEDPEALD) == 0x64, "AKLKMBNBMPG.CMPJEDPEALD offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, MNCCILIKMPB) == 0x68, "AKLKMBNBMPG.MNCCILIKMPB offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, BKIGKLKOHPM) == 0x6C, "AKLKMBNBMPG.BKIGKLKOHPM offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, POJMPKLGMEP) == 0x70, "AKLKMBNBMPG.POJMPKLGMEP offset mismatch");
static_assert(offsetof(AKLKMBNBMPG, DGKFELJKIEM) == 0x74, "AKLKMBNBMPG.DGKFELJKIEM offset mismatch");
UNITYSDK_DIAG_POP
