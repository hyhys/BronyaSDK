#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FPHBDDAACJC_DIFNADAEMFB_OFFSET UNITYSDK_OFFSET(0x30762B0)
#define FPHBDDAACJC_HHINHHJBHNA_OFFSET UNITYSDK_OFFSET(0x30762D0)
#define FPHBDDAACJC_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x30762F0)
#define FPHBDDAACJC_LNLFOJLNKCE_OFFSET UNITYSDK_OFFSET(0x3076380)
#define FPHBDDAACJC_OKMDAGAADBA_OFFSET UNITYSDK_OFFSET(0x30763F0)
#define FPHBDDAACJC_LPJOFJCLGMP_OFFSET UNITYSDK_OFFSET(0x3076460)
#define FPHBDDAACJC_JFNGKBKANPE_OFFSET UNITYSDK_OFFSET(0x30764E0)

namespace offsets {
struct FPHBDDAACJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62201u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBLOHCHKFKD = 0x0u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x8u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x14u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x18u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x1Cu;
    static constexpr ::std::size_t kField_MJHEOHOADGF = 0x28u;
    static constexpr ::std::size_t kField_NCBBBANOECE = 0x34u;
    static constexpr ::std::uintptr_t kRva_DIFNADAEMFB = 0x30762B0u;
    static constexpr ::std::uintptr_t kRva_HHINHHJBHNA = 0x30762D0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x30762F0u;
    static constexpr ::std::uintptr_t kRva_LNLFOJLNKCE = 0x3076380u;
    static constexpr ::std::uintptr_t kRva_OKMDAGAADBA = 0x30763F0u;
    static constexpr ::std::uintptr_t kRva_LPJOFJCLGMP = 0x3076460u;
    static constexpr ::std::uintptr_t kRva_JFNGKBKANPE = 0x30764E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPHBDDAACJC_TypeDefinitionIndex = 62201u;
#pragma pack(push, 1)
struct FPHBDDAACJC {
    ::RPG::Client::Airline* BBLOHCHKFKD; // 0x0
    ::UnityEngine::Vector3 JFAGECNFHJL; // 0x8
    ::System::Single BBFOLEOPPPL; // 0x14
    ::System::Single BJNKIKNBFOJ; // 0x18
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x1C
    ::UnityEngine::Vector3 MJHEOHOADGF; // 0x28
    ::UnityEngine::Quaternion NCBBBANOECE; // 0x34
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DIFNADAEMFB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DIFNADAEMFB { static constexpr ::std::uintptr_t rva = 0x30762B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFNADAEMFB"; using Fn = Fn_DIFNADAEMFB; };
    ::UnityEngine::Vector3 DIFNADAEMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_DIFNADAEMFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_DIFNADAEMFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHINHHJBHNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHINHHJBHNA { static constexpr ::std::uintptr_t rva = 0x30762D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHINHHJBHNA"; using Fn = Fn_HHINHHJBHNA; };
    ::UnityEngine::Vector3 HHINHHJBHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_HHINHHJBHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_HHINHHJBHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::Client::Airline*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x30762F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::Client::Airline* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Airline*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNLFOJLNKCE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LNLFOJLNKCE { static constexpr ::std::uintptr_t rva = 0x3076380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLFOJLNKCE"; using Fn = Fn_LNLFOJLNKCE; };
    ::UnityEngine::Vector3 LNLFOJLNKCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_LNLFOJLNKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_LNLFOJLNKCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKMDAGAADBA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OKMDAGAADBA { static constexpr ::std::uintptr_t rva = 0x30763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMDAGAADBA"; using Fn = Fn_OKMDAGAADBA; };
    ::UnityEngine::Vector3 OKMDAGAADBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_OKMDAGAADBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_OKMDAGAADBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPJOFJCLGMP = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_LPJOFJCLGMP { static constexpr ::std::uintptr_t rva = 0x3076460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJOFJCLGMP"; using Fn = Fn_LPJOFJCLGMP; };
    ::System::Void LPJOFJCLGMP(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_LPJOFJCLGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_LPJOFJCLGMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFNGKBKANPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFNGKBKANPE { static constexpr ::std::uintptr_t rva = 0x30764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNGKBKANPE"; using Fn = Fn_JFNGKBKANPE; };
    ::System::Void JFNGKBKANPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHBDDAACJC_JFNGKBKANPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHBDDAACJC_JFNGKBKANPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPHBDDAACJC) == 0x48, "FPHBDDAACJC size mismatch");
static_assert(offsetof(FPHBDDAACJC, BBLOHCHKFKD) == 0x0, "FPHBDDAACJC.BBLOHCHKFKD offset mismatch");
static_assert(offsetof(FPHBDDAACJC, JFAGECNFHJL) == 0x8, "FPHBDDAACJC.JFAGECNFHJL offset mismatch");
static_assert(offsetof(FPHBDDAACJC, BBFOLEOPPPL) == 0x14, "FPHBDDAACJC.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(FPHBDDAACJC, BJNKIKNBFOJ) == 0x18, "FPHBDDAACJC.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(FPHBDDAACJC, KFEJGBAKKEF) == 0x1C, "FPHBDDAACJC.KFEJGBAKKEF offset mismatch");
static_assert(offsetof(FPHBDDAACJC, MJHEOHOADGF) == 0x28, "FPHBDDAACJC.MJHEOHOADGF offset mismatch");
static_assert(offsetof(FPHBDDAACJC, NCBBBANOECE) == 0x34, "FPHBDDAACJC.NCBBBANOECE offset mismatch");
UNITYSDK_DIAG_POP
