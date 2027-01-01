#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/DIBNPCGEPAC__ConnectionState.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/DIBNPCGEPAC__MNALIAPIDIK.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/IPVersion.h"

#define DIBNPCGEPAC_GPHFBJLNHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE53720)
#define DIBNPCGEPAC_GPHFBJLNHPE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FE53840)
#define DIBNPCGEPAC_GPHFBJLNHPE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1FE53D20)
#define DIBNPCGEPAC_GPHFBJLNHPE_BOIPJGNPHOM_OFFSET UNITYSDK_OFFSET(0x1FE539D0)
#define DIBNPCGEPAC_GPHFBJLNHPE_LAGKJLFBGIM_OFFSET UNITYSDK_OFFSET(0x1FE53BA0)
#define DIBNPCGEPAC_GPHFBJLNHPE_JMGBNDPIKFN_OFFSET UNITYSDK_OFFSET(0x1FE53D30)
#define DIBNPCGEPAC_GPHFBJLNHPE_FEDMOLLEGNM_OFFSET UNITYSDK_OFFSET(0x1FE53DE0)
#define DIBNPCGEPAC_GPHFBJLNHPE_PFANDMNDGJA_OFFSET UNITYSDK_OFFSET(0x1FE53EB0)
#define DIBNPCGEPAC_GPHFBJLNHPE_OHEOBMNJANI_OFFSET UNITYSDK_OFFSET(0x1FE53EF0)

namespace offsets {
struct DIBNPCGEPAC__GPHFBJLNHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45745u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNIDFBPADPK = 0x10u;
    static constexpr ::std::size_t kField_NFOKIIHMIAE = 0x18u;
    static constexpr ::std::size_t kField_FIGGPMKIKGJ = 0x1Cu;
    static constexpr ::std::size_t kField_PDKMHHDFOGF = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x24u;
    static constexpr ::std::size_t kField_OKPLMIOCPCG = 0x28u;
    static constexpr ::std::size_t kField_MBDJKJPCCBG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE53720u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FE53840u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1FE53D20u;
    static constexpr int kSlot_KHGIKBFDLFB = 5;
    static constexpr ::std::uintptr_t kRva_BOIPJGNPHOM = 0x1FE539D0u;
    static constexpr ::std::uintptr_t kRva_LAGKJLFBGIM = 0x1FE53BA0u;
    static constexpr ::std::uintptr_t kRva_JMGBNDPIKFN = 0x1FE53D30u;
    static constexpr ::std::uintptr_t kRva_FEDMOLLEGNM = 0x1FE53DE0u;
    static constexpr ::std::uintptr_t kRva_PFANDMNDGJA = 0x1FE53EB0u;
    static constexpr ::std::uintptr_t kRva_OHEOBMNJANI = 0x1FE53EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__GPHFBJLNHPE_TypeDefinitionIndex = 45745u;
#pragma pack(push, 1)
class DIBNPCGEPAC__GPHFBJLNHPE : public ::DIBNPCGEPAC__MNALIAPIDIK {
public:
    ::System::Double MNIDFBPADPK; // 0x10
    ::System::Single NFOKIIHMIAE; // 0x18
    ::System::UInt32 FIGGPMKIKGJ; // 0x1C
    ::RPG::Client::IPVersion PDKMHHDFOGF; // 0x20
    ::DIBNPCGEPAC__ConnectionState DLNIGFGLPLJ; // 0x24
    ::System::Double OKPLMIOCPCG; // 0x28
    ::System::Double MBDJKJPCCBG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE53720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FE53840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::DIBNPCGEPAC__ConnectionState PAGKOAEOLKA(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DIBNPCGEPAC__ConnectionState CallVirtual_PAGKOAEOLKA(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::DIBNPCGEPAC__ConnectionState>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1FE53D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BOIPJGNPHOM = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_BOIPJGNPHOM { static constexpr ::std::uintptr_t rva = 0x1FE539D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOIPJGNPHOM"; using Fn = Fn_BOIPJGNPHOM; };
    ::System::Void BOIPJGNPHOM(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_BOIPJGNPHOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_BOIPJGNPHOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAGKJLFBGIM = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_LAGKJLFBGIM { static constexpr ::std::uintptr_t rva = 0x1FE53BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGKJLFBGIM"; using Fn = Fn_LAGKJLFBGIM; };
    ::System::Void LAGKJLFBGIM(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_LAGKJLFBGIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_LAGKJLFBGIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMGBNDPIKFN = ::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_JMGBNDPIKFN { static constexpr ::std::uintptr_t rva = 0x1FE53D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGBNDPIKFN"; using Fn = Fn_JMGBNDPIKFN; };
    ::DIBNPCGEPAC__ConnectionState JMGBNDPIKFN(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_JMGBNDPIKFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_JMGBNDPIKFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEDMOLLEGNM = ::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_FEDMOLLEGNM { static constexpr ::std::uintptr_t rva = 0x1FE53DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDMOLLEGNM"; using Fn = Fn_FEDMOLLEGNM; };
    ::DIBNPCGEPAC__ConnectionState FEDMOLLEGNM(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_FEDMOLLEGNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIBNPCGEPAC__ConnectionState (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_FEDMOLLEGNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFANDMNDGJA = ::System::Boolean (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_PFANDMNDGJA { static constexpr ::std::uintptr_t rva = 0x1FE53EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFANDMNDGJA"; using Fn = Fn_PFANDMNDGJA; };
    ::System::Boolean PFANDMNDGJA(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_PFANDMNDGJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_PFANDMNDGJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHEOBMNJANI = ::System::Double (*)(const ::MethodInfo*);
    struct Hook_OHEOBMNJANI { static constexpr ::std::uintptr_t rva = 0x1FE53EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEOBMNJANI"; using Fn = Fn_OHEOBMNJANI; };
    static ::System::Double OHEOBMNJANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPHFBJLNHPE_OHEOBMNJANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPHFBJLNHPE_OHEOBMNJANI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__GPHFBJLNHPE) == 0x38, "DIBNPCGEPAC__GPHFBJLNHPE size mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, MNIDFBPADPK) == 0x10, "DIBNPCGEPAC__GPHFBJLNHPE.MNIDFBPADPK offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, NFOKIIHMIAE) == 0x18, "DIBNPCGEPAC__GPHFBJLNHPE.NFOKIIHMIAE offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, FIGGPMKIKGJ) == 0x1C, "DIBNPCGEPAC__GPHFBJLNHPE.FIGGPMKIKGJ offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, PDKMHHDFOGF) == 0x20, "DIBNPCGEPAC__GPHFBJLNHPE.PDKMHHDFOGF offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, DLNIGFGLPLJ) == 0x24, "DIBNPCGEPAC__GPHFBJLNHPE.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, OKPLMIOCPCG) == 0x28, "DIBNPCGEPAC__GPHFBJLNHPE.OKPLMIOCPCG offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__GPHFBJLNHPE, MBDJKJPCCBG) == 0x30, "DIBNPCGEPAC__GPHFBJLNHPE.MBDJKJPCCBG offset mismatch");
UNITYSDK_DIAG_POP
