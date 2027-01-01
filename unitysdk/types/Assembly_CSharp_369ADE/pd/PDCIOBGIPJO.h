#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"

#define PDCIOBGIPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD123C10)
#define PDCIOBGIPJO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD123280)
#define PDCIOBGIPJO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD1233B0)
#define PDCIOBGIPJO_DAINANEFMCH_OFFSET UNITYSDK_OFFSET(0xD123430)
#define PDCIOBGIPJO_OGFLGOMNJMI_OFFSET UNITYSDK_OFFSET(0xD1234F0)
#define PDCIOBGIPJO_CPHMIFCOCLJ_OFFSET UNITYSDK_OFFSET(0xD123580)
#define PDCIOBGIPJO_GAPIFFAMMCM_OFFSET UNITYSDK_OFFSET(0xD1235E0)
#define PDCIOBGIPJO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD123770)
#define PDCIOBGIPJO_PDAJGHDKMJD_OFFSET UNITYSDK_OFFSET(0xD123690)

namespace offsets {
struct PDCIOBGIPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72931u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAMNGPKNJLI = 0x10u;
    static constexpr ::std::size_t kField_FEBMANBKLPP = 0x18u;
    static constexpr ::std::size_t kField_OCFNGNEFLDI = 0x20u;
    static constexpr ::std::size_t kField_HPOBPDGDONL = 0x28u;
    static constexpr ::std::size_t kField_JDIIAGNIJBA = 0x30u;
    static constexpr ::std::size_t kField_FNGCCGFFMOH = 0x38u;
    static constexpr ::std::size_t kField_MNMMMFDIHOB = 0x3Cu;
    static constexpr ::std::size_t kField_ALMEAKBOGKH = 0x40u;
    static constexpr ::std::size_t kField_JPDCALANOOA = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD123C10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD123280u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD1233B0u;
    static constexpr ::std::uintptr_t kRva_DAINANEFMCH = 0xD123430u;
    static constexpr ::std::uintptr_t kRva_OGFLGOMNJMI = 0xD1234F0u;
    static constexpr ::std::uintptr_t kRva_CPHMIFCOCLJ = 0xD123580u;
    static constexpr ::std::uintptr_t kRva_GAPIFFAMMCM = 0xD1235E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD123770u;
    static constexpr ::std::uintptr_t kRva_PDAJGHDKMJD = 0xD123690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDCIOBGIPJO_TypeDefinitionIndex = 72931u;
#pragma pack(push, 1)
class PDCIOBGIPJO : public ::Il2CppObject {
public:
    ::NEOCEOCDEAF* HAMNGPKNJLI; // 0x10
    ::System::Action* FEBMANBKLPP; // 0x18
    ::RPG::Client::EnvironmentSystemV1* OCFNGNEFLDI; // 0x20
    ::EnviromentSystem::EnviromentProfile* HPOBPDGDONL; // 0x28
    ::EnviromentSystem::EnviromentProfile* JDIIAGNIJBA; // 0x30
    ::System::Int32 FNGCCGFFMOH; // 0x38
    ::RPG::GameCore::EnviromentControlPriority MNMMMFDIHOB; // 0x3C
    ::System::Boolean ALMEAKBOGKH; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single JPDCALANOOA; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD123C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::EnvironmentSystemV1*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD123280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::EnvironmentSystemV1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EnvironmentSystemV1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD1233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAINANEFMCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAINANEFMCH { static constexpr ::std::uintptr_t rva = 0xD123430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAINANEFMCH"; using Fn = Fn_DAINANEFMCH; };
    ::System::Void DAINANEFMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_DAINANEFMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_DAINANEFMCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGFLGOMNJMI = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_OGFLGOMNJMI { static constexpr ::std::uintptr_t rva = 0xD1234F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFLGOMNJMI"; using Fn = Fn_OGFLGOMNJMI; };
    ::System::Void OGFLGOMNJMI(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_OGFLGOMNJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_OGFLGOMNJMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPHMIFCOCLJ = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_CPHMIFCOCLJ { static constexpr ::std::uintptr_t rva = 0xD123580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHMIFCOCLJ"; using Fn = Fn_CPHMIFCOCLJ; };
    ::System::Boolean CPHMIFCOCLJ(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_CPHMIFCOCLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_CPHMIFCOCLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAPIFFAMMCM = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, ::System::Action*, const ::MethodInfo*);
    struct Hook_GAPIFFAMMCM { static constexpr ::std::uintptr_t rva = 0xD1235E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPIFFAMMCM"; using Fn = Fn_GAPIFFAMMCM; };
    ::System::Void GAPIFFAMMCM(::EnviromentSystem::EnviromentProfile* a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_GAPIFFAMMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_GAPIFFAMMCM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD123770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAJGHDKMJD = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, ::System::Action*, const ::MethodInfo*);
    struct Hook_PDAJGHDKMJD { static constexpr ::std::uintptr_t rva = 0xD123690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAJGHDKMJD"; using Fn = Fn_PDAJGHDKMJD; };
    ::System::Void PDAJGHDKMJD(::EnviromentSystem::EnviromentProfile* a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCIOBGIPJO_PDAJGHDKMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCIOBGIPJO_PDAJGHDKMJD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDCIOBGIPJO) == 0x48, "PDCIOBGIPJO size mismatch");
static_assert(offsetof(PDCIOBGIPJO, HAMNGPKNJLI) == 0x10, "PDCIOBGIPJO.HAMNGPKNJLI offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, FEBMANBKLPP) == 0x18, "PDCIOBGIPJO.FEBMANBKLPP offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, OCFNGNEFLDI) == 0x20, "PDCIOBGIPJO.OCFNGNEFLDI offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, HPOBPDGDONL) == 0x28, "PDCIOBGIPJO.HPOBPDGDONL offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, JDIIAGNIJBA) == 0x30, "PDCIOBGIPJO.JDIIAGNIJBA offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, FNGCCGFFMOH) == 0x38, "PDCIOBGIPJO.FNGCCGFFMOH offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, MNMMMFDIHOB) == 0x3C, "PDCIOBGIPJO.MNMMMFDIHOB offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, ALMEAKBOGKH) == 0x40, "PDCIOBGIPJO.ALMEAKBOGKH offset mismatch");
static_assert(offsetof(PDCIOBGIPJO, JPDCALANOOA) == 0x44, "PDCIOBGIPJO.JPDCALANOOA offset mismatch");
UNITYSDK_DIAG_POP
