#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBODIOEDGIP_CTOR_OFFSET UNITYSDK_OFFSET(0x170DEEE0)
#define FBODIOEDGIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170DEE70)
#define FBODIOEDGIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170DEEF0)
#define FBODIOEDGIP_PNCINIIPOMC_OFFSET UNITYSDK_OFFSET(0x170DF0A0)
#define FBODIOEDGIP_GPKCPNIPALL_OFFSET UNITYSDK_OFFSET(0x170DFBD0)
#define FBODIOEDGIP_HFOMMFIEJME_OFFSET UNITYSDK_OFFSET(0x170DF250)
#define FBODIOEDGIP_HFOMMFIEJME_OFFSET_2 UNITYSDK_OFFSET(0x170DFC60)
#define FBODIOEDGIP_DCKGHMBOAFH_OFFSET UNITYSDK_OFFSET(0x170DF8C0)
#define FBODIOEDGIP_BMIALNOEEFM_OFFSET UNITYSDK_OFFSET(0x170E0230)
#define FBODIOEDGIP_ACLIAMNINIC_OFFSET UNITYSDK_OFFSET(0x170DEF50)

namespace offsets {
struct FBODIOEDGIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77979u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGLMHBKIPBD = 0x10u;
    static constexpr ::std::size_t kField_CBCGKAOOMAI = 0x18u;
    static constexpr ::std::size_t kField_FAPNLBCGHKK = 0x20u;
    static constexpr ::std::size_t kField_CFOALBILADI = 0x28u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DEEE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170DEE70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170DEEF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PNCINIIPOMC = 0x170DF0A0u;
    static constexpr ::std::uintptr_t kRva_GPKCPNIPALL = 0x170DFBD0u;
    static constexpr ::std::uintptr_t kRva_HFOMMFIEJME = 0x170DF250u;
    static constexpr ::std::uintptr_t kRva_HFOMMFIEJME_2 = 0x170DFC60u;
    static constexpr ::std::uintptr_t kRva_DCKGHMBOAFH = 0x170DF8C0u;
    static constexpr ::std::uintptr_t kRva_BMIALNOEEFM = 0x170E0230u;
    static constexpr ::std::uintptr_t kRva_ACLIAMNINIC = 0x170DEF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBODIOEDGIP_TypeDefinitionIndex = 77979u;
#pragma pack(push, 1)
class FBODIOEDGIP : public ::Il2CppObject {
public:
    ::GIJPBMMNJKO* IGLMHBKIPBD; // 0x10
    ::Il2CppList<::System::UInt32>* CBCGKAOOMAI; // 0x18
    ::Il2CppList<::System::UInt32>* FAPNLBCGHKK; // 0x20
    ::GIJPBMMNJKO* CFOALBILADI; // 0x28
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FBODIOEDGIP* (*)(::FFCGHKGDAJF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170DEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FBODIOEDGIP* BPLPBPMEODA(::FFCGHKGDAJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBODIOEDGIP* (*)(::FFCGHKGDAJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170DEEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PNCINIIPOMC = ::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_PNCINIIPOMC { static constexpr ::std::uintptr_t rva = 0x170DF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCINIIPOMC"; using Fn = Fn_PNCINIIPOMC; };
    ::RPG::Client::NavMap::ITrackPointInfo* PNCINIIPOMC(::RPG::Client::NavMap::ITrackPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_PNCINIIPOMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_PNCINIIPOMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPKCPNIPALL = ::System::Single (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_GPKCPNIPALL { static constexpr ::std::uintptr_t rva = 0x170DFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKCPNIPALL"; using Fn = Fn_GPKCPNIPALL; };
    ::System::Single GPKCPNIPALL(::RPG::Client::NavMap::ITrackPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_GPKCPNIPALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_GPKCPNIPALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFOMMFIEJME = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, ::MFBOKDKKHBJ**, const ::MethodInfo*);
    struct Hook_HFOMMFIEJME { static constexpr ::std::uintptr_t rva = 0x170DF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOMMFIEJME"; using Fn = Fn_HFOMMFIEJME; };
    ::System::Boolean HFOMMFIEJME(::RPG::Client::NavMap::ITrackPointInfo* a1, ::MFBOKDKKHBJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_HFOMMFIEJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ITrackPointInfo*, ::MFBOKDKKHBJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_HFOMMFIEJME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFOMMFIEJME_2 = ::MFBOKDKKHBJ* (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, const ::MethodInfo*);
    struct Hook_HFOMMFIEJME_2 { static constexpr ::std::uintptr_t rva = 0x170DFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOMMFIEJME"; using Fn = Fn_HFOMMFIEJME_2; };
    ::MFBOKDKKHBJ* HFOMMFIEJME_2(::INBJBBGLCKJ* a1, ::IOEPMPAKMOK* a2, ::INBJBBGLCKJ* a3, ::IOEPMPAKMOK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_HFOMMFIEJME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFBOKDKKHBJ* (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_HFOMMFIEJME_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DCKGHMBOAFH = ::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::MFBOKDKKHBJ*, const ::MethodInfo*);
    struct Hook_DCKGHMBOAFH { static constexpr ::std::uintptr_t rva = 0x170DF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKGHMBOAFH"; using Fn = Fn_DCKGHMBOAFH; };
    ::RPG::Client::NavMap::ITrackPointInfo* DCKGHMBOAFH(::MFBOKDKKHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_DCKGHMBOAFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::MFBOKDKKHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_DCKGHMBOAFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMIALNOEEFM = ::Il2CppList<::System::UInt32>* (*)(void*, ::GIJPBMMNJKO*, ::IOEPMPAKMOK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMIALNOEEFM { static constexpr ::std::uintptr_t rva = 0x170E0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMIALNOEEFM"; using Fn = Fn_BMIALNOEEFM; };
    ::Il2CppList<::System::UInt32>* BMIALNOEEFM(::GIJPBMMNJKO* a1, ::IOEPMPAKMOK* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_BMIALNOEEFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::GIJPBMMNJKO*, ::IOEPMPAKMOK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_BMIALNOEEFM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACLIAMNINIC = ::System::Void (*)(void*, ::GIJPBMMNJKO*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ACLIAMNINIC { static constexpr ::std::uintptr_t rva = 0x170DEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLIAMNINIC"; using Fn = Fn_ACLIAMNINIC; };
    ::System::Void ACLIAMNINIC(::GIJPBMMNJKO* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBODIOEDGIP_ACLIAMNINIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIJPBMMNJKO*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBODIOEDGIP_ACLIAMNINIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBODIOEDGIP) == 0x38, "FBODIOEDGIP size mismatch");
static_assert(offsetof(FBODIOEDGIP, IGLMHBKIPBD) == 0x10, "FBODIOEDGIP.IGLMHBKIPBD offset mismatch");
static_assert(offsetof(FBODIOEDGIP, CBCGKAOOMAI) == 0x18, "FBODIOEDGIP.CBCGKAOOMAI offset mismatch");
static_assert(offsetof(FBODIOEDGIP, FAPNLBCGHKK) == 0x20, "FBODIOEDGIP.FAPNLBCGHKK offset mismatch");
static_assert(offsetof(FBODIOEDGIP, CFOALBILADI) == 0x28, "FBODIOEDGIP.CFOALBILADI offset mismatch");
static_assert(offsetof(FBODIOEDGIP, DCOPELFHOLO) == 0x30, "FBODIOEDGIP.DCOPELFHOLO offset mismatch");
UNITYSDK_DIAG_POP
