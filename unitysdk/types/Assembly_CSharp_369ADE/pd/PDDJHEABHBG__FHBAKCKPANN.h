#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDJHEABHBG_FHBAKCKPANN_CTOR_OFFSET UNITYSDK_OFFSET(0xD124D80)
#define PDDJHEABHBG_FHBAKCKPANN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD124D90)
#define PDDJHEABHBG_FHBAKCKPANN_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD124EA0)
#define PDDJHEABHBG_FHBAKCKPANN_LIBLNOGKPKN_OFFSET UNITYSDK_OFFSET(0xD125930)
#define PDDJHEABHBG_FHBAKCKPANN_ELLOGMLBGKM_OFFSET UNITYSDK_OFFSET(0xD125830)

namespace offsets {
struct PDDJHEABHBG__FHBAKCKPANN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKKEAAGGFHM = 0x10u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD124D80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD124D90u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD124EA0u;
    static constexpr ::std::uintptr_t kRva_LIBLNOGKPKN = 0xD125930u;
    static constexpr ::std::uintptr_t kRva_ELLOGMLBGKM = 0xD125830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDJHEABHBG__FHBAKCKPANN_TypeDefinitionIndex = 63479u;
#pragma pack(push, 1)
class PDDJHEABHBG__FHBAKCKPANN : public ::Il2CppObject {
public:
    ::Il2CppObject* EKKEAAGGFHM; // 0x10
    ::System::Int32 HDHPNOOMAGE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD124D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_FHBAKCKPANN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_FHBAKCKPANN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD124D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_FHBAKCKPANN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_FHBAKCKPANN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD124EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_FHBAKCKPANN_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_FHBAKCKPANN_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIBLNOGKPKN = ::PDDJHEABHBG__PCIKKNJFNMC* (*)(void*, const ::MethodInfo*);
    struct Hook_LIBLNOGKPKN { static constexpr ::std::uintptr_t rva = 0xD125930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIBLNOGKPKN"; using Fn = Fn_LIBLNOGKPKN; };
    ::PDDJHEABHBG__PCIKKNJFNMC* LIBLNOGKPKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_FHBAKCKPANN_LIBLNOGKPKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDDJHEABHBG__PCIKKNJFNMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_FHBAKCKPANN_LIBLNOGKPKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELLOGMLBGKM = ::System::Void (*)(void*, ::PDDJHEABHBG__PCIKKNJFNMC*, const ::MethodInfo*);
    struct Hook_ELLOGMLBGKM { static constexpr ::std::uintptr_t rva = 0xD125830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLOGMLBGKM"; using Fn = Fn_ELLOGMLBGKM; };
    ::System::Void ELLOGMLBGKM(::PDDJHEABHBG__PCIKKNJFNMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_FHBAKCKPANN_ELLOGMLBGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDDJHEABHBG__PCIKKNJFNMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_FHBAKCKPANN_ELLOGMLBGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDJHEABHBG__FHBAKCKPANN) == 0x20, "PDDJHEABHBG__FHBAKCKPANN size mismatch");
static_assert(offsetof(PDDJHEABHBG__FHBAKCKPANN, EKKEAAGGFHM) == 0x10, "PDDJHEABHBG__FHBAKCKPANN.EKKEAAGGFHM offset mismatch");
static_assert(offsetof(PDDJHEABHBG__FHBAKCKPANN, HDHPNOOMAGE) == 0x18, "PDDJHEABHBG__FHBAKCKPANN.HDHPNOOMAGE offset mismatch");
UNITYSDK_DIAG_POP
