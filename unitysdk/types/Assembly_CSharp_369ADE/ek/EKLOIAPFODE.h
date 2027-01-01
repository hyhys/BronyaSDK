#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKLOIAPFODE_CTOR_OFFSET UNITYSDK_OFFSET(0x3070170)
#define EKLOIAPFODE_LDPGMGLCCPM_OFFSET UNITYSDK_OFFSET(0x3070230)
#define EKLOIAPFODE_IINFBOIBNIK_OFFSET UNITYSDK_OFFSET(0x3070240)
#define EKLOIAPFODE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3070250)

namespace offsets {
struct EKLOIAPFODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76916u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOECOCLKGBB = 0x0u;
    static constexpr ::std::size_t kField_AEKBCKGHGFI = 0x8u;
    static constexpr ::std::size_t kField_AIKILJHEOIP = 0x10u;
    static constexpr ::std::size_t kField_KJBADKFEGKK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3070170u;
    static constexpr ::std::uintptr_t kRva_LDPGMGLCCPM = 0x3070230u;
    static constexpr ::std::uintptr_t kRva_IINFBOIBNIK = 0x3070240u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3070250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKLOIAPFODE_TypeDefinitionIndex = 76916u;
#pragma pack(push, 1)
struct EKLOIAPFODE {
    ::Il2CppList<::GJEKJAJDBFF>* NOECOCLKGBB; // 0x0
    ::Il2CppList<::GJEKJAJDBFF>* AEKBCKGHGFI; // 0x8
    ::System::Single AIKILJHEOIP; // 0x10
    ::System::Boolean KJBADKFEGKK; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3070170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKLOIAPFODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKLOIAPFODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDPGMGLCCPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDPGMGLCCPM { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPGMGLCCPM"; using Fn = Fn_LDPGMGLCCPM; };
    ::System::Boolean LDPGMGLCCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKLOIAPFODE_LDPGMGLCCPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKLOIAPFODE_LDPGMGLCCPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IINFBOIBNIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IINFBOIBNIK { static constexpr ::std::uintptr_t rva = 0x3070240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINFBOIBNIK"; using Fn = Fn_IINFBOIBNIK; };
    ::System::Void IINFBOIBNIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKLOIAPFODE_IINFBOIBNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKLOIAPFODE_IINFBOIBNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3070250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKLOIAPFODE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKLOIAPFODE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKLOIAPFODE) == 0x18, "EKLOIAPFODE size mismatch");
static_assert(offsetof(EKLOIAPFODE, NOECOCLKGBB) == 0x0, "EKLOIAPFODE.NOECOCLKGBB offset mismatch");
static_assert(offsetof(EKLOIAPFODE, AEKBCKGHGFI) == 0x8, "EKLOIAPFODE.AEKBCKGHGFI offset mismatch");
static_assert(offsetof(EKLOIAPFODE, AIKILJHEOIP) == 0x10, "EKLOIAPFODE.AIKILJHEOIP offset mismatch");
static_assert(offsetof(EKLOIAPFODE, KJBADKFEGKK) == 0x14, "EKLOIAPFODE.KJBADKFEGKK offset mismatch");
UNITYSDK_DIAG_POP
