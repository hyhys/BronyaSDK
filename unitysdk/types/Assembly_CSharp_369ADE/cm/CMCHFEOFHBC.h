#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/COOGNFOEJOD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMCHFEOFHBC_CTOR_OFFSET UNITYSDK_OFFSET(0xED6EA60)
#define CMCHFEOFHBC_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xED6D370)
#define CMCHFEOFHBC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xED6D4F0)
#define CMCHFEOFHBC_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xED6D7A0)
#define CMCHFEOFHBC_BPOLDDMJGCO_OFFSET UNITYSDK_OFFSET(0xED6D800)
#define CMCHFEOFHBC_OIHADJDBPMH_OFFSET UNITYSDK_OFFSET(0xED6DA80)
#define CMCHFEOFHBC_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0xED6E380)
#define CMCHFEOFHBC_EPCPKKCMPEB_OFFSET UNITYSDK_OFFSET(0xED6E450)
#define CMCHFEOFHBC_POKJEABGGBM_OFFSET UNITYSDK_OFFSET(0xED6DF40)
#define CMCHFEOFHBC_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xED6EA50)

namespace offsets {
struct CMCHFEOFHBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80380u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFJHLILPEHI = 0xD0u;
    static constexpr ::std::size_t kField_APNPKNBACIM = 0xDCu;
    static constexpr ::std::size_t kField_FHLAPNFLBIN = 0xE0u;
    static constexpr ::std::size_t kField_BCMDOLAFMHI = 0xECu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6EA60u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xED6D370u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xED6D4F0u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xED6D7A0u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_BPOLDDMJGCO = 0xED6D800u;
    static constexpr int kSlot_BPOLDDMJGCO = 32;
    static constexpr ::std::uintptr_t kRva_OIHADJDBPMH = 0xED6DA80u;
    static constexpr int kSlot_OIHADJDBPMH = 17;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0xED6E380u;
    static constexpr int kSlot_BFPJNABOKMB = 30;
    static constexpr ::std::uintptr_t kRva_EPCPKKCMPEB = 0xED6E450u;
    static constexpr ::std::uintptr_t kRva_POKJEABGGBM = 0xED6DF40u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xED6EA50u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMCHFEOFHBC_TypeDefinitionIndex = 80380u;
#pragma pack(push, 1)
class CMCHFEOFHBC : public ::COOGNFOEJOD {
public:
    using u_u_c_u_DisplayClass12_0 = ::CMCHFEOFHBC__u_u_c_u_DisplayClass12_0;
    ::UnityEngine::Vector3 CFJHLILPEHI; // 0xD0
    ::System::Boolean APNPKNBACIM; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::Vector3 FHLAPNFLBIN; // 0xE0
    ::UnityEngine::Vector3 BCMDOLAFMHI; // 0xEC
    ::System::Single PGMIOKKLHIE; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xED6D370u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xED6D4F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xED6D7A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BPOLDDMJGCO = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPOLDDMJGCO { static constexpr ::std::uintptr_t rva = 0xED6D800u; static constexpr int slot = 32; static constexpr ::std::string_view name = "BPOLDDMJGCO"; using Fn = Fn_BPOLDDMJGCO; };
    ::System::Void BPOLDDMJGCO(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_BPOLDDMJGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_BPOLDDMJGCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BPOLDDMJGCO(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OIHADJDBPMH = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_OIHADJDBPMH { static constexpr ::std::uintptr_t rva = 0xED6DA80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OIHADJDBPMH"; using Fn = Fn_OIHADJDBPMH; };
    ::System::Void OIHADJDBPMH(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_OIHADJDBPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_OIHADJDBPMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIHADJDBPMH(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0xED6E380u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::JAODHHPIKGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_EPCPKKCMPEB = ::UnityEngine::Vector3 (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_EPCPKKCMPEB { static constexpr ::std::uintptr_t rva = 0xED6E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCPKKCMPEB"; using Fn = Fn_EPCPKKCMPEB; };
    ::UnityEngine::Vector3 EPCPKKCMPEB(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_EPCPKKCMPEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_EPCPKKCMPEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POKJEABGGBM = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_POKJEABGGBM { static constexpr ::std::uintptr_t rva = 0xED6DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKJEABGGBM"; using Fn = Fn_POKJEABGGBM; };
    ::System::Void POKJEABGGBM(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_POKJEABGGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_POKJEABGGBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xED6EA50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMCHFEOFHBC) == 0x100, "CMCHFEOFHBC size mismatch");
static_assert(offsetof(CMCHFEOFHBC, CFJHLILPEHI) == 0xD0, "CMCHFEOFHBC.CFJHLILPEHI offset mismatch");
static_assert(offsetof(CMCHFEOFHBC, APNPKNBACIM) == 0xDC, "CMCHFEOFHBC.APNPKNBACIM offset mismatch");
static_assert(offsetof(CMCHFEOFHBC, FHLAPNFLBIN) == 0xE0, "CMCHFEOFHBC.FHLAPNFLBIN offset mismatch");
static_assert(offsetof(CMCHFEOFHBC, BCMDOLAFMHI) == 0xEC, "CMCHFEOFHBC.BCMDOLAFMHI offset mismatch");
static_assert(offsetof(CMCHFEOFHBC, PGMIOKKLHIE) == 0xF8, "CMCHFEOFHBC.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
