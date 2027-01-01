#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KLJDOJPBEJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F129D00)
#define KLJDOJPBEJC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F129CC0)
#define KLJDOJPBEJC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F129D10)

namespace offsets {
struct KLJDOJPBEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23942u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJOMJKINJPG = 0x18u;
    static constexpr ::std::size_t kField_GJFJDHNLFFP = 0x20u;
    static constexpr ::std::size_t kField_GCFLIIPMBJK = 0x28u;
    static constexpr ::std::size_t kField_CIBJGHGKPMI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F129D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F129CC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F129D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLJDOJPBEJC_TypeDefinitionIndex = 23942u;
#pragma pack(push, 1)
class KLJDOJPBEJC : public ::RPG::GameCore::TaskConfig {
public:
    ::JKBJBCIMDDO* LJOMJKINJPG; // 0x18
    ::RPG::GameCore::DynamicFloat* GJFJDHNLFFP; // 0x20
    ::HJAFDDGGKOE* GCFLIIPMBJK; // 0x28
    ::System::Single CIBJGHGKPMI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F129D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJDOJPBEJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJDOJPBEJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KLJDOJPBEJC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F129CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KLJDOJPBEJC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJDOJPBEJC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLJDOJPBEJC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJDOJPBEJC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KLJDOJPBEJC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F129D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KLJDOJPBEJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJDOJPBEJC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLJDOJPBEJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJDOJPBEJC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLJDOJPBEJC) == 0x38, "KLJDOJPBEJC size mismatch");
static_assert(offsetof(KLJDOJPBEJC, LJOMJKINJPG) == 0x18, "KLJDOJPBEJC.LJOMJKINJPG offset mismatch");
static_assert(offsetof(KLJDOJPBEJC, GJFJDHNLFFP) == 0x20, "KLJDOJPBEJC.GJFJDHNLFFP offset mismatch");
static_assert(offsetof(KLJDOJPBEJC, GCFLIIPMBJK) == 0x28, "KLJDOJPBEJC.GCFLIIPMBJK offset mismatch");
static_assert(offsetof(KLJDOJPBEJC, CIBJGHGKPMI) == 0x30, "KLJDOJPBEJC.CIBJGHGKPMI offset mismatch");
UNITYSDK_DIAG_POP
