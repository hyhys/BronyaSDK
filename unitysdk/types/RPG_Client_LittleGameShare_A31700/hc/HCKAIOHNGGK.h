#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ck/CKPLIMLCMIL.h"

#define HCKAIOHNGGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6292A0)
#define HCKAIOHNGGK_ELJEADGDOPA_OFFSET UNITYSDK_OFFSET(0x1E628DD0)
#define HCKAIOHNGGK_DMEDLCMMIJA_OFFSET UNITYSDK_OFFSET(0x1E628E40)
#define HCKAIOHNGGK_MFCFABPGFGB_OFFSET UNITYSDK_OFFSET(0x1E628E90)
#define HCKAIOHNGGK_MKGDCFBIKKO_OFFSET UNITYSDK_OFFSET(0x1E628EE0)
#define HCKAIOHNGGK_LAMFGGDMMOO_OFFSET UNITYSDK_OFFSET(0x1E628F30)
#define HCKAIOHNGGK_AEINCGNABAD_OFFSET UNITYSDK_OFFSET(0x1E628FB0)
#define HCKAIOHNGGK_DJCCELKNKAJ_OFFSET UNITYSDK_OFFSET(0x1E629030)
#define HCKAIOHNGGK_BLBJJDLFCEA_OFFSET UNITYSDK_OFFSET(0x1E6290B0)
#define HCKAIOHNGGK_GJDMGJCIAMP_OFFSET UNITYSDK_OFFSET(0x1E629130)

namespace offsets {
struct HCKAIOHNGGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38810u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGDKNINGONG = 0x10u;
    static constexpr ::std::size_t kField_OHLNEMLLFAI = 0x18u;
    static constexpr ::std::size_t kField_HGHKFLKGPHA = 0x20u;
    static constexpr ::std::size_t kField_BIGKKOGKMLK = 0x28u;
    static constexpr ::std::size_t kField_IHDNMJNKEME = 0x2Cu;
    static constexpr ::std::size_t kField_KPLMHMGHNOF = 0x34u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x38u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x3Cu;
    static constexpr ::std::size_t kField_FBEBNLOPIBL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6292A0u;
    static constexpr ::std::uintptr_t kRva_ELJEADGDOPA = 0x1E628DD0u;
    static constexpr ::std::uintptr_t kRva_DMEDLCMMIJA = 0x1E628E40u;
    static constexpr ::std::uintptr_t kRva_MFCFABPGFGB = 0x1E628E90u;
    static constexpr ::std::uintptr_t kRva_MKGDCFBIKKO = 0x1E628EE0u;
    static constexpr ::std::uintptr_t kRva_LAMFGGDMMOO = 0x1E628F30u;
    static constexpr ::std::uintptr_t kRva_AEINCGNABAD = 0x1E628FB0u;
    static constexpr ::std::uintptr_t kRva_DJCCELKNKAJ = 0x1E629030u;
    static constexpr ::std::uintptr_t kRva_BLBJJDLFCEA = 0x1E6290B0u;
    static constexpr ::std::uintptr_t kRva_GJDMGJCIAMP = 0x1E629130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCKAIOHNGGK_TypeDefinitionIndex = 38810u;
#pragma pack(push, 1)
class HCKAIOHNGGK : public ::Il2CppObject {
public:
    using PropertyBits = ::HCKAIOHNGGK__PropertyBits;
    ::Il2CppList<::System::Int32>* LGDKNINGONG; // 0x10
    ::IFBFJDCECML* OHLNEMLLFAI; // 0x18
    ::Il2CppList<::System::Int32>* HGHKFLKGPHA; // 0x20
    ::System::Int32 BIGKKOGKMLK; // 0x28
    ::CKPLIMLCMIL IHDNMJNKEME; // 0x2C
    ::System::Int32 KPLMHMGHNOF; // 0x34
    ::System::Int32 HBAMPJPOOLM; // 0x38
    ::System::Int32 EBJKJAGJGPK; // 0x3C
    ::System::UInt16 FBEBNLOPIBL; // 0x40
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6292A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELJEADGDOPA = ::RPG::GameCore::CakeRacePickupItemType (*)(void*, const ::MethodInfo*);
    struct Hook_ELJEADGDOPA { static constexpr ::std::uintptr_t rva = 0x1E628DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJEADGDOPA"; using Fn = Fn_ELJEADGDOPA; };
    ::RPG::GameCore::CakeRacePickupItemType ELJEADGDOPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_ELJEADGDOPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRacePickupItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_ELJEADGDOPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMEDLCMMIJA = ::System::Boolean (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*);
    struct Hook_DMEDLCMMIJA { static constexpr ::std::uintptr_t rva = 0x1E628E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEDLCMMIJA"; using Fn = Fn_DMEDLCMMIJA; };
    ::System::Boolean DMEDLCMMIJA(::HCKAIOHNGGK__PropertyBits a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_DMEDLCMMIJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_DMEDLCMMIJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCFABPGFGB = ::System::Void (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*);
    struct Hook_MFCFABPGFGB { static constexpr ::std::uintptr_t rva = 0x1E628E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCFABPGFGB"; using Fn = Fn_MFCFABPGFGB; };
    ::System::Void MFCFABPGFGB(::HCKAIOHNGGK__PropertyBits a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_MFCFABPGFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_MFCFABPGFGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKGDCFBIKKO = ::System::Void (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*);
    struct Hook_MKGDCFBIKKO { static constexpr ::std::uintptr_t rva = 0x1E628EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGDCFBIKKO"; using Fn = Fn_MKGDCFBIKKO; };
    ::System::Void MKGDCFBIKKO(::HCKAIOHNGGK__PropertyBits a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_MKGDCFBIKKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKAIOHNGGK__PropertyBits, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_MKGDCFBIKKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAMFGGDMMOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAMFGGDMMOO { static constexpr ::std::uintptr_t rva = 0x1E628F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMFGGDMMOO"; using Fn = Fn_LAMFGGDMMOO; };
    ::System::Void LAMFGGDMMOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_LAMFGGDMMOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_LAMFGGDMMOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEINCGNABAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEINCGNABAD { static constexpr ::std::uintptr_t rva = 0x1E628FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEINCGNABAD"; using Fn = Fn_AEINCGNABAD; };
    ::System::Boolean AEINCGNABAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_AEINCGNABAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_AEINCGNABAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJCCELKNKAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DJCCELKNKAJ { static constexpr ::std::uintptr_t rva = 0x1E629030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCCELKNKAJ"; using Fn = Fn_DJCCELKNKAJ; };
    ::System::Boolean DJCCELKNKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_DJCCELKNKAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_DJCCELKNKAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBJJDLFCEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLBJJDLFCEA { static constexpr ::std::uintptr_t rva = 0x1E6290B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBJJDLFCEA"; using Fn = Fn_BLBJJDLFCEA; };
    ::System::Boolean BLBJJDLFCEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_BLBJJDLFCEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_BLBJJDLFCEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDMGJCIAMP = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GJDMGJCIAMP { static constexpr ::std::uintptr_t rva = 0x1E629130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDMGJCIAMP"; using Fn = Fn_GJDMGJCIAMP; };
    ::System::Void GJDMGJCIAMP(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKAIOHNGGK_GJDMGJCIAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKAIOHNGGK_GJDMGJCIAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCKAIOHNGGK) == 0x48, "HCKAIOHNGGK size mismatch");
static_assert(offsetof(HCKAIOHNGGK, LGDKNINGONG) == 0x10, "HCKAIOHNGGK.LGDKNINGONG offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, OHLNEMLLFAI) == 0x18, "HCKAIOHNGGK.OHLNEMLLFAI offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, HGHKFLKGPHA) == 0x20, "HCKAIOHNGGK.HGHKFLKGPHA offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, BIGKKOGKMLK) == 0x28, "HCKAIOHNGGK.BIGKKOGKMLK offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, IHDNMJNKEME) == 0x2C, "HCKAIOHNGGK.IHDNMJNKEME offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, KPLMHMGHNOF) == 0x34, "HCKAIOHNGGK.KPLMHMGHNOF offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, HBAMPJPOOLM) == 0x38, "HCKAIOHNGGK.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, EBJKJAGJGPK) == 0x3C, "HCKAIOHNGGK.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(HCKAIOHNGGK, FBEBNLOPIBL) == 0x40, "HCKAIOHNGGK.FBEBNLOPIBL offset mismatch");
UNITYSDK_DIAG_POP
