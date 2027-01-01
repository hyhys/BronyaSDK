#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHCHDKJLNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC41E70)
#define NHCHDKJLNBJ_CDAFGJBIKMM_OFFSET UNITYSDK_OFFSET(0xCC41E20)
#define NHCHDKJLNBJ_BCBHDCILOCJ_OFFSET UNITYSDK_OFFSET(0xCC41EF0)
#define NHCHDKJLNBJ_FHFFHEODLDH_OFFSET UNITYSDK_OFFSET(0xCC42570)
#define NHCHDKJLNBJ_MDOCOKNCNCB_OFFSET UNITYSDK_OFFSET(0xCC42760)
#define NHCHDKJLNBJ_NDIIECEIBLM_OFFSET UNITYSDK_OFFSET(0xCC42A10)
#define NHCHDKJLNBJ_NDIKCLCPKME_OFFSET UNITYSDK_OFFSET(0xCC42700)
#define NHCHDKJLNBJ_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xCC42970)
#define NHCHDKJLNBJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCC42B50)
#define NHCHDKJLNBJ_OFLLIMMDFLG_OFFSET UNITYSDK_OFFSET(0xCC42BF0)
#define NHCHDKJLNBJ_INITIALIZEDURINGLOGIN_B_8_0_OFFSET UNITYSDK_OFFSET(0xCC42D50)
#define NHCHDKJLNBJ_ENSUREFULLINITIALIZATION_B_10_0_OFFSET UNITYSDK_OFFSET(0xCC42D70)

namespace offsets {
struct NHCHDKJLNBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86925u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIKOCFDANEH = 0x10u;
    static constexpr ::std::size_t kField_EMPNNNAFGFO = 0x18u;
    static constexpr ::std::size_t kField_ECKBBFILCDB = 0x20u;
    static constexpr ::std::size_t kField_PEBFHMELLNI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC41E70u;
    static constexpr ::std::uintptr_t kRva_CDAFGJBIKMM = 0xCC41E20u;
    static constexpr ::std::uintptr_t kRva_BCBHDCILOCJ = 0xCC41EF0u;
    static constexpr ::std::uintptr_t kRva_FHFFHEODLDH = 0xCC42570u;
    static constexpr ::std::uintptr_t kRva_MDOCOKNCNCB = 0xCC42760u;
    static constexpr ::std::uintptr_t kRva_NDIIECEIBLM = 0xCC42A10u;
    static constexpr ::std::uintptr_t kRva_NDIKCLCPKME = 0xCC42700u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xCC42970u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCC42B50u;
    static constexpr ::std::uintptr_t kRva_OFLLIMMDFLG = 0xCC42BF0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeDuringLogin_b_u_8_0 = 0xCC42D50u;
    static constexpr ::std::uintptr_t kRva_m_EnsureFullInitialization_b_u_10_0 = 0xCC42D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHCHDKJLNBJ_TypeDefinitionIndex = 86925u;
#pragma pack(push, 1)
class NHCHDKJLNBJ : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::IPromise* JIKOCFDANEH; // 0x10
    ::NPCLLLLIPEH* EMPNNNAFGFO; // 0x18
    ::ICLHOMHNPKM* ECKBBFILCDB; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::CKCJOCJGHKC*>* PEBFHMELLNI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICLHOMHNPKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC41E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICLHOMHNPKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICLHOMHNPKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDAFGJBIKMM = ::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*);
    struct Hook_CDAFGJBIKMM { static constexpr ::std::uintptr_t rva = 0xCC41E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDAFGJBIKMM"; using Fn = Fn_CDAFGJBIKMM; };
    ::ILDNJGBJGPF* CDAFGJBIKMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_CDAFGJBIKMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_CDAFGJBIKMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCBHDCILOCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBHDCILOCJ { static constexpr ::std::uintptr_t rva = 0xCC41EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBHDCILOCJ"; using Fn = Fn_BCBHDCILOCJ; };
    ::System::Void BCBHDCILOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_BCBHDCILOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_BCBHDCILOCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHFFHEODLDH = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_FHFFHEODLDH { static constexpr ::std::uintptr_t rva = 0xCC42570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFFHEODLDH"; using Fn = Fn_FHFFHEODLDH; };
    ::RPG::Client::Promises::IPromise* FHFFHEODLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_FHFFHEODLDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_FHFFHEODLDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOCOKNCNCB = ::System::Void (*)(void*, ::CLAKIACAACO*, ::KOBALACAPKF*, const ::MethodInfo*);
    struct Hook_MDOCOKNCNCB { static constexpr ::std::uintptr_t rva = 0xCC42760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOCOKNCNCB"; using Fn = Fn_MDOCOKNCNCB; };
    ::System::Void MDOCOKNCNCB(::CLAKIACAACO* a1, ::KOBALACAPKF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_MDOCOKNCNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLAKIACAACO*, ::KOBALACAPKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_MDOCOKNCNCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDIIECEIBLM = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NDIIECEIBLM { static constexpr ::std::uintptr_t rva = 0xCC42A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDIIECEIBLM"; using Fn = Fn_NDIIECEIBLM; };
    ::RPG::Client::Promises::IPromise* NDIIECEIBLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_NDIIECEIBLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_NDIIECEIBLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDIKCLCPKME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDIKCLCPKME { static constexpr ::std::uintptr_t rva = 0xCC42700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDIKCLCPKME"; using Fn = Fn_NDIKCLCPKME; };
    ::System::Void NDIKCLCPKME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_NDIKCLCPKME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_NDIKCLCPKME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::System::UInt32, ::CKCJOCJGHKC**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xCC42970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::System::UInt32 a1, ::CKCJOCJGHKC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::CKCJOCJGHKC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CKCJOCJGHKC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCC42B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::CKCJOCJGHKC* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKCJOCJGHKC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFLLIMMDFLG = ::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*);
    struct Hook_OFLLIMMDFLG { static constexpr ::std::uintptr_t rva = 0xCC42BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLLIMMDFLG"; using Fn = Fn_OFLLIMMDFLG; };
    ::System::Void OFLLIMMDFLG(::FBAMAFLOBGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_OFLLIMMDFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_OFLLIMMDFLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeDuringLogin_b_u_8_0 = ::System::Void (*)(void*, ::LPIHJBELIBN*, const ::MethodInfo*);
    struct Hook_m_InitializeDuringLogin_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xCC42D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeDuringLogin>b__8_0"; using Fn = Fn_m_InitializeDuringLogin_b_u_8_0; };
    ::System::Void m_InitializeDuringLogin_b_u_8_0(::LPIHJBELIBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_INITIALIZEDURINGLOGIN_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPIHJBELIBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_INITIALIZEDURINGLOGIN_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureFullInitialization_b_u_10_0 = ::System::Void (*)(void*, ::HFGMOFBDAON*, const ::MethodInfo*);
    struct Hook_m_EnsureFullInitialization_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xCC42D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnsureFullInitialization>b__10_0"; using Fn = Fn_m_EnsureFullInitialization_b_u_10_0; };
    ::System::Void m_EnsureFullInitialization_b_u_10_0(::HFGMOFBDAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCHDKJLNBJ_ENSUREFULLINITIALIZATION_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFGMOFBDAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCHDKJLNBJ_ENSUREFULLINITIALIZATION_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHCHDKJLNBJ) == 0x30, "NHCHDKJLNBJ size mismatch");
static_assert(offsetof(NHCHDKJLNBJ, JIKOCFDANEH) == 0x10, "NHCHDKJLNBJ.JIKOCFDANEH offset mismatch");
static_assert(offsetof(NHCHDKJLNBJ, EMPNNNAFGFO) == 0x18, "NHCHDKJLNBJ.EMPNNNAFGFO offset mismatch");
static_assert(offsetof(NHCHDKJLNBJ, ECKBBFILCDB) == 0x20, "NHCHDKJLNBJ.ECKBBFILCDB offset mismatch");
static_assert(offsetof(NHCHDKJLNBJ, PEBFHMELLNI) == 0x28, "NHCHDKJLNBJ.PEBFHMELLNI offset mismatch");
UNITYSDK_DIAG_POP
