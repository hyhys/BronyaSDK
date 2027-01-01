#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALCAOBIABGN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D43EB0)
#define ALCAOBIABGN_LEHKGLNGAGF_OFFSET UNITYSDK_OFFSET(0x16D43E40)
#define ALCAOBIABGN_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x16D43F00)
#define ALCAOBIABGN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16D441A0)
#define ALCAOBIABGN_AALFLKDNJHK_OFFSET UNITYSDK_OFFSET(0x16D440C0)
#define ALCAOBIABGN_EBMKEGMGNMI_OFFSET UNITYSDK_OFFSET(0x16D441F0)
#define ALCAOBIABGN_LDHJGFOOKPO_OFFSET UNITYSDK_OFFSET(0x16D442B0)
#define ALCAOBIABGN_FMPLJNILOPP_OFFSET UNITYSDK_OFFSET(0x16D44360)

namespace offsets {
struct ALCAOBIABGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59543u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDGELMPLLPG = 0x10u;
    static constexpr ::std::size_t kField_ENJLNAMAFLG = 0x18u;
    static constexpr ::std::size_t kField_GICMMIMFLIM = 0x20u;
    static constexpr ::std::size_t kField_EPEKNJLONJA = 0x28u;
    static constexpr ::std::size_t kField_CNPEOFLMHEC = 0x30u;
    static constexpr ::std::size_t kField_IFCMOPKIFGD = 0x38u;
    static constexpr ::std::size_t kField_NHFPKBHLLLH = 0x40u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x48u;
    static constexpr ::std::size_t kField_CABJOOIBDPM = 0x50u;
    static constexpr ::std::size_t kField_MNIPENLIKPH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D43EB0u;
    static constexpr ::std::uintptr_t kRva_LEHKGLNGAGF = 0x16D43E40u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x16D43F00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16D441A0u;
    static constexpr ::std::uintptr_t kRva_AALFLKDNJHK = 0x16D440C0u;
    static constexpr ::std::uintptr_t kRva_EBMKEGMGNMI = 0x16D441F0u;
    static constexpr ::std::uintptr_t kRva_LDHJGFOOKPO = 0x16D442B0u;
    static constexpr ::std::uintptr_t kRva_FMPLJNILOPP = 0x16D44360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALCAOBIABGN_TypeDefinitionIndex = 59543u;
#pragma pack(push, 1)
class ALCAOBIABGN : public ::Il2CppObject {
public:
    ::System::String* CDGELMPLLPG; // 0x10
    ::System::String* ENJLNAMAFLG; // 0x18
    ::Il2CppObject* GICMMIMFLIM; // 0x20
    ::RPG::Client::OnAssetOperationDelegate* EPEKNJLONJA; // 0x28
    ::RPG::Client::IAssetOperation* CNPEOFLMHEC; // 0x30
    ::UnityEngine::Object* IFCMOPKIFGD; // 0x38
    ::UnityEngine::Object* NHFPKBHLLLH; // 0x40
    ::System::String* CDMFNHJGGKF; // 0x48
    ::RPG::Client::IAssetOperation* CABJOOIBDPM; // 0x50
    ::System::Int32 MNIPENLIKPH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D43EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHKGLNGAGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEHKGLNGAGF { static constexpr ::std::uintptr_t rva = 0x16D43E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHKGLNGAGF"; using Fn = Fn_LEHKGLNGAGF; };
    ::System::Boolean LEHKGLNGAGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_LEHKGLNGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_LEHKGLNGAGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x16D43F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16D441A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AALFLKDNJHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AALFLKDNJHK { static constexpr ::std::uintptr_t rva = 0x16D440C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALFLKDNJHK"; using Fn = Fn_AALFLKDNJHK; };
    ::System::Void AALFLKDNJHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_AALFLKDNJHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_AALFLKDNJHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBMKEGMGNMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBMKEGMGNMI { static constexpr ::std::uintptr_t rva = 0x16D441F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMKEGMGNMI"; using Fn = Fn_EBMKEGMGNMI; };
    ::System::Void EBMKEGMGNMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_EBMKEGMGNMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_EBMKEGMGNMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDHJGFOOKPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDHJGFOOKPO { static constexpr ::std::uintptr_t rva = 0x16D442B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHJGFOOKPO"; using Fn = Fn_LDHJGFOOKPO; };
    ::System::Void LDHJGFOOKPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_LDHJGFOOKPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_LDHJGFOOKPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLJNILOPP = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_FMPLJNILOPP { static constexpr ::std::uintptr_t rva = 0x16D44360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPLJNILOPP"; using Fn = Fn_FMPLJNILOPP; };
    ::System::Boolean FMPLJNILOPP(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCAOBIABGN_FMPLJNILOPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCAOBIABGN_FMPLJNILOPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALCAOBIABGN) == 0x60, "ALCAOBIABGN size mismatch");
static_assert(offsetof(ALCAOBIABGN, CDGELMPLLPG) == 0x10, "ALCAOBIABGN.CDGELMPLLPG offset mismatch");
static_assert(offsetof(ALCAOBIABGN, ENJLNAMAFLG) == 0x18, "ALCAOBIABGN.ENJLNAMAFLG offset mismatch");
static_assert(offsetof(ALCAOBIABGN, GICMMIMFLIM) == 0x20, "ALCAOBIABGN.GICMMIMFLIM offset mismatch");
static_assert(offsetof(ALCAOBIABGN, EPEKNJLONJA) == 0x28, "ALCAOBIABGN.EPEKNJLONJA offset mismatch");
static_assert(offsetof(ALCAOBIABGN, CNPEOFLMHEC) == 0x30, "ALCAOBIABGN.CNPEOFLMHEC offset mismatch");
static_assert(offsetof(ALCAOBIABGN, IFCMOPKIFGD) == 0x38, "ALCAOBIABGN.IFCMOPKIFGD offset mismatch");
static_assert(offsetof(ALCAOBIABGN, NHFPKBHLLLH) == 0x40, "ALCAOBIABGN.NHFPKBHLLLH offset mismatch");
static_assert(offsetof(ALCAOBIABGN, CDMFNHJGGKF) == 0x48, "ALCAOBIABGN.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(ALCAOBIABGN, CABJOOIBDPM) == 0x50, "ALCAOBIABGN.CABJOOIBDPM offset mismatch");
static_assert(offsetof(ALCAOBIABGN, MNIPENLIKPH) == 0x58, "ALCAOBIABGN.MNIPENLIKPH offset mismatch");
UNITYSDK_DIAG_POP
