#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIOOOMIBMDA_CTOR_OFFSET UNITYSDK_OFFSET(0x177C87A0)
#define HIOOOMIBMDA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x177C8D20)
#define HIOOOMIBMDA_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x177C9510)
#define HIOOOMIBMDA_EPPOKBFGABE_OFFSET UNITYSDK_OFFSET(0x177C9FC0)
#define HIOOOMIBMDA_EELIPIABMFH_OFFSET UNITYSDK_OFFSET(0x177C9BB0)
#define HIOOOMIBMDA_HIMMIMHNCHA_OFFSET UNITYSDK_OFFSET(0x177CACE0)
#define HIOOOMIBMDA_HIMMIMHNCHA_OFFSET_2 UNITYSDK_OFFSET(0x177C89E0)
#define HIOOOMIBMDA_DOAILEHLIKH_OFFSET UNITYSDK_OFFSET(0x177CAF20)
#define HIOOOMIBMDA_DOAILEHLIKH_OFFSET_2 UNITYSDK_OFFSET(0x177CB010)
#define HIOOOMIBMDA_HILELDGBKKM_OFFSET UNITYSDK_OFFSET(0x177CBBF0)
#define HIOOOMIBMDA_NFCGOPKCBCP_OFFSET UNITYSDK_OFFSET(0x177CBF00)
#define HIOOOMIBMDA_IBDCDPNEIFE_OFFSET UNITYSDK_OFFSET(0x177CA500)
#define HIOOOMIBMDA_LIKBNPONOAL_OFFSET UNITYSDK_OFFSET(0x177CBFD0)
#define HIOOOMIBMDA_DIKCOEDBGLA_OFFSET UNITYSDK_OFFSET(0x177CC020)

namespace offsets {
struct HIOOOMIBMDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77309u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKBIBKGDEH = 0x10u;
    static constexpr ::std::size_t kField_IHDILINHDDJ = 0x18u;
    static constexpr ::std::size_t kField_GBMCFKOEJCA = 0x20u;
    static constexpr ::std::size_t kField_MDCLCCHILMI = 0x28u;
    static constexpr ::std::size_t kField_FPLPMPJBOFD = 0x30u;
    static constexpr ::std::size_t kField_IHHKBFCBPBJ = 0x38u;
    static constexpr ::std::size_t kField_LEJEINIBNDB = 0x40u;
    static constexpr ::std::size_t kField_NCIIJGCCJKO = 0x41u;
    static constexpr ::std::size_t kField_JIBOGDFLMIJ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C87A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x177C8D20u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x177C9510u;
    static constexpr ::std::uintptr_t kRva_EPPOKBFGABE = 0x177C9FC0u;
    static constexpr ::std::uintptr_t kRva_EELIPIABMFH = 0x177C9BB0u;
    static constexpr ::std::uintptr_t kRva_HIMMIMHNCHA = 0x177CACE0u;
    static constexpr ::std::uintptr_t kRva_HIMMIMHNCHA_2 = 0x177C89E0u;
    static constexpr ::std::uintptr_t kRva_DOAILEHLIKH = 0x177CAF20u;
    static constexpr ::std::uintptr_t kRva_DOAILEHLIKH_2 = 0x177CB010u;
    static constexpr ::std::uintptr_t kRva_HILELDGBKKM = 0x177CBBF0u;
    static constexpr ::std::uintptr_t kRva_NFCGOPKCBCP = 0x177CBF00u;
    static constexpr ::std::uintptr_t kRva_IBDCDPNEIFE = 0x177CA500u;
    static constexpr ::std::uintptr_t kRva_LIKBNPONOAL = 0x177CBFD0u;
    static constexpr ::std::uintptr_t kRva_DIKCOEDBGLA = 0x177CC020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIOOOMIBMDA_TypeDefinitionIndex = 77309u;
#pragma pack(push, 1)
class HIOOOMIBMDA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::APLEMBNFLAA*>* BPKBIBKGDEH; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Single>* IHDILINHDDJ; // 0x18
    ::Il2CppList<::APLEMBNFLAA*>* GBMCFKOEJCA; // 0x20
    ::Il2CppDictionary<::System::String*, ::APLEMBNFLAA*>* MDCLCCHILMI; // 0x28
    ::Il2CppObject* FPLPMPJBOFD; // 0x30
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* IHHKBFCBPBJ; // 0x38
    ::System::Boolean LEJEINIBNDB; // 0x40
    ::System::Boolean NCIIJGCCJKO; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 JIBOGDFLMIJ; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APLEMBNFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x177C8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::HIOOOMIBMDA*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x177C9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::HIOOOMIBMDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOOOMIBMDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPOKBFGABE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPPOKBFGABE { static constexpr ::std::uintptr_t rva = 0x177C9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPOKBFGABE"; using Fn = Fn_EPPOKBFGABE; };
    ::System::Void EPPOKBFGABE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_EPPOKBFGABE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_EPPOKBFGABE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EELIPIABMFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EELIPIABMFH { static constexpr ::std::uintptr_t rva = 0x177C9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELIPIABMFH"; using Fn = Fn_EELIPIABMFH; };
    ::System::Void EELIPIABMFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_EELIPIABMFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_EELIPIABMFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIMMIMHNCHA = ::System::Void (*)(void*, ::System::String*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook_HIMMIMHNCHA { static constexpr ::std::uintptr_t rva = 0x177CACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMMIMHNCHA"; using Fn = Fn_HIMMIMHNCHA; };
    ::System::Void HIMMIMHNCHA(::System::String* a1, ::APLEMBNFLAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_HIMMIMHNCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_HIMMIMHNCHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIMMIMHNCHA_2 = ::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook_HIMMIMHNCHA_2 { static constexpr ::std::uintptr_t rva = 0x177C89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMMIMHNCHA"; using Fn = Fn_HIMMIMHNCHA_2; };
    ::System::Void HIMMIMHNCHA_2(::APLEMBNFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_HIMMIMHNCHA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_HIMMIMHNCHA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOAILEHLIKH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DOAILEHLIKH { static constexpr ::std::uintptr_t rva = 0x177CAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAILEHLIKH"; using Fn = Fn_DOAILEHLIKH; };
    ::System::Void DOAILEHLIKH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_DOAILEHLIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_DOAILEHLIKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOAILEHLIKH_2 = ::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook_DOAILEHLIKH_2 { static constexpr ::std::uintptr_t rva = 0x177CB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAILEHLIKH"; using Fn = Fn_DOAILEHLIKH_2; };
    ::System::Void DOAILEHLIKH_2(::APLEMBNFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_DOAILEHLIKH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_DOAILEHLIKH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HILELDGBKKM = ::System::Boolean (*)(void*, ::APLEMBNFLAA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HILELDGBKKM { static constexpr ::std::uintptr_t rva = 0x177CBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILELDGBKKM"; using Fn = Fn_HILELDGBKKM; };
    ::System::Boolean HILELDGBKKM(::APLEMBNFLAA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_HILELDGBKKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APLEMBNFLAA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_HILELDGBKKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFCGOPKCBCP = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFCGOPKCBCP { static constexpr ::std::uintptr_t rva = 0x177CBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCGOPKCBCP"; using Fn = Fn_NFCGOPKCBCP; };
    ::Il2CppObject* NFCGOPKCBCP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_NFCGOPKCBCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_NFCGOPKCBCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBDCDPNEIFE = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IBDCDPNEIFE { static constexpr ::std::uintptr_t rva = 0x177CA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDCDPNEIFE"; using Fn = Fn_IBDCDPNEIFE; };
    ::Il2CppObject* IBDCDPNEIFE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_IBDCDPNEIFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_IBDCDPNEIFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIKBNPONOAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIKBNPONOAL { static constexpr ::std::uintptr_t rva = 0x177CBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIKBNPONOAL"; using Fn = Fn_LIKBNPONOAL; };
    ::System::Void LIKBNPONOAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_LIKBNPONOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_LIKBNPONOAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIKCOEDBGLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIKCOEDBGLA { static constexpr ::std::uintptr_t rva = 0x177CC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKCOEDBGLA"; using Fn = Fn_DIKCOEDBGLA; };
    ::System::Void DIKCOEDBGLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOOOMIBMDA_DIKCOEDBGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOOOMIBMDA_DIKCOEDBGLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIOOOMIBMDA) == 0x48, "HIOOOMIBMDA size mismatch");
static_assert(offsetof(HIOOOMIBMDA, BPKBIBKGDEH) == 0x10, "HIOOOMIBMDA.BPKBIBKGDEH offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, IHDILINHDDJ) == 0x18, "HIOOOMIBMDA.IHDILINHDDJ offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, GBMCFKOEJCA) == 0x20, "HIOOOMIBMDA.GBMCFKOEJCA offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, MDCLCCHILMI) == 0x28, "HIOOOMIBMDA.MDCLCCHILMI offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, FPLPMPJBOFD) == 0x30, "HIOOOMIBMDA.FPLPMPJBOFD offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, IHHKBFCBPBJ) == 0x38, "HIOOOMIBMDA.IHHKBFCBPBJ offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, LEJEINIBNDB) == 0x40, "HIOOOMIBMDA.LEJEINIBNDB offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, NCIIJGCCJKO) == 0x41, "HIOOOMIBMDA.NCIIJGCCJKO offset mismatch");
static_assert(offsetof(HIOOOMIBMDA, JIBOGDFLMIJ) == 0x44, "HIOOOMIBMDA.JIBOGDFLMIJ offset mismatch");
UNITYSDK_DIAG_POP
