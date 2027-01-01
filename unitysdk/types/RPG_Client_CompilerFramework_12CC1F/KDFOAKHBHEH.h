#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define KDFOAKHBHEH_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC53B0)
#define KDFOAKHBHEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EC53C0)
#define KDFOAKHBHEH_PFOAOOKOHME_OFFSET UNITYSDK_OFFSET(0x3EC53D0)
#define KDFOAKHBHEH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3EC5440)
#define KDFOAKHBHEH_OGEPDPNEJBI_OFFSET UNITYSDK_OFFSET(0x3EC54D0)
#define KDFOAKHBHEH_OGEPDPNEJBI_OFFSET_2 UNITYSDK_OFFSET(0x3EC5580)
#define KDFOAKHBHEH_OPLAHPEOPDA_OFFSET UNITYSDK_OFFSET(0x3EC55F0)
#define KDFOAKHBHEH_FJECEHNBPIA_OFFSET UNITYSDK_OFFSET(0x3EC5600)
#define KDFOAKHBHEH_FJECEHNBPIA_OFFSET_2 UNITYSDK_OFFSET(0x3EC5610)
#define KDFOAKHBHEH_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0x3EC5620)
#define KDFOAKHBHEH_KMOLCDEOKGD_OFFSET UNITYSDK_OFFSET(0x3EC5630)
#define KDFOAKHBHEH_PCPCIFMHDKM_OFFSET UNITYSDK_OFFSET(0x3EC5640)
#define KDFOAKHBHEH_HLLCBMOFAKG_OFFSET UNITYSDK_OFFSET(0x3EC5650)
#define KDFOAKHBHEH_GCFLBAKNFHP_OFFSET UNITYSDK_OFFSET(0x1D40)
#define KDFOAKHBHEH_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xB320)
#define KDFOAKHBHEH_FMNLCELIDPG_OFFSET UNITYSDK_OFFSET(0x3EC5660)

namespace offsets {
struct KDFOAKHBHEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43242u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x0u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x8u;
    static constexpr ::std::size_t kField_BCFKJFNBGLA = 0x10u;
    static constexpr ::std::size_t kField_OLIEPAPBFPP = 0x18u;
    static constexpr ::std::size_t kField_IDMBDECDDPO = 0x28u;
    static constexpr ::std::size_t kField_JPFLAAPGBGB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC53B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EC53C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PFOAOOKOHME = 0x3EC53D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3EC5440u;
    static constexpr ::std::uintptr_t kRva_OGEPDPNEJBI = 0x3EC54D0u;
    static constexpr ::std::uintptr_t kRva_OGEPDPNEJBI_2 = 0x3EC5580u;
    static constexpr ::std::uintptr_t kRva_OPLAHPEOPDA = 0x3EC55F0u;
    static constexpr ::std::uintptr_t kRva_FJECEHNBPIA = 0x3EC5600u;
    static constexpr ::std::uintptr_t kRva_FJECEHNBPIA_2 = 0x3EC5610u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0x3EC5620u;
    static constexpr ::std::uintptr_t kRva_KMOLCDEOKGD = 0x3EC5630u;
    static constexpr ::std::uintptr_t kRva_PCPCIFMHDKM = 0x3EC5640u;
    static constexpr ::std::uintptr_t kRva_HLLCBMOFAKG = 0x3EC5650u;
    static constexpr ::std::uintptr_t kRva_GCFLBAKNFHP = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xB320u;
    static constexpr ::std::uintptr_t kRva_FMNLCELIDPG = 0x3EC5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDFOAKHBHEH_TypeDefinitionIndex = 43242u;
#pragma pack(push, 1)
struct KDFOAKHBHEH {
    ::System::Boolean PPIGLCIEIIM; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::EFIDOJDHNGJ* GEPFFDDHPAI; // 0x8
    ::System::Int32 BCFKJFNBGLA; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::std::uint8_t OLIEPAPBFPP[0x10]; // 0x18 (opaque: System.ArraySegment<System.Char>)
    ::System::Int32 IDMBDECDDPO; // 0x28
    ::System::Int32 JPFLAAPGBGB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFIDOJDHNGJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFIDOJDHNGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIDOJDHNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EC53C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PFOAOOKOHME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFOAOOKOHME { static constexpr ::std::uintptr_t rva = 0x3EC53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFOAOOKOHME"; using Fn = Fn_PFOAOOKOHME; };
    ::System::Boolean PFOAOOKOHME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_PFOAOOKOHME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_PFOAOOKOHME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3EC5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGEPDPNEJBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGEPDPNEJBI { static constexpr ::std::uintptr_t rva = 0x3EC54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGEPDPNEJBI"; using Fn = Fn_OGEPDPNEJBI; };
    ::System::Void OGEPDPNEJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_OGEPDPNEJBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_OGEPDPNEJBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGEPDPNEJBI_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGEPDPNEJBI_2 { static constexpr ::std::uintptr_t rva = 0x3EC5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGEPDPNEJBI"; using Fn = Fn_OGEPDPNEJBI_2; };
    ::System::Void OGEPDPNEJBI_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_OGEPDPNEJBI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_OGEPDPNEJBI_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPLAHPEOPDA = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_OPLAHPEOPDA { static constexpr ::std::uintptr_t rva = 0x3EC55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLAHPEOPDA"; using Fn = Fn_OPLAHPEOPDA; };
    ::System::Boolean OPLAHPEOPDA(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_OPLAHPEOPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_OPLAHPEOPDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJECEHNBPIA = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_FJECEHNBPIA { static constexpr ::std::uintptr_t rva = 0x3EC5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJECEHNBPIA"; using Fn = Fn_FJECEHNBPIA; };
    ::System::Char FJECEHNBPIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_FJECEHNBPIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_FJECEHNBPIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJECEHNBPIA_2 = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJECEHNBPIA_2 { static constexpr ::std::uintptr_t rva = 0x3EC5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJECEHNBPIA"; using Fn = Fn_FJECEHNBPIA_2; };
    ::System::Char FJECEHNBPIA_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_FJECEHNBPIA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_FJECEHNBPIA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0x3EC5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::System::String* OACBGCFADMP(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_OACBGCFADMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMOLCDEOKGD = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KMOLCDEOKGD { static constexpr ::std::uintptr_t rva = 0x3EC5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOLCDEOKGD"; using Fn = Fn_KMOLCDEOKGD; };
    ::System::Boolean KMOLCDEOKGD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_KMOLCDEOKGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_KMOLCDEOKGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCPCIFMHDKM = ::System::Boolean (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_PCPCIFMHDKM { static constexpr ::std::uintptr_t rva = 0x3EC5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPCIFMHDKM"; using Fn = Fn_PCPCIFMHDKM; };
    ::System::Boolean PCPCIFMHDKM(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_PCPCIFMHDKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_PCPCIFMHDKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLLCBMOFAKG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLLCBMOFAKG { static constexpr ::std::uintptr_t rva = 0x3EC5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLCBMOFAKG"; using Fn = Fn_HLLCBMOFAKG; };
    ::System::Void HLLCBMOFAKG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_HLLCBMOFAKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_HLLCBMOFAKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFLBAKNFHP = ::EFIDOJDHNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GCFLBAKNFHP { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFLBAKNFHP"; using Fn = Fn_GCFLBAKNFHP; };
    ::EFIDOJDHNGJ* GCFLBAKNFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_GCFLBAKNFHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFIDOJDHNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_GCFLBAKNFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::System::Int32 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNLCELIDPG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMNLCELIDPG { static constexpr ::std::uintptr_t rva = 0x3EC5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNLCELIDPG"; using Fn = Fn_FMNLCELIDPG; };
    ::System::Int32 FMNLCELIDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFOAKHBHEH_FMNLCELIDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFOAKHBHEH_FMNLCELIDPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDFOAKHBHEH) == 0x30, "KDFOAKHBHEH size mismatch");
static_assert(offsetof(KDFOAKHBHEH, PPIGLCIEIIM) == 0x0, "KDFOAKHBHEH.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(KDFOAKHBHEH, GEPFFDDHPAI) == 0x8, "KDFOAKHBHEH.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(KDFOAKHBHEH, BCFKJFNBGLA) == 0x10, "KDFOAKHBHEH.BCFKJFNBGLA offset mismatch");
static_assert(offsetof(KDFOAKHBHEH, OLIEPAPBFPP) == 0x18, "KDFOAKHBHEH.OLIEPAPBFPP offset mismatch");
static_assert(offsetof(KDFOAKHBHEH, IDMBDECDDPO) == 0x28, "KDFOAKHBHEH.IDMBDECDDPO offset mismatch");
static_assert(offsetof(KDFOAKHBHEH, JPFLAAPGBGB) == 0x2C, "KDFOAKHBHEH.JPFLAAPGBGB offset mismatch");
UNITYSDK_DIAG_POP
