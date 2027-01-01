#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNLGHEHJOCC_CTOR_OFFSET UNITYSDK_OFFSET(0x13E85810)
#define DNLGHEHJOCC_IKIPILHNPLA_OFFSET UNITYSDK_OFFSET(0x13E858D0)
#define DNLGHEHJOCC_HNHEAHMPEPE_OFFSET UNITYSDK_OFFSET(0x13E85920)
#define DNLGHEHJOCC_GFMPOMJAMKE_OFFSET UNITYSDK_OFFSET(0x13E2A6A0)
#define DNLGHEHJOCC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x13E859C0)
#define DNLGHEHJOCC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x13E85870)

namespace offsets {
struct DNLGHEHJOCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OICELJJICCI = 0x10u;
    static constexpr ::std::size_t kField_NMFDJBJGKKE = 0x14u;
    static constexpr ::std::size_t kField_PNJLEJAAADI = 0x18u;
    static constexpr ::std::size_t kField_JPMDPMFANEE = 0x1Cu;
    static constexpr ::std::size_t kField_BGAMGLPGCCH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E85810u;
    static constexpr ::std::uintptr_t kRva_IKIPILHNPLA = 0x13E858D0u;
    static constexpr ::std::uintptr_t kRva_HNHEAHMPEPE = 0x13E85920u;
    static constexpr ::std::uintptr_t kRva_GFMPOMJAMKE = 0x13E2A6A0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x13E859C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x13E85870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLGHEHJOCC_TypeDefinitionIndex = 76044u;
#pragma pack(push, 1)
class DNLGHEHJOCC : public ::Il2CppObject {
public:
    ::System::Int32 OICELJJICCI; // 0x10
    ::System::Single NMFDJBJGKKE; // 0x14
    ::System::Single PNJLEJAAADI; // 0x18
    ::System::Single JPMDPMFANEE; // 0x1C
    ::System::Single BGAMGLPGCCH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E85810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKIPILHNPLA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IKIPILHNPLA { static constexpr ::std::uintptr_t rva = 0x13E858D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKIPILHNPLA"; using Fn = Fn_IKIPILHNPLA; };
    ::System::Single IKIPILHNPLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_IKIPILHNPLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_IKIPILHNPLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHEAHMPEPE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNHEAHMPEPE { static constexpr ::std::uintptr_t rva = 0x13E85920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHEAHMPEPE"; using Fn = Fn_HNHEAHMPEPE; };
    ::System::Void HNHEAHMPEPE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_HNHEAHMPEPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_HNHEAHMPEPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFMPOMJAMKE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GFMPOMJAMKE { static constexpr ::std::uintptr_t rva = 0x13E2A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPOMJAMKE"; using Fn = Fn_GFMPOMJAMKE; };
    ::System::Single GFMPOMJAMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_GFMPOMJAMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_GFMPOMJAMKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x13E859C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x13E85870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGHEHJOCC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGHEHJOCC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLGHEHJOCC) == 0x28, "DNLGHEHJOCC size mismatch");
static_assert(offsetof(DNLGHEHJOCC, OICELJJICCI) == 0x10, "DNLGHEHJOCC.OICELJJICCI offset mismatch");
static_assert(offsetof(DNLGHEHJOCC, NMFDJBJGKKE) == 0x14, "DNLGHEHJOCC.NMFDJBJGKKE offset mismatch");
static_assert(offsetof(DNLGHEHJOCC, PNJLEJAAADI) == 0x18, "DNLGHEHJOCC.PNJLEJAAADI offset mismatch");
static_assert(offsetof(DNLGHEHJOCC, JPMDPMFANEE) == 0x1C, "DNLGHEHJOCC.JPMDPMFANEE offset mismatch");
static_assert(offsetof(DNLGHEHJOCC, BGAMGLPGCCH) == 0x20, "DNLGHEHJOCC.BGAMGLPGCCH offset mismatch");
UNITYSDK_DIAG_POP
