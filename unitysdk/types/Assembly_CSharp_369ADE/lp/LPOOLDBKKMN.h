#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/COOGNFOEJOD.h"

#define LPOOLDBKKMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC84E420)
#define LPOOLDBKKMN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC84E220)
#define LPOOLDBKKMN_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC84E290)
#define LPOOLDBKKMN_AAKNAHCILFA_OFFSET UNITYSDK_OFFSET(0xC84E2F0)
#define LPOOLDBKKMN_AMAEPOLHMLG_OFFSET UNITYSDK_OFFSET(0xC84E3B0)
#define LPOOLDBKKMN_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC84E410)

namespace offsets {
struct LPOOLDBKKMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80382u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBCOCDEMJDC = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84E420u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC84E220u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC84E290u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_AAKNAHCILFA = 0xC84E2F0u;
    static constexpr int kSlot_AAKNAHCILFA = 20;
    static constexpr ::std::uintptr_t kRva_AMAEPOLHMLG = 0xC84E3B0u;
    static constexpr int kSlot_AMAEPOLHMLG = 12;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC84E410u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOOLDBKKMN_TypeDefinitionIndex = 80382u;
#pragma pack(push, 1)
class LPOOLDBKKMN : public ::COOGNFOEJOD {
public:
    ::System::Int32 KBCOCDEMJDC; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC84E220u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC84E290u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_AAKNAHCILFA = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_AAKNAHCILFA { static constexpr ::std::uintptr_t rva = 0xC84E2F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AAKNAHCILFA"; using Fn = Fn_AAKNAHCILFA; };
    ::System::Void AAKNAHCILFA(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_AAKNAHCILFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_AAKNAHCILFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AAKNAHCILFA(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_AMAEPOLHMLG = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMAEPOLHMLG { static constexpr ::std::uintptr_t rva = 0xC84E3B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AMAEPOLHMLG"; using Fn = Fn_AMAEPOLHMLG; };
    ::System::Void AMAEPOLHMLG(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_AMAEPOLHMLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_AMAEPOLHMLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AMAEPOLHMLG(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC84E410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOLDBKKMN_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOLDBKKMN_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOOLDBKKMN) == 0xD8, "LPOOLDBKKMN size mismatch");
static_assert(offsetof(LPOOLDBKKMN, KBCOCDEMJDC) == 0xD0, "LPOOLDBKKMN.KBCOCDEMJDC offset mismatch");
UNITYSDK_DIAG_POP
