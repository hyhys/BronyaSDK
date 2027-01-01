#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEKCKMDIAFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD321D30)
#define PEKCKMDIAFL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3229F0)
#define PEKCKMDIAFL_LLOBGPDAPMO_OFFSET UNITYSDK_OFFSET(0xD321D20)
#define PEKCKMDIAFL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD322060)
#define PEKCKMDIAFL_ELKJKBMKPCI_OFFSET UNITYSDK_OFFSET(0xD322140)
#define PEKCKMDIAFL_IDFKLDPGPGJ_OFFSET UNITYSDK_OFFSET(0xD321FE0)
#define PEKCKMDIAFL_NBDLMJNCBHB_OFFSET UNITYSDK_OFFSET(0xD322310)
#define PEKCKMDIAFL_CHECPMPFLKO_OFFSET UNITYSDK_OFFSET(0xD3224E0)
#define PEKCKMDIAFL_EEJFPHJHDNC_OFFSET UNITYSDK_OFFSET(0xD322840)
#define PEKCKMDIAFL_LPGEDMCDNKB_OFFSET UNITYSDK_OFFSET(0xD3228D0)
#define PEKCKMDIAFL_MHDNLFCBJNL_OFFSET UNITYSDK_OFFSET(0xD322970)

namespace offsets {
struct PEKCKMDIAFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72964u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEGDCBNJFHB = 0x10u;
    static constexpr ::std::size_t kField_KBPCEOGIIFK = 0x18u;
    static constexpr ::std::size_t kField_JHEBNGOMJMA = 0x20u;
    static constexpr ::std::size_t kField_LGFPILJBFGB = 0x28u;
    static constexpr ::std::size_t kField_IBPEICLMMIP = 0x30u;
    static constexpr ::std::size_t kField_KJGPBILGDHK = 0x38u;
    static constexpr ::std::size_t kField_HHKFNGHKIJI = 0x3Cu;
    static constexpr ::std::size_t kField_OLOPGACLCLO = 0x40u;
    static constexpr ::std::size_t kField_IINFJDLEBOB = 0x44u;
    static constexpr ::std::size_t kField_MGHKIPANBID = 0x48u;
    static constexpr ::std::uint32_t kStatic_KMJABMECNPF = 0x788B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD321D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3229F0u;
    static constexpr ::std::uintptr_t kRva_LLOBGPDAPMO = 0xD321D20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD322060u;
    static constexpr ::std::uintptr_t kRva_ELKJKBMKPCI = 0xD322140u;
    static constexpr ::std::uintptr_t kRva_IDFKLDPGPGJ = 0xD321FE0u;
    static constexpr ::std::uintptr_t kRva_NBDLMJNCBHB = 0xD322310u;
    static constexpr ::std::uintptr_t kRva_CHECPMPFLKO = 0xD3224E0u;
    static constexpr ::std::uintptr_t kRva_EEJFPHJHDNC = 0xD322840u;
    static constexpr ::std::uintptr_t kRva_LPGEDMCDNKB = 0xD3228D0u;
    static constexpr ::std::uintptr_t kRva_MHDNLFCBJNL = 0xD322970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEKCKMDIAFL_TypeDefinitionIndex = 72964u;
#pragma pack(push, 1)
class PEKCKMDIAFL : public ::Il2CppObject {
public:
    ::Il2CppList<::JMOPOJEECEL*>* PEGDCBNJFHB; // 0x10
    ::Il2CppDictionary<::CelestialBodyType, ::JMOPOJEECEL*>* KBPCEOGIIFK; // 0x18
    ::SolarSystemData* JHEBNGOMJMA; // 0x20
    ::System::String* LGFPILJBFGB; // 0x28
    ::VisibilityConfig* IBPEICLMMIP; // 0x30
    ::System::Single KJGPBILGDHK; // 0x38
    ::System::Single HHKFNGHKIJI; // 0x3C
    ::System::Single OLOPGACLCLO; // 0x40
    ::System::Int32 IINFJDLEBOB; // 0x44
    ::System::Single MGHKIPANBID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::CelestialBodyType>** StaticGet_KMJABMECNPF() noexcept {
        return reinterpret_cast<::Il2CppList<::CelestialBodyType>**>(::Il2CppClass::GetStaticFieldFromIndex(PEKCKMDIAFL_TypeDefinitionIndex, 0x788B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SolarSystemConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD321D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SolarSystemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SolarSystemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3229F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LLOBGPDAPMO = ::SolarSystemData* (*)(void*, const ::MethodInfo*);
    struct Hook_LLOBGPDAPMO { static constexpr ::std::uintptr_t rva = 0xD321D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOBGPDAPMO"; using Fn = Fn_LLOBGPDAPMO; };
    ::SolarSystemData* LLOBGPDAPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_LLOBGPDAPMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SolarSystemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_LLOBGPDAPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD322060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELKJKBMKPCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELKJKBMKPCI { static constexpr ::std::uintptr_t rva = 0xD322140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKJKBMKPCI"; using Fn = Fn_ELKJKBMKPCI; };
    ::System::Void ELKJKBMKPCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_ELKJKBMKPCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_ELKJKBMKPCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDFKLDPGPGJ = ::System::Boolean (*)(void*, ::CelestialBodyType, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*);
    struct Hook_IDFKLDPGPGJ { static constexpr ::std::uintptr_t rva = 0xD321FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFKLDPGPGJ"; using Fn = Fn_IDFKLDPGPGJ; };
    ::System::Boolean IDFKLDPGPGJ(::CelestialBodyType a1, ::OrbitData* a2, ::CelestialBodyData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_IDFKLDPGPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CelestialBodyType, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_IDFKLDPGPGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBDLMJNCBHB = ::System::Void (*)(void*, ::JMOPOJEECEL*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_NBDLMJNCBHB { static constexpr ::std::uintptr_t rva = 0xD322310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDLMJNCBHB"; using Fn = Fn_NBDLMJNCBHB; };
    ::System::Void NBDLMJNCBHB(::JMOPOJEECEL* a1, ::CelestialBodyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_NBDLMJNCBHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMOPOJEECEL*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_NBDLMJNCBHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHECPMPFLKO = ::System::Void (*)(void*, ::JMOPOJEECEL*, const ::MethodInfo*);
    struct Hook_CHECPMPFLKO { static constexpr ::std::uintptr_t rva = 0xD3224E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHECPMPFLKO"; using Fn = Fn_CHECPMPFLKO; };
    ::System::Void CHECPMPFLKO(::JMOPOJEECEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_CHECPMPFLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMOPOJEECEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_CHECPMPFLKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEJFPHJHDNC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJFPHJHDNC { static constexpr ::std::uintptr_t rva = 0xD322840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJFPHJHDNC"; using Fn = Fn_EEJFPHJHDNC; };
    ::System::Void EEJFPHJHDNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_EEJFPHJHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_EEJFPHJHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPGEDMCDNKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPGEDMCDNKB { static constexpr ::std::uintptr_t rva = 0xD3228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGEDMCDNKB"; using Fn = Fn_LPGEDMCDNKB; };
    ::System::Void LPGEDMCDNKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_LPGEDMCDNKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_LPGEDMCDNKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHDNLFCBJNL = ::System::Void (*)(void*, ::VisibilityConfig*, const ::MethodInfo*);
    struct Hook_MHDNLFCBJNL { static constexpr ::std::uintptr_t rva = 0xD322970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDNLFCBJNL"; using Fn = Fn_MHDNLFCBJNL; };
    ::System::Void MHDNLFCBJNL(::VisibilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCKMDIAFL_MHDNLFCBJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::VisibilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCKMDIAFL_MHDNLFCBJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEKCKMDIAFL) == 0x50, "PEKCKMDIAFL size mismatch");
static_assert(offsetof(PEKCKMDIAFL, PEGDCBNJFHB) == 0x10, "PEKCKMDIAFL.PEGDCBNJFHB offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, KBPCEOGIIFK) == 0x18, "PEKCKMDIAFL.KBPCEOGIIFK offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, JHEBNGOMJMA) == 0x20, "PEKCKMDIAFL.JHEBNGOMJMA offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, LGFPILJBFGB) == 0x28, "PEKCKMDIAFL.LGFPILJBFGB offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, IBPEICLMMIP) == 0x30, "PEKCKMDIAFL.IBPEICLMMIP offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, KJGPBILGDHK) == 0x38, "PEKCKMDIAFL.KJGPBILGDHK offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, HHKFNGHKIJI) == 0x3C, "PEKCKMDIAFL.HHKFNGHKIJI offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, OLOPGACLCLO) == 0x40, "PEKCKMDIAFL.OLOPGACLCLO offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, IINFJDLEBOB) == 0x44, "PEKCKMDIAFL.IINFJDLEBOB offset mismatch");
static_assert(offsetof(PEKCKMDIAFL, MGHKIPANBID) == 0x48, "PEKCKMDIAFL.MGHKIPANBID offset mismatch");
UNITYSDK_DIAG_POP
