#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJCLDAADGP_CTOR_OFFSET UNITYSDK_OFFSET(0x177B1260)
#define HIJCLDAADGP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177B1990)
#define HIJCLDAADGP_HDDDGPBDLAF_OFFSET UNITYSDK_OFFSET(0x177B1AC0)
#define HIJCLDAADGP_ABLHBJBJGKP_OFFSET UNITYSDK_OFFSET(0x177B1C50)
#define HIJCLDAADGP_FGLNAJAFDNJ_OFFSET UNITYSDK_OFFSET(0x177B1CE0)
#define HIJCLDAADGP_EKEPCGBLIHO_OFFSET UNITYSDK_OFFSET(0x177B17A0)
#define HIJCLDAADGP_CDIIDCEAPEB_OFFSET UNITYSDK_OFFSET(0x177B1E20)
#define HIJCLDAADGP_BGHJGGIHAII_OFFSET UNITYSDK_OFFSET(0x177B2090)
#define HIJCLDAADGP_NMFMDBEJAIE_OFFSET UNITYSDK_OFFSET(0x177B2300)
#define HIJCLDAADGP_LOMGCMAJPGI_OFFSET UNITYSDK_OFFSET(0x177B2350)

namespace offsets {
struct HIJCLDAADGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77502u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCLOFPPGBHE = 0x10u;
    static constexpr ::std::size_t kField_PHKALAKCLOK = 0x18u;
    static constexpr ::std::size_t kField_OGDCJIEKKNL = 0x20u;
    static constexpr ::std::size_t kField_HLGMBGDFMAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B1260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177B1990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HDDDGPBDLAF = 0x177B1AC0u;
    static constexpr ::std::uintptr_t kRva_ABLHBJBJGKP = 0x177B1C50u;
    static constexpr ::std::uintptr_t kRva_FGLNAJAFDNJ = 0x177B1CE0u;
    static constexpr ::std::uintptr_t kRva_EKEPCGBLIHO = 0x177B17A0u;
    static constexpr ::std::uintptr_t kRva_CDIIDCEAPEB = 0x177B1E20u;
    static constexpr ::std::uintptr_t kRva_BGHJGGIHAII = 0x177B2090u;
    static constexpr ::std::uintptr_t kRva_NMFMDBEJAIE = 0x177B2300u;
    static constexpr ::std::uintptr_t kRva_LOMGCMAJPGI = 0x177B2350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJCLDAADGP_TypeDefinitionIndex = 77502u;
#pragma pack(push, 1)
class HIJCLDAADGP : public ::Il2CppObject {
public:
    ::Il2CppList<::CIMOKFGNKCB*>* LCLOFPPGBHE; // 0x10
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* PHKALAKCLOK; // 0x18
    ::Il2CppList<::JLJHFLEECLF*>* OGDCJIEKKNL; // 0x20
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* HLGMBGDFMAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackGoodItemConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, ::RPG::GameCore::AlleyPackGoodItemConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackGoodItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177B1990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HDDDGPBDLAF = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_HDDDGPBDLAF { static constexpr ::std::uintptr_t rva = 0x177B1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDDDGPBDLAF"; using Fn = Fn_HDDDGPBDLAF; };
    ::System::UInt32 HDDDGPBDLAF(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_HDDDGPBDLAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_HDDDGPBDLAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABLHBJBJGKP = ::CIMOKFGNKCB* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ABLHBJBJGKP { static constexpr ::std::uintptr_t rva = 0x177B1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLHBJBJGKP"; using Fn = Fn_ABLHBJBJGKP; };
    ::CIMOKFGNKCB* ABLHBJBJGKP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_ABLHBJBJGKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIMOKFGNKCB* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_ABLHBJBJGKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGLNAJAFDNJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGLNAJAFDNJ { static constexpr ::std::uintptr_t rva = 0x177B1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLNAJAFDNJ"; using Fn = Fn_FGLNAJAFDNJ; };
    ::System::Int32 FGLNAJAFDNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_FGLNAJAFDNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_FGLNAJAFDNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEPCGBLIHO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKEPCGBLIHO { static constexpr ::std::uintptr_t rva = 0x177B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEPCGBLIHO"; using Fn = Fn_EKEPCGBLIHO; };
    ::System::Void EKEPCGBLIHO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_EKEPCGBLIHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_EKEPCGBLIHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDIIDCEAPEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDIIDCEAPEB { static constexpr ::std::uintptr_t rva = 0x177B1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIIDCEAPEB"; using Fn = Fn_CDIIDCEAPEB; };
    ::System::Void CDIIDCEAPEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_CDIIDCEAPEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_CDIIDCEAPEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGHJGGIHAII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGHJGGIHAII { static constexpr ::std::uintptr_t rva = 0x177B2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHJGGIHAII"; using Fn = Fn_BGHJGGIHAII; };
    ::System::Void BGHJGGIHAII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_BGHJGGIHAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_BGHJGGIHAII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMFMDBEJAIE = ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMFMDBEJAIE { static constexpr ::std::uintptr_t rva = 0x177B2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMFMDBEJAIE"; using Fn = Fn_NMFMDBEJAIE; };
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* NMFMDBEJAIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_NMFMDBEJAIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_NMFMDBEJAIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOMGCMAJPGI = ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LOMGCMAJPGI { static constexpr ::std::uintptr_t rva = 0x177B2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMGCMAJPGI"; using Fn = Fn_LOMGCMAJPGI; };
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* LOMGCMAJPGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLDAADGP_LOMGCMAJPGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLDAADGP_LOMGCMAJPGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJCLDAADGP) == 0x30, "HIJCLDAADGP size mismatch");
static_assert(offsetof(HIJCLDAADGP, LCLOFPPGBHE) == 0x10, "HIJCLDAADGP.LCLOFPPGBHE offset mismatch");
static_assert(offsetof(HIJCLDAADGP, PHKALAKCLOK) == 0x18, "HIJCLDAADGP.PHKALAKCLOK offset mismatch");
static_assert(offsetof(HIJCLDAADGP, OGDCJIEKKNL) == 0x20, "HIJCLDAADGP.OGDCJIEKKNL offset mismatch");
static_assert(offsetof(HIJCLDAADGP, HLGMBGDFMAB) == 0x28, "HIJCLDAADGP.HLGMBGDFMAB offset mismatch");
UNITYSDK_DIAG_POP
