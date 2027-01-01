#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJECNLGDFMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC10E610)
#define JJECNLGDFMP_NPIDBFDPAKP_OFFSET UNITYSDK_OFFSET(0xC10DCF0)
#define JJECNLGDFMP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC10DD50)
#define JJECNLGDFMP_NIAGDJEILBO_OFFSET UNITYSDK_OFFSET(0xC10E0C0)
#define JJECNLGDFMP_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC10DEF0)
#define JJECNLGDFMP_CFODKNAKEED_OFFSET UNITYSDK_OFFSET(0xC10E390)
#define JJECNLGDFMP_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xC10E000)

namespace offsets {
struct JJECNLGDFMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64741u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPGPLAOIMHO = 0x10u;
    static constexpr ::std::size_t kField_GAJBGGODBKM = 0x18u;
    static constexpr ::std::size_t kField_HKHDLACNBOK = 0x20u;
    static constexpr ::std::size_t kField_OAOKEFNJEOB = 0x28u;
    static constexpr ::std::size_t kField_FBEPMDENEMP = 0x30u;
    static constexpr ::std::size_t kField_FDLJADDOCGM = 0x34u;
    static constexpr ::std::size_t kField_HFHJECHDLNN = 0x38u;
    static constexpr ::std::size_t kField_HABPNOMOJDC = 0x3Cu;
    static constexpr ::std::size_t kField_BEHNGHACJHA = 0x40u;
    static constexpr ::std::size_t kField_NBMEFPHLCPI = 0x44u;
    static constexpr ::std::size_t kField_IEGFNMBDGGB = 0x45u;
    static constexpr ::std::size_t kField_HMELBDKBAHH = 0x46u;
    static constexpr ::std::size_t kField_MAKGNLIFAHL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10E610u;
    static constexpr ::std::uintptr_t kRva_NPIDBFDPAKP = 0xC10DCF0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC10DD50u;
    static constexpr ::std::uintptr_t kRva_NIAGDJEILBO = 0xC10E0C0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC10DEF0u;
    static constexpr ::std::uintptr_t kRva_CFODKNAKEED = 0xC10E390u;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xC10E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJECNLGDFMP_TypeDefinitionIndex = 64741u;
#pragma pack(push, 1)
class JJECNLGDFMP : public ::Il2CppObject {
public:
    ::KGDADKNPPOL* EPGPLAOIMHO; // 0x10
    ::System::Action* GAJBGGODBKM; // 0x18
    ::System::Action* HKHDLACNBOK; // 0x20
    ::KGDADKNPPOL* OAOKEFNJEOB; // 0x28
    ::System::UInt32 FBEPMDENEMP; // 0x30
    ::System::Single FDLJADDOCGM; // 0x34
    ::System::Single HFHJECHDLNN; // 0x38
    ::System::Single HABPNOMOJDC; // 0x3C
    ::System::Single BEHNGHACJHA; // 0x40
    ::System::Boolean NBMEFPHLCPI; // 0x44
    ::System::Boolean IEGFNMBDGGB; // 0x45
    ::System::Boolean HMELBDKBAHH; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::UInt32 MAKGNLIFAHL; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPIDBFDPAKP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPIDBFDPAKP { static constexpr ::std::uintptr_t rva = 0xC10DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIDBFDPAKP"; using Fn = Fn_NPIDBFDPAKP; };
    ::System::Boolean NPIDBFDPAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_NPIDBFDPAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_NPIDBFDPAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC10DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIAGDJEILBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIAGDJEILBO { static constexpr ::std::uintptr_t rva = 0xC10E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIAGDJEILBO"; using Fn = Fn_NIAGDJEILBO; };
    ::System::Void NIAGDJEILBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_NIAGDJEILBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_NIAGDJEILBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC10DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFODKNAKEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFODKNAKEED { static constexpr ::std::uintptr_t rva = 0xC10E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFODKNAKEED"; using Fn = Fn_CFODKNAKEED; };
    ::System::Void CFODKNAKEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_CFODKNAKEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_CFODKNAKEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xC10E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJECNLGDFMP_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJECNLGDFMP_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJECNLGDFMP) == 0x50, "JJECNLGDFMP size mismatch");
static_assert(offsetof(JJECNLGDFMP, EPGPLAOIMHO) == 0x10, "JJECNLGDFMP.EPGPLAOIMHO offset mismatch");
static_assert(offsetof(JJECNLGDFMP, GAJBGGODBKM) == 0x18, "JJECNLGDFMP.GAJBGGODBKM offset mismatch");
static_assert(offsetof(JJECNLGDFMP, HKHDLACNBOK) == 0x20, "JJECNLGDFMP.HKHDLACNBOK offset mismatch");
static_assert(offsetof(JJECNLGDFMP, OAOKEFNJEOB) == 0x28, "JJECNLGDFMP.OAOKEFNJEOB offset mismatch");
static_assert(offsetof(JJECNLGDFMP, FBEPMDENEMP) == 0x30, "JJECNLGDFMP.FBEPMDENEMP offset mismatch");
static_assert(offsetof(JJECNLGDFMP, FDLJADDOCGM) == 0x34, "JJECNLGDFMP.FDLJADDOCGM offset mismatch");
static_assert(offsetof(JJECNLGDFMP, HFHJECHDLNN) == 0x38, "JJECNLGDFMP.HFHJECHDLNN offset mismatch");
static_assert(offsetof(JJECNLGDFMP, HABPNOMOJDC) == 0x3C, "JJECNLGDFMP.HABPNOMOJDC offset mismatch");
static_assert(offsetof(JJECNLGDFMP, BEHNGHACJHA) == 0x40, "JJECNLGDFMP.BEHNGHACJHA offset mismatch");
static_assert(offsetof(JJECNLGDFMP, NBMEFPHLCPI) == 0x44, "JJECNLGDFMP.NBMEFPHLCPI offset mismatch");
static_assert(offsetof(JJECNLGDFMP, IEGFNMBDGGB) == 0x45, "JJECNLGDFMP.IEGFNMBDGGB offset mismatch");
static_assert(offsetof(JJECNLGDFMP, HMELBDKBAHH) == 0x46, "JJECNLGDFMP.HMELBDKBAHH offset mismatch");
static_assert(offsetof(JJECNLGDFMP, MAKGNLIFAHL) == 0x48, "JJECNLGDFMP.MAKGNLIFAHL offset mismatch");
UNITYSDK_DIAG_POP
