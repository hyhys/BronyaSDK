#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGJGOEDFCMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDC23B0)
#define CGJGOEDFCMB_OOCHBIFMPJM_OFFSET UNITYSDK_OFFSET(0x1FDC2350)
#define CGJGOEDFCMB_CIIGGPAMEIO_OFFSET UNITYSDK_OFFSET(0x1FDC23A0)
#define CGJGOEDFCMB_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1FDC24F0)
#define CGJGOEDFCMB_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1FDC2870)
#define CGJGOEDFCMB_DBNKCOKCFPJ_OFFSET UNITYSDK_OFFSET(0x1FDC2720)
#define CGJGOEDFCMB_LELEMBPNHIB_OFFSET UNITYSDK_OFFSET(0x1FDC2A00)
#define CGJGOEDFCMB_PLPIEBGMNON_OFFSET UNITYSDK_OFFSET(0x1FDC24E0)

namespace offsets {
struct CGJGOEDFCMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6578u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFBFGALBKNM = 0x10u;
    static constexpr ::std::size_t kField_POPCJHHIOBI = 0x18u;
    static constexpr ::std::size_t kField_CMEFOFJOFFC = 0x20u;
    static constexpr ::std::size_t kField_OICDAMJLDIK = 0x24u;
    static constexpr ::std::size_t kField_ILBLEOEGDEN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDC23B0u;
    static constexpr ::std::uintptr_t kRva_OOCHBIFMPJM = 0x1FDC2350u;
    static constexpr ::std::uintptr_t kRva_CIIGGPAMEIO = 0x1FDC23A0u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1FDC24F0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1FDC2870u;
    static constexpr ::std::uintptr_t kRva_DBNKCOKCFPJ = 0x1FDC2720u;
    static constexpr ::std::uintptr_t kRva_LELEMBPNHIB = 0x1FDC2A00u;
    static constexpr ::std::uintptr_t kRva_PLPIEBGMNON = 0x1FDC24E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGJGOEDFCMB_TypeDefinitionIndex = 6578u;
#pragma pack(push, 1)
class CGJGOEDFCMB : public ::Il2CppObject {
public:
    ::System::Random* KFBFGALBKNM; // 0x10
    ::Il2CppArray<::System::UInt32>* POPCJHHIOBI; // 0x18
    ::System::Byte CMEFOFJOFFC; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single OICDAMJLDIK; // 0x24
    ::System::Int32 ILBLEOEGDEN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDC23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOCHBIFMPJM = ::CGJGOEDFCMB* (*)(::CGJGOEDFCMB*, const ::MethodInfo*);
    struct Hook_OOCHBIFMPJM { static constexpr ::std::uintptr_t rva = 0x1FDC2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCHBIFMPJM"; using Fn = Fn_OOCHBIFMPJM; };
    static ::CGJGOEDFCMB* OOCHBIFMPJM(::CGJGOEDFCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_OOCHBIFMPJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGJGOEDFCMB* (*)(::CGJGOEDFCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_OOCHBIFMPJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIIGGPAMEIO = ::System::Void (*)(::CGJGOEDFCMB*, const ::MethodInfo*);
    struct Hook_CIIGGPAMEIO { static constexpr ::std::uintptr_t rva = 0x1FDC23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIGGPAMEIO"; using Fn = Fn_CIIGGPAMEIO; };
    static ::System::Void CIIGGPAMEIO(::CGJGOEDFCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_CIIGGPAMEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CGJGOEDFCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_CIIGGPAMEIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1FDC24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1FDC2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBNKCOKCFPJ = ::System::UInt32 (*)(void*, ::System::Single, ::System::Byte, const ::MethodInfo*);
    struct Hook_DBNKCOKCFPJ { static constexpr ::std::uintptr_t rva = 0x1FDC2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBNKCOKCFPJ"; using Fn = Fn_DBNKCOKCFPJ; };
    ::System::UInt32 DBNKCOKCFPJ(::System::Single a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_DBNKCOKCFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Single, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_DBNKCOKCFPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LELEMBPNHIB = ::System::Single (*)(void*, ::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_LELEMBPNHIB { static constexpr ::std::uintptr_t rva = 0x1FDC2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELEMBPNHIB"; using Fn = Fn_LELEMBPNHIB; };
    ::System::Single LELEMBPNHIB(::System::UInt32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_LELEMBPNHIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_LELEMBPNHIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLPIEBGMNON = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLPIEBGMNON { static constexpr ::std::uintptr_t rva = 0x1FDC24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPIEBGMNON"; using Fn = Fn_PLPIEBGMNON; };
    ::System::Int32 PLPIEBGMNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJGOEDFCMB_PLPIEBGMNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJGOEDFCMB_PLPIEBGMNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGJGOEDFCMB) == 0x30, "CGJGOEDFCMB size mismatch");
static_assert(offsetof(CGJGOEDFCMB, KFBFGALBKNM) == 0x10, "CGJGOEDFCMB.KFBFGALBKNM offset mismatch");
static_assert(offsetof(CGJGOEDFCMB, POPCJHHIOBI) == 0x18, "CGJGOEDFCMB.POPCJHHIOBI offset mismatch");
static_assert(offsetof(CGJGOEDFCMB, CMEFOFJOFFC) == 0x20, "CGJGOEDFCMB.CMEFOFJOFFC offset mismatch");
static_assert(offsetof(CGJGOEDFCMB, OICDAMJLDIK) == 0x24, "CGJGOEDFCMB.OICDAMJLDIK offset mismatch");
static_assert(offsetof(CGJGOEDFCMB, ILBLEOEGDEN) == 0x28, "CGJGOEDFCMB.ILBLEOEGDEN offset mismatch");
UNITYSDK_DIAG_POP
