#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MACJPMIDFNL_CTOR_OFFSET UNITYSDK_OFFSET(0xC857AF0)
#define MACJPMIDFNL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC85A730)
#define MACJPMIDFNL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC858210)
#define MACJPMIDFNL_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC8585B0)
#define MACJPMIDFNL_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xC858770)
#define MACJPMIDFNL_DMCHEDILPKP_OFFSET UNITYSDK_OFFSET(0xC858930)
#define MACJPMIDFNL_PLGNLKALBNN_OFFSET UNITYSDK_OFFSET(0xC858AE0)
#define MACJPMIDFNL_KOEAIIEENCF_OFFSET UNITYSDK_OFFSET(0xC858C90)
#define MACJPMIDFNL_BEFCGMHDBOP_OFFSET UNITYSDK_OFFSET(0xC858EC0)
#define MACJPMIDFNL_GPOLBDHKLCI_OFFSET UNITYSDK_OFFSET(0xC8590B0)
#define MACJPMIDFNL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC859290)
#define MACJPMIDFNL_LJFPKNJJOOE_OFFSET UNITYSDK_OFFSET(0xC859800)
#define MACJPMIDFNL_EPBJHNBJBMC_OFFSET UNITYSDK_OFFSET(0xC85A010)
#define MACJPMIDFNL_OEHMIDGKIOD_OFFSET UNITYSDK_OFFSET(0xC85A0A0)
#define MACJPMIDFNL_AKOJHBDFOPN_OFFSET UNITYSDK_OFFSET(0xC85A1B0)
#define MACJPMIDFNL_JDDAGHGHPGP_OFFSET UNITYSDK_OFFSET(0xC85A460)
#define MACJPMIDFNL_CAAJLAOIEJI_OFFSET UNITYSDK_OFFSET(0xC859AC0)
#define MACJPMIDFNL_PJMLDMJDHMA_OFFSET UNITYSDK_OFFSET(0xC8597C0)

namespace offsets {
struct MACJPMIDFNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66873u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GADMAOCHBKN = 0x10u;
    static constexpr ::std::size_t kField_GFGBFKPKDDL = 0x18u;
    static constexpr ::std::size_t kField_BJGMIIELLKH = 0x20u;
    static constexpr ::std::size_t kField_FDHOAEDHKCH = 0x28u;
    static constexpr ::std::size_t kField_HPGMBOKOGAA = 0x30u;
    static constexpr ::std::size_t kField_GANCEIODDPB = 0x38u;
    static constexpr ::std::size_t kField_HEKJKPOBAED = 0x40u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x44u;
    static constexpr ::std::size_t kField_MFGLBHGCOOJ = 0x48u;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x4Cu;
    static constexpr ::std::size_t kField_CMMCCMBHNJH = 0x4Du;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x4Eu;
    static constexpr ::std::size_t kField_DNNNHDAEAHH = 0x50u;
    static constexpr ::std::size_t kField_IJKFPHAKDEA = 0x54u;
    static constexpr ::std::size_t kField_CIAJDNHFBKN = 0x58u;
    static constexpr ::std::size_t kField_LAOKICEOJFB = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_KNMJMOMOPFG = 0x161E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC857AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC85A730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC858210u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC8585B0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xC858770u;
    static constexpr ::std::uintptr_t kRva_DMCHEDILPKP = 0xC858930u;
    static constexpr ::std::uintptr_t kRva_PLGNLKALBNN = 0xC858AE0u;
    static constexpr ::std::uintptr_t kRva_KOEAIIEENCF = 0xC858C90u;
    static constexpr ::std::uintptr_t kRva_BEFCGMHDBOP = 0xC858EC0u;
    static constexpr ::std::uintptr_t kRva_GPOLBDHKLCI = 0xC8590B0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC859290u;
    static constexpr ::std::uintptr_t kRva_LJFPKNJJOOE = 0xC859800u;
    static constexpr ::std::uintptr_t kRva_EPBJHNBJBMC = 0xC85A010u;
    static constexpr ::std::uintptr_t kRva_OEHMIDGKIOD = 0xC85A0A0u;
    static constexpr ::std::uintptr_t kRva_AKOJHBDFOPN = 0xC85A1B0u;
    static constexpr ::std::uintptr_t kRva_JDDAGHGHPGP = 0xC85A460u;
    static constexpr ::std::uintptr_t kRva_CAAJLAOIEJI = 0xC859AC0u;
    static constexpr ::std::uintptr_t kRva_PJMLDMJDHMA = 0xC8597C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MACJPMIDFNL_TypeDefinitionIndex = 66873u;
#pragma pack(push, 1)
class MACJPMIDFNL : public ::Il2CppObject {
public:
    ::Il2CppList<::JANIKHDFJLA*>* GADMAOCHBKN; // 0x10
    ::Il2CppList<::System::UInt32>* GFGBFKPKDDL; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::KDOJKNPADNC*>* BJGMIIELLKH; // 0x20
    ::Il2CppList<::System::UInt32>* FDHOAEDHKCH; // 0x28
    ::Il2CppList<::System::UInt32>* HPGMBOKOGAA; // 0x30
    ::Il2CppList<::Il2CppObject*>* GANCEIODDPB; // 0x38
    ::System::Int32 HEKJKPOBAED; // 0x40
    ::System::Single HPCHCEFOKJB; // 0x44
    ::System::UInt32 MFGLBHGCOOJ; // 0x48
    ::System::Boolean MCAPIAKDMAA; // 0x4C
    ::System::Boolean CMMCCMBHNJH; // 0x4D
    ::System::Boolean FMNEEONAMNO; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::System::Single DNNNHDAEAHH; // 0x50
    ::System::Single IJKFPHAKDEA; // 0x54
    ::System::Int32 CIAJDNHFBKN; // 0x58
    ::System::Int32 LAOKICEOJFB; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KNMJMOMOPFG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MACJPMIDFNL_TypeDefinitionIndex, 0x161E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC857AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Single a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC85A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC858210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC8585B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xC858770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCHEDILPKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMCHEDILPKP { static constexpr ::std::uintptr_t rva = 0xC858930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCHEDILPKP"; using Fn = Fn_DMCHEDILPKP; };
    ::System::Void DMCHEDILPKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_DMCHEDILPKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_DMCHEDILPKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGNLKALBNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLGNLKALBNN { static constexpr ::std::uintptr_t rva = 0xC858AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGNLKALBNN"; using Fn = Fn_PLGNLKALBNN; };
    ::System::Void PLGNLKALBNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_PLGNLKALBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_PLGNLKALBNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOEAIIEENCF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KOEAIIEENCF { static constexpr ::std::uintptr_t rva = 0xC858C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEAIIEENCF"; using Fn = Fn_KOEAIIEENCF; };
    ::System::Void KOEAIIEENCF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_KOEAIIEENCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_KOEAIIEENCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEFCGMHDBOP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BEFCGMHDBOP { static constexpr ::std::uintptr_t rva = 0xC858EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFCGMHDBOP"; using Fn = Fn_BEFCGMHDBOP; };
    ::System::Void BEFCGMHDBOP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_BEFCGMHDBOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_BEFCGMHDBOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOLBDHKLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOLBDHKLCI { static constexpr ::std::uintptr_t rva = 0xC8590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOLBDHKLCI"; using Fn = Fn_GPOLBDHKLCI; };
    ::System::Void GPOLBDHKLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_GPOLBDHKLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_GPOLBDHKLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC859290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJFPKNJJOOE = ::System::Void (*)(void*, ::KDOJKNPADNC*, const ::MethodInfo*);
    struct Hook_LJFPKNJJOOE { static constexpr ::std::uintptr_t rva = 0xC859800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFPKNJJOOE"; using Fn = Fn_LJFPKNJJOOE; };
    ::System::Void LJFPKNJJOOE(::KDOJKNPADNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_LJFPKNJJOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDOJKNPADNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_LJFPKNJJOOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBJHNBJBMC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPBJHNBJBMC { static constexpr ::std::uintptr_t rva = 0xC85A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBJHNBJBMC"; using Fn = Fn_EPBJHNBJBMC; };
    ::System::Boolean EPBJHNBJBMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_EPBJHNBJBMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_EPBJHNBJBMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEHMIDGKIOD = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_OEHMIDGKIOD { static constexpr ::std::uintptr_t rva = 0xC85A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHMIDGKIOD"; using Fn = Fn_OEHMIDGKIOD; };
    ::System::Boolean OEHMIDGKIOD(::System::Single a1, ::System::Int32* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_OEHMIDGKIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_OEHMIDGKIOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKOJHBDFOPN = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKOJHBDFOPN { static constexpr ::std::uintptr_t rva = 0xC85A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOJHBDFOPN"; using Fn = Fn_AKOJHBDFOPN; };
    ::System::Void AKOJHBDFOPN(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_AKOJHBDFOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_AKOJHBDFOPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDDAGHGHPGP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDDAGHGHPGP { static constexpr ::std::uintptr_t rva = 0xC85A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDAGHGHPGP"; using Fn = Fn_JDDAGHGHPGP; };
    ::System::Void JDDAGHGHPGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_JDDAGHGHPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_JDDAGHGHPGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAAJLAOIEJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAAJLAOIEJI { static constexpr ::std::uintptr_t rva = 0xC859AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAJLAOIEJI"; using Fn = Fn_CAAJLAOIEJI; };
    ::System::Void CAAJLAOIEJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_CAAJLAOIEJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_CAAJLAOIEJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJMLDMJDHMA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJMLDMJDHMA { static constexpr ::std::uintptr_t rva = 0xC8597C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJMLDMJDHMA"; using Fn = Fn_PJMLDMJDHMA; };
    ::System::Boolean PJMLDMJDHMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACJPMIDFNL_PJMLDMJDHMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACJPMIDFNL_PJMLDMJDHMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MACJPMIDFNL) == 0x60, "MACJPMIDFNL size mismatch");
static_assert(offsetof(MACJPMIDFNL, GADMAOCHBKN) == 0x10, "MACJPMIDFNL.GADMAOCHBKN offset mismatch");
static_assert(offsetof(MACJPMIDFNL, GFGBFKPKDDL) == 0x18, "MACJPMIDFNL.GFGBFKPKDDL offset mismatch");
static_assert(offsetof(MACJPMIDFNL, BJGMIIELLKH) == 0x20, "MACJPMIDFNL.BJGMIIELLKH offset mismatch");
static_assert(offsetof(MACJPMIDFNL, FDHOAEDHKCH) == 0x28, "MACJPMIDFNL.FDHOAEDHKCH offset mismatch");
static_assert(offsetof(MACJPMIDFNL, HPGMBOKOGAA) == 0x30, "MACJPMIDFNL.HPGMBOKOGAA offset mismatch");
static_assert(offsetof(MACJPMIDFNL, GANCEIODDPB) == 0x38, "MACJPMIDFNL.GANCEIODDPB offset mismatch");
static_assert(offsetof(MACJPMIDFNL, HEKJKPOBAED) == 0x40, "MACJPMIDFNL.HEKJKPOBAED offset mismatch");
static_assert(offsetof(MACJPMIDFNL, HPCHCEFOKJB) == 0x44, "MACJPMIDFNL.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(MACJPMIDFNL, MFGLBHGCOOJ) == 0x48, "MACJPMIDFNL.MFGLBHGCOOJ offset mismatch");
static_assert(offsetof(MACJPMIDFNL, MCAPIAKDMAA) == 0x4C, "MACJPMIDFNL.MCAPIAKDMAA offset mismatch");
static_assert(offsetof(MACJPMIDFNL, CMMCCMBHNJH) == 0x4D, "MACJPMIDFNL.CMMCCMBHNJH offset mismatch");
static_assert(offsetof(MACJPMIDFNL, FMNEEONAMNO) == 0x4E, "MACJPMIDFNL.FMNEEONAMNO offset mismatch");
static_assert(offsetof(MACJPMIDFNL, DNNNHDAEAHH) == 0x50, "MACJPMIDFNL.DNNNHDAEAHH offset mismatch");
static_assert(offsetof(MACJPMIDFNL, IJKFPHAKDEA) == 0x54, "MACJPMIDFNL.IJKFPHAKDEA offset mismatch");
static_assert(offsetof(MACJPMIDFNL, CIAJDNHFBKN) == 0x58, "MACJPMIDFNL.CIAJDNHFBKN offset mismatch");
static_assert(offsetof(MACJPMIDFNL, LAOKICEOJFB) == 0x5C, "MACJPMIDFNL.LAOKICEOJFB offset mismatch");
UNITYSDK_DIAG_POP
