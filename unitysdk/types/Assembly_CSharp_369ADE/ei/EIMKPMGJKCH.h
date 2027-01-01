#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAAFFGNCPK.h"

#define EIMKPMGJKCH_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED03C0)
#define EIMKPMGJKCH_JCDFALFLNJL_OFFSET UNITYSDK_OFFSET(0x16ECFFE0)
#define EIMKPMGJKCH_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x16ED0070)
#define EIMKPMGJKCH_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x16ED0120)
#define EIMKPMGJKCH_LIFJJFCIKKA_OFFSET UNITYSDK_OFFSET(0x16ED0260)
#define EIMKPMGJKCH_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x16ED0340)
#define EIMKPMGJKCH_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0x16ED0350)

namespace offsets {
struct EIMKPMGJKCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80587u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED03C0u;
    static constexpr ::std::uintptr_t kRva_JCDFALFLNJL = 0x16ECFFE0u;
    static constexpr int kSlot_JCDFALFLNJL = 54;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x16ED0070u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x16ED0120u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_LIFJJFCIKKA = 0x16ED0260u;
    static constexpr int kSlot_LIFJJFCIKKA = 53;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x16ED0340u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0x16ED0350u;
    static constexpr int kSlot_ANMDLJPJEHA = 52;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIMKPMGJKCH_TypeDefinitionIndex = 80587u;
#pragma pack(push, 1)
class EIMKPMGJKCH : public ::HOAAFFGNCPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCDFALFLNJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCDFALFLNJL { static constexpr ::std::uintptr_t rva = 0x16ECFFE0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "JCDFALFLNJL"; using Fn = Fn_JCDFALFLNJL; };
    ::System::Void JCDFALFLNJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_JCDFALFLNJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_JCDFALFLNJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCDFALFLNJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x16ED0070u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x16ED0120u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_LIFJJFCIKKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LIFJJFCIKKA { static constexpr ::std::uintptr_t rva = 0x16ED0260u; static constexpr int slot = 53; static constexpr ::std::string_view name = "LIFJJFCIKKA"; using Fn = Fn_LIFJJFCIKKA; };
    ::System::Void LIFJJFCIKKA(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_LIFJJFCIKKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_LIFJJFCIKKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIFJJFCIKKA(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x16ED0340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0x16ED0350u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMKPMGJKCH_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMKPMGJKCH_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIMKPMGJKCH) == 0x128, "EIMKPMGJKCH size mismatch");
UNITYSDK_DIAG_POP
