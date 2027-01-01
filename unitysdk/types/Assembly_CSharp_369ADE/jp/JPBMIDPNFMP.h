#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPBMIDPNFMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CD020)
#define JPBMIDPNFMP_IAEAJCHBEHE_OFFSET UNITYSDK_OFFSET(0xC1CCAA0)
#define JPBMIDPNFMP_OIIKCEBBHCH_OFFSET UNITYSDK_OFFSET(0xC1CCDC0)
#define JPBMIDPNFMP_MFMGMEEIMKP_OFFSET UNITYSDK_OFFSET(0xC1CCF20)
#define JPBMIDPNFMP_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xC1CCBB0)
#define JPBMIDPNFMP_BOGBGKOHMFO_OFFSET UNITYSDK_OFFSET(0xC1CCB50)

namespace offsets {
struct JPBMIDPNFMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60192u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_JNOFGLFPMLB = 0x18u;
    static constexpr ::std::size_t kField_MEBCIJPKOHB = 0x20u;
    static constexpr ::std::size_t kField_DGOMDMCAKCC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1CD020u;
    static constexpr ::std::uintptr_t kRva_IAEAJCHBEHE = 0xC1CCAA0u;
    static constexpr ::std::uintptr_t kRva_OIIKCEBBHCH = 0xC1CCDC0u;
    static constexpr ::std::uintptr_t kRva_MFMGMEEIMKP = 0xC1CCF20u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xC1CCBB0u;
    static constexpr ::std::uintptr_t kRva_BOGBGKOHMFO = 0xC1CCB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBMIDPNFMP_TypeDefinitionIndex = 60192u;
#pragma pack(push, 1)
class JPBMIDPNFMP : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::RPG::GameCore::GameWorld* JNOFGLFPMLB; // 0x18
    ::Il2CppList<::JDOPEFMMILF*>* MEBCIJPKOHB; // 0x20
    ::System::Int32 DGOMDMCAKCC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1CD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAEAJCHBEHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IAEAJCHBEHE { static constexpr ::std::uintptr_t rva = 0xC1CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEAJCHBEHE"; using Fn = Fn_IAEAJCHBEHE; };
    ::System::Void IAEAJCHBEHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_IAEAJCHBEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_IAEAJCHBEHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIIKCEBBHCH = ::System::Void (*)(void*, ::JDOPEFMMILF*, const ::MethodInfo*);
    struct Hook_OIIKCEBBHCH { static constexpr ::std::uintptr_t rva = 0xC1CCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIKCEBBHCH"; using Fn = Fn_OIIKCEBBHCH; };
    ::System::Void OIIKCEBBHCH(::JDOPEFMMILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_OIIKCEBBHCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDOPEFMMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_OIIKCEBBHCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFMGMEEIMKP = ::System::Void (*)(void*, ::JDOPEFMMILF*, const ::MethodInfo*);
    struct Hook_MFMGMEEIMKP { static constexpr ::std::uintptr_t rva = 0xC1CCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMGMEEIMKP"; using Fn = Fn_MFMGMEEIMKP; };
    ::System::Void MFMGMEEIMKP(::JDOPEFMMILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_MFMGMEEIMKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDOPEFMMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_MFMGMEEIMKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xC1CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOGBGKOHMFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOGBGKOHMFO { static constexpr ::std::uintptr_t rva = 0xC1CCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGBGKOHMFO"; using Fn = Fn_BOGBGKOHMFO; };
    ::System::Boolean BOGBGKOHMFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMIDPNFMP_BOGBGKOHMFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMIDPNFMP_BOGBGKOHMFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBMIDPNFMP) == 0x30, "JPBMIDPNFMP size mismatch");
static_assert(offsetof(JPBMIDPNFMP, OENAMINOLLF) == 0x10, "JPBMIDPNFMP.OENAMINOLLF offset mismatch");
static_assert(offsetof(JPBMIDPNFMP, JNOFGLFPMLB) == 0x18, "JPBMIDPNFMP.JNOFGLFPMLB offset mismatch");
static_assert(offsetof(JPBMIDPNFMP, MEBCIJPKOHB) == 0x20, "JPBMIDPNFMP.MEBCIJPKOHB offset mismatch");
static_assert(offsetof(JPBMIDPNFMP, DGOMDMCAKCC) == 0x28, "JPBMIDPNFMP.DGOMDMCAKCC offset mismatch");
UNITYSDK_DIAG_POP
