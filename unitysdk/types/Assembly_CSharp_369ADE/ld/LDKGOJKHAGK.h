#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LDKGOJKHAGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC618B20)
#define LDKGOJKHAGK_DIPFOIAKDDM_OFFSET UNITYSDK_OFFSET(0xC618560)
#define LDKGOJKHAGK_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC618570)
#define LDKGOJKHAGK_INFEJCFMHOD_OFFSET UNITYSDK_OFFSET(0xC618610)
#define LDKGOJKHAGK_IGEMNJGFGHA_OFFSET UNITYSDK_OFFSET(0xC618670)
#define LDKGOJKHAGK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC6186B0)
#define LDKGOJKHAGK_BGCCMKHOJJK_OFFSET UNITYSDK_OFFSET(0xC618720)
#define LDKGOJKHAGK_DPMEHODELHL_OFFSET UNITYSDK_OFFSET(0xC618770)
#define LDKGOJKHAGK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC6187C0)

namespace offsets {
struct LDKGOJKHAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60089u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HONDLODHKKN = 0x10u;
    static constexpr ::std::size_t kField_BANPGPAFIAI = 0x11u;
    static constexpr ::std::size_t kField_HHLHBGODKIF = 0x12u;
    static constexpr ::std::size_t kField_ACAPCHBDIBF = 0x13u;
    static constexpr ::std::size_t kField_JBPOAHBLEHI = 0x14u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x18u;
    static constexpr ::std::size_t kField_DBMDDDIFFLN = 0x24u;
    static constexpr ::std::size_t kField_LAMALDEMMNP = 0x28u;
    static constexpr ::std::size_t kField_KBAHDOGFJMI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC618B20u;
    static constexpr ::std::uintptr_t kRva_DIPFOIAKDDM = 0xC618560u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC618570u;
    static constexpr ::std::uintptr_t kRva_INFEJCFMHOD = 0xC618610u;
    static constexpr ::std::uintptr_t kRva_IGEMNJGFGHA = 0xC618670u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC6186B0u;
    static constexpr ::std::uintptr_t kRva_BGCCMKHOJJK = 0xC618720u;
    static constexpr ::std::uintptr_t kRva_DPMEHODELHL = 0xC618770u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC6187C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDKGOJKHAGK_TypeDefinitionIndex = 60089u;
#pragma pack(push, 1)
class LDKGOJKHAGK : public ::Il2CppObject {
public:
    ::System::Boolean HONDLODHKKN; // 0x10
    ::System::Boolean BANPGPAFIAI; // 0x11
    ::System::Boolean HHLHBGODKIF; // 0x12
    ::System::Boolean ACAPCHBDIBF; // 0x13
    ::System::Single JBPOAHBLEHI; // 0x14
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x18
    ::System::Single DBMDDDIFFLN; // 0x24
    ::UnityEngine::Vector3 LAMALDEMMNP; // 0x28
    ::System::Single KBAHDOGFJMI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC618B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIPFOIAKDDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOIAKDDM { static constexpr ::std::uintptr_t rva = 0xC618560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPFOIAKDDM"; using Fn = Fn_DIPFOIAKDDM; };
    ::System::Boolean DIPFOIAKDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_DIPFOIAKDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_DIPFOIAKDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC618570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_INFEJCFMHOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFEJCFMHOD { static constexpr ::std::uintptr_t rva = 0xC618610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFEJCFMHOD"; using Fn = Fn_INFEJCFMHOD; };
    ::System::Void INFEJCFMHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_INFEJCFMHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_INFEJCFMHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGEMNJGFGHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGEMNJGFGHA { static constexpr ::std::uintptr_t rva = 0xC618670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGEMNJGFGHA"; using Fn = Fn_IGEMNJGFGHA; };
    ::System::Void IGEMNJGFGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_IGEMNJGFGHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_IGEMNJGFGHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC6186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGCCMKHOJJK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGCCMKHOJJK { static constexpr ::std::uintptr_t rva = 0xC618720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCCMKHOJJK"; using Fn = Fn_BGCCMKHOJJK; };
    ::System::Void BGCCMKHOJJK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_BGCCMKHOJJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_BGCCMKHOJJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPMEHODELHL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DPMEHODELHL { static constexpr ::std::uintptr_t rva = 0xC618770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPMEHODELHL"; using Fn = Fn_DPMEHODELHL; };
    ::System::Void DPMEHODELHL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_DPMEHODELHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_DPMEHODELHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC6187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKGOJKHAGK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKGOJKHAGK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDKGOJKHAGK) == 0x38, "LDKGOJKHAGK size mismatch");
static_assert(offsetof(LDKGOJKHAGK, HONDLODHKKN) == 0x10, "LDKGOJKHAGK.HONDLODHKKN offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, BANPGPAFIAI) == 0x11, "LDKGOJKHAGK.BANPGPAFIAI offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, HHLHBGODKIF) == 0x12, "LDKGOJKHAGK.HHLHBGODKIF offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, ACAPCHBDIBF) == 0x13, "LDKGOJKHAGK.ACAPCHBDIBF offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, JBPOAHBLEHI) == 0x14, "LDKGOJKHAGK.JBPOAHBLEHI offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, KFEJGBAKKEF) == 0x18, "LDKGOJKHAGK.KFEJGBAKKEF offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, DBMDDDIFFLN) == 0x24, "LDKGOJKHAGK.DBMDDDIFFLN offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, LAMALDEMMNP) == 0x28, "LDKGOJKHAGK.LAMALDEMMNP offset mismatch");
static_assert(offsetof(LDKGOJKHAGK, KBAHDOGFJMI) == 0x34, "LDKGOJKHAGK.KBAHDOGFJMI offset mismatch");
UNITYSDK_DIAG_POP
