#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAAFFGNCPK.h"

#define BEIEKELFLHF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFA030)
#define BEIEKELFLHF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBEF9BD0)
#define BEIEKELFLHF_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xBEF9C30)
#define BEIEKELFLHF_GOCMBBKBIBH_OFFSET UNITYSDK_OFFSET(0xBEF9EC0)
#define BEIEKELFLHF_JCDFALFLNJL_OFFSET UNITYSDK_OFFSET(0xBEF9F20)
#define BEIEKELFLHF_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xBEF9FB0)
#define BEIEKELFLHF_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xBEF9FC0)

namespace offsets {
struct BEIEKELFLHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80548u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEFA030u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBEF9BD0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xBEF9C30u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_GOCMBBKBIBH = 0xBEF9EC0u;
    static constexpr int kSlot_GOCMBBKBIBH = 56;
    static constexpr ::std::uintptr_t kRva_JCDFALFLNJL = 0xBEF9F20u;
    static constexpr int kSlot_JCDFALFLNJL = 54;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xBEF9FB0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0xBEF9FC0u;
    static constexpr int kSlot_ANMDLJPJEHA = 52;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEIEKELFLHF_TypeDefinitionIndex = 80548u;
#pragma pack(push, 1)
class BEIEKELFLHF : public ::HOAAFFGNCPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEFA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBEF9BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xBEF9C30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_GOCMBBKBIBH = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GOCMBBKBIBH { static constexpr ::std::uintptr_t rva = 0xBEF9EC0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GOCMBBKBIBH"; using Fn = Fn_GOCMBBKBIBH; };
    ::System::Void GOCMBBKBIBH(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_GOCMBBKBIBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_GOCMBBKBIBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCMBBKBIBH(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_JCDFALFLNJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCDFALFLNJL { static constexpr ::std::uintptr_t rva = 0xBEF9F20u; static constexpr int slot = 54; static constexpr ::std::string_view name = "JCDFALFLNJL"; using Fn = Fn_JCDFALFLNJL; };
    ::System::Void JCDFALFLNJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_JCDFALFLNJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_JCDFALFLNJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCDFALFLNJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xBEF9FB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0xBEF9FC0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIEKELFLHF_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIEKELFLHF_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEIEKELFLHF) == 0x128, "BEIEKELFLHF size mismatch");
UNITYSDK_DIAG_POP
