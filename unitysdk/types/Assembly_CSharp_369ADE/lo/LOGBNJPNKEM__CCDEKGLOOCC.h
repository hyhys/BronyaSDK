#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMPMGGKKIBH__FMNPPGNLKLL.h"

#define LOGBNJPNKEM_CCDEKGLOOCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC7CDE90)
#define LOGBNJPNKEM_CCDEKGLOOCC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC7CE860)
#define LOGBNJPNKEM_CCDEKGLOOCC_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC7CEA00)
#define LOGBNJPNKEM_CCDEKGLOOCC_MPLPCDODCKA_OFFSET UNITYSDK_OFFSET(0xC7CF400)

namespace offsets {
struct LOGBNJPNKEM__CCDEKGLOOCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77563u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDIPLIIGGP = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x18u;
    static constexpr ::std::size_t kField_GIGBFNIOCPF = 0x1Cu;
    static constexpr ::std::size_t kField_GAMEJHNACEO = 0x28u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x2Cu;
    static constexpr ::std::size_t kField_EGKNHHFDJHM = 0x30u;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x34u;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7CDE90u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC7CE860u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC7CEA00u;
    static constexpr ::std::uintptr_t kRva_MPLPCDODCKA = 0xC7CF400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOGBNJPNKEM__CCDEKGLOOCC_TypeDefinitionIndex = 77563u;
#pragma pack(push, 1)
class LOGBNJPNKEM__CCDEKGLOOCC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* JNDIPLIIGGP; // 0x10
    ::System::Single MNAKIEOGPDK; // 0x18
    ::DMPMGGKKIBH__FMNPPGNLKLL GIGBFNIOCPF; // 0x1C
    ::System::Int32 GAMEJHNACEO; // 0x28
    ::System::Single LALKFADHJJL; // 0x2C
    ::System::Single EGKNHHFDJHM; // 0x30
    ::DMPMGGKKIBH__FMNPPGNLKLL IGDPLGAGAHF; // 0x34
    ::System::Boolean NLDLLPECLCH; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGBNJPNKEM_CCDEKGLOOCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGBNJPNKEM_CCDEKGLOOCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC7CE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGBNJPNKEM_CCDEKGLOOCC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGBNJPNKEM_CCDEKGLOOCC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::DMPMGGKKIBH__FMNPPGNLKLL, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC7CEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Single a1, ::System::Single a2, ::DMPMGGKKIBH__FMNPPGNLKLL a3, ::DMPMGGKKIBH__FMNPPGNLKLL a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGBNJPNKEM_CCDEKGLOOCC_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::DMPMGGKKIBH__FMNPPGNLKLL, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGBNJPNKEM_CCDEKGLOOCC_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MPLPCDODCKA = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MPLPCDODCKA { static constexpr ::std::uintptr_t rva = 0xC7CF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPCDODCKA"; using Fn = Fn_MPLPCDODCKA; };
    ::System::Boolean MPLPCDODCKA(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGBNJPNKEM_CCDEKGLOOCC_MPLPCDODCKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGBNJPNKEM_CCDEKGLOOCC_MPLPCDODCKA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOGBNJPNKEM__CCDEKGLOOCC) == 0x48, "LOGBNJPNKEM__CCDEKGLOOCC size mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, JNDIPLIIGGP) == 0x10, "LOGBNJPNKEM__CCDEKGLOOCC.JNDIPLIIGGP offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, MNAKIEOGPDK) == 0x18, "LOGBNJPNKEM__CCDEKGLOOCC.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, GIGBFNIOCPF) == 0x1C, "LOGBNJPNKEM__CCDEKGLOOCC.GIGBFNIOCPF offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, GAMEJHNACEO) == 0x28, "LOGBNJPNKEM__CCDEKGLOOCC.GAMEJHNACEO offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, LALKFADHJJL) == 0x2C, "LOGBNJPNKEM__CCDEKGLOOCC.LALKFADHJJL offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, EGKNHHFDJHM) == 0x30, "LOGBNJPNKEM__CCDEKGLOOCC.EGKNHHFDJHM offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, IGDPLGAGAHF) == 0x34, "LOGBNJPNKEM__CCDEKGLOOCC.IGDPLGAGAHF offset mismatch");
static_assert(offsetof(LOGBNJPNKEM__CCDEKGLOOCC, NLDLLPECLCH) == 0x40, "LOGBNJPNKEM__CCDEKGLOOCC.NLDLLPECLCH offset mismatch");
UNITYSDK_DIAG_POP
