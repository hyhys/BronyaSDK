#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJDOAKLGBFA_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEC480)
#define IJDOAKLGBFA_LAIGPDBDNCL_OFFSET UNITYSDK_OFFSET(0xBDEB9D0)
#define IJDOAKLGBFA_GHBONMLGHFG_OFFSET UNITYSDK_OFFSET(0xBDEBB80)
#define IJDOAKLGBFA_PBLOPPKGIKE_OFFSET UNITYSDK_OFFSET(0xBDEBCB0)
#define IJDOAKLGBFA_PMCFDGMFLGF_OFFSET UNITYSDK_OFFSET(0xBDEBE30)
#define IJDOAKLGBFA_LICHDOMHPBE_OFFSET UNITYSDK_OFFSET(0xBDEBD20)
#define IJDOAKLGBFA_LFJFFINOLHG_OFFSET UNITYSDK_OFFSET(0xBDEBEC0)
#define IJDOAKLGBFA_FBIELOIIFFG_OFFSET UNITYSDK_OFFSET(0xBDEBB00)
#define IJDOAKLGBFA_FPINCKKBNIF_OFFSET UNITYSDK_OFFSET(0xBDEC000)
#define IJDOAKLGBFA_NOKCDLMPKBF_OFFSET UNITYSDK_OFFSET(0xBDEBFA0)
#define IJDOAKLGBFA_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBDEC080)

namespace offsets {
struct IJDOAKLGBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69870u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFNAFGGOINE = 0x10u;
    static constexpr ::std::size_t kField_KCMDOAHPLFA = 0x18u;
    static constexpr ::std::size_t kField_LINNHMPNCJG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEC480u;
    static constexpr ::std::uintptr_t kRva_LAIGPDBDNCL = 0xBDEB9D0u;
    static constexpr ::std::uintptr_t kRva_GHBONMLGHFG = 0xBDEBB80u;
    static constexpr ::std::uintptr_t kRva_PBLOPPKGIKE = 0xBDEBCB0u;
    static constexpr ::std::uintptr_t kRva_PMCFDGMFLGF = 0xBDEBE30u;
    static constexpr ::std::uintptr_t kRva_LICHDOMHPBE = 0xBDEBD20u;
    static constexpr ::std::uintptr_t kRva_LFJFFINOLHG = 0xBDEBEC0u;
    static constexpr ::std::uintptr_t kRva_FBIELOIIFFG = 0xBDEBB00u;
    static constexpr ::std::uintptr_t kRva_FPINCKKBNIF = 0xBDEC000u;
    static constexpr ::std::uintptr_t kRva_NOKCDLMPKBF = 0xBDEBFA0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBDEC080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDOAKLGBFA_TypeDefinitionIndex = 69870u;
#pragma pack(push, 1)
class IJDOAKLGBFA : public ::Il2CppObject {
public:
    ::Il2CppList<::NAGJNOOBLKB*>* DFNAFGGOINE; // 0x10
    ::Il2CppList<::System::UInt32>* KCMDOAHPLFA; // 0x18
    ::System::Boolean LINNHMPNCJG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIGPDBDNCL = ::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAIGPDBDNCL { static constexpr ::std::uintptr_t rva = 0xBDEB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIGPDBDNCL"; using Fn = Fn_LAIGPDBDNCL; };
    ::NAGJNOOBLKB* LAIGPDBDNCL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_LAIGPDBDNCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_LAIGPDBDNCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHBONMLGHFG = ::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHBONMLGHFG { static constexpr ::std::uintptr_t rva = 0xBDEBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBONMLGHFG"; using Fn = Fn_GHBONMLGHFG; };
    ::NAGJNOOBLKB* GHBONMLGHFG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_GHBONMLGHFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_GHBONMLGHFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLOPPKGIKE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBLOPPKGIKE { static constexpr ::std::uintptr_t rva = 0xBDEBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOPPKGIKE"; using Fn = Fn_PBLOPPKGIKE; };
    ::System::Boolean PBLOPPKGIKE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_PBLOPPKGIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_PBLOPPKGIKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMCFDGMFLGF = ::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMCFDGMFLGF { static constexpr ::std::uintptr_t rva = 0xBDEBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMCFDGMFLGF"; using Fn = Fn_PMCFDGMFLGF; };
    ::NAGJNOOBLKB* PMCFDGMFLGF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_PMCFDGMFLGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAGJNOOBLKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_PMCFDGMFLGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICHDOMHPBE = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LICHDOMHPBE { static constexpr ::std::uintptr_t rva = 0xBDEBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICHDOMHPBE"; using Fn = Fn_LICHDOMHPBE; };
    ::System::Int32 LICHDOMHPBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_LICHDOMHPBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_LICHDOMHPBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFJFFINOLHG = ::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFJFFINOLHG { static constexpr ::std::uintptr_t rva = 0xBDEBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFJFFINOLHG"; using Fn = Fn_LFJFFINOLHG; };
    ::IFIILHCFHPC* LFJFFINOLHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_LFJFFINOLHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_LFJFFINOLHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBIELOIIFFG = ::Il2CppList<::NAGJNOOBLKB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FBIELOIIFFG { static constexpr ::std::uintptr_t rva = 0xBDEBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBIELOIIFFG"; using Fn = Fn_FBIELOIIFFG; };
    ::Il2CppList<::NAGJNOOBLKB*>* FBIELOIIFFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_FBIELOIIFFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NAGJNOOBLKB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_FBIELOIIFFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPINCKKBNIF = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FPINCKKBNIF { static constexpr ::std::uintptr_t rva = 0xBDEC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPINCKKBNIF"; using Fn = Fn_FPINCKKBNIF; };
    ::Il2CppList<::System::UInt32>* FPINCKKBNIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_FPINCKKBNIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_FPINCKKBNIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOKCDLMPKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOKCDLMPKBF { static constexpr ::std::uintptr_t rva = 0xBDEBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKCDLMPKBF"; using Fn = Fn_NOKCDLMPKBF; };
    ::System::Void NOKCDLMPKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_NOKCDLMPKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_NOKCDLMPKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBDEC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDOAKLGBFA_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDOAKLGBFA_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJDOAKLGBFA) == 0x28, "IJDOAKLGBFA size mismatch");
static_assert(offsetof(IJDOAKLGBFA, DFNAFGGOINE) == 0x10, "IJDOAKLGBFA.DFNAFGGOINE offset mismatch");
static_assert(offsetof(IJDOAKLGBFA, KCMDOAHPLFA) == 0x18, "IJDOAKLGBFA.KCMDOAHPLFA offset mismatch");
static_assert(offsetof(IJDOAKLGBFA, LINNHMPNCJG) == 0x20, "IJDOAKLGBFA.LINNHMPNCJG offset mismatch");
UNITYSDK_DIAG_POP
