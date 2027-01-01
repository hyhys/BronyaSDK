#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFALJMOJFCA.h"

#define EOGEMKKBMLP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA0A10)
#define EOGEMKKBMLP_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x16F9FC20)
#define EOGEMKKBMLP_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x16F9FCD0)
#define EOGEMKKBMLP_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x16F9FE10)
#define EOGEMKKBMLP_JCMIBKJNEHD_OFFSET UNITYSDK_OFFSET(0x16F9FFD0)
#define EOGEMKKBMLP_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x16F9FEA0)
#define EOGEMKKBMLP_KFIBFFMNKAK_OFFSET UNITYSDK_OFFSET(0x16FA0A00)

namespace offsets {
struct EOGEMKKBMLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80558u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPMKMCPDLMH = 0x110u;
    static constexpr ::std::size_t kField_BBFGIMIIBGH = 0x114u;
    static constexpr ::std::size_t kField_PKLFJFDBFIB = 0x118u;
    static constexpr ::std::size_t kField_KLJCDDBJHNE = 0x11Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA0A10u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x16F9FC20u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x16F9FCD0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x16F9FE10u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_JCMIBKJNEHD = 0x16F9FFD0u;
    static constexpr int kSlot_JCMIBKJNEHD = 53;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0x16F9FEA0u;
    static constexpr ::std::uintptr_t kRva_KFIBFFMNKAK = 0x16FA0A00u;
    static constexpr int kSlot_KFIBFFMNKAK = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOGEMKKBMLP_TypeDefinitionIndex = 80558u;
#pragma pack(push, 1)
class EOGEMKKBMLP : public ::PFALJMOJFCA {
public:
    ::System::Single PPMKMCPDLMH; // 0x110
    ::System::Single BBFGIMIIBGH; // 0x114
    ::System::Single PKLFJFDBFIB; // 0x118
    ::System::Single KLJCDDBJHNE; // 0x11C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x16F9FC20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x16F9FCD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x16F9FE10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_JCMIBKJNEHD = ::System::Single (*)(void*, ::HGBCMFANCOE*, ::System::Single*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_JCMIBKJNEHD { static constexpr ::std::uintptr_t rva = 0x16F9FFD0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "JCMIBKJNEHD"; using Fn = Fn_JCMIBKJNEHD; };
    ::System::Single JCMIBKJNEHD(::HGBCMFANCOE* a1, ::System::Single* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_JCMIBKJNEHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HGBCMFANCOE*, ::System::Single*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_JCMIBKJNEHD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Single CallVirtual_JCMIBKJNEHD(::HGBCMFANCOE* a1, ::System::Single* a2, ::System::Boolean a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3, a4);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0x16F9FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFIBFFMNKAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBFFMNKAK { static constexpr ::std::uintptr_t rva = 0x16FA0A00u; static constexpr int slot = 41; static constexpr ::std::string_view name = "KFIBFFMNKAK"; using Fn = Fn_KFIBFFMNKAK; };
    ::System::Boolean KFIBFFMNKAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGEMKKBMLP_KFIBFFMNKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGEMKKBMLP_KFIBFFMNKAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFIBFFMNKAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOGEMKKBMLP) == 0x120, "EOGEMKKBMLP size mismatch");
static_assert(offsetof(EOGEMKKBMLP, PPMKMCPDLMH) == 0x110, "EOGEMKKBMLP.PPMKMCPDLMH offset mismatch");
static_assert(offsetof(EOGEMKKBMLP, BBFGIMIIBGH) == 0x114, "EOGEMKKBMLP.BBFGIMIIBGH offset mismatch");
static_assert(offsetof(EOGEMKKBMLP, PKLFJFDBFIB) == 0x118, "EOGEMKKBMLP.PKLFJFDBFIB offset mismatch");
static_assert(offsetof(EOGEMKKBMLP, KLJCDDBJHNE) == 0x11C, "EOGEMKKBMLP.KLJCDDBJHNE offset mismatch");
UNITYSDK_DIAG_POP
