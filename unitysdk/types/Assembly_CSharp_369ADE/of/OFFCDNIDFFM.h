#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODHMHHGKCJP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OFFCDNIDFFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1A700)
#define OFFCDNIDFFM_ACCDKJGBBJF_OFFSET UNITYSDK_OFFSET(0xCF1A140)
#define OFFCDNIDFFM_NCNIPPEOPGP_OFFSET UNITYSDK_OFFSET(0xCF1A1F0)
#define OFFCDNIDFFM_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF1A2A0)
#define OFFCDNIDFFM_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0xCF1A330)
#define OFFCDNIDFFM_BCBEMOJBNHO_OFFSET UNITYSDK_OFFSET(0xCF1A440)
#define OFFCDNIDFFM_OPGMGEDGJIM_OFFSET UNITYSDK_OFFSET(0xCF1A550)
#define OFFCDNIDFFM_MEJFNANBPOC_OFFSET UNITYSDK_OFFSET(0xCF1A670)

namespace offsets {
struct OFFCDNIDFFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56291u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLLNJMMPNJB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1A700u;
    static constexpr ::std::uintptr_t kRva_ACCDKJGBBJF = 0xCF1A140u;
    static constexpr ::std::uintptr_t kRva_NCNIPPEOPGP = 0xCF1A1F0u;
    static constexpr int kSlot_NCNIPPEOPGP = 16;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF1A2A0u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_JFOFGJCINFA = 0xCF1A330u;
    static constexpr int kSlot_JFOFGJCINFA = 12;
    static constexpr ::std::uintptr_t kRva_BCBEMOJBNHO = 0xCF1A440u;
    static constexpr int kSlot_BCBEMOJBNHO = 13;
    static constexpr ::std::uintptr_t kRva_OPGMGEDGJIM = 0xCF1A550u;
    static constexpr int kSlot_OPGMGEDGJIM = 14;
    static constexpr ::std::uintptr_t kRva_MEJFNANBPOC = 0xCF1A670u;
    static constexpr int kSlot_MEJFNANBPOC = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFFCDNIDFFM_TypeDefinitionIndex = 56291u;
#pragma pack(push, 1)
class OFFCDNIDFFM : public ::ODHMHHGKCJP {
public:
    ::GKMKOMHLGDC* LLLNJMMPNJB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACCDKJGBBJF = ::OFFCDNIDFFM* (*)(void*, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ACCDKJGBBJF { static constexpr ::std::uintptr_t rva = 0xCF1A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCDKJGBBJF"; using Fn = Fn_ACCDKJGBBJF; };
    ::OFFCDNIDFFM* ACCDKJGBBJF(::RPG::GameCore::PropertyStacking a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_ACCDKJGBBJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFFCDNIDFFM* (*)(void*, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_ACCDKJGBBJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCNIPPEOPGP = ::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NCNIPPEOPGP { static constexpr ::std::uintptr_t rva = 0xCF1A1F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "NCNIPPEOPGP"; using Fn = Fn_NCNIPPEOPGP; };
    ::MOMODPMFIKE* NCNIPPEOPGP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_NCNIPPEOPGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_NCNIPPEOPGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_NCNIPPEOPGP(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF1A2A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFOFGJCINFA = ::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_JFOFGJCINFA { static constexpr ::std::uintptr_t rva = 0xCF1A330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFOFGJCINFA"; using Fn = Fn_JFOFGJCINFA; };
    ::System::Int32 JFOFGJCINFA(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_JFOFGJCINFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_JFOFGJCINFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JFOFGJCINFA(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_BCBEMOJBNHO = ::System::Void (*)(void*, ::System::Int32, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_BCBEMOJBNHO { static constexpr ::std::uintptr_t rva = 0xCF1A440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BCBEMOJBNHO"; using Fn = Fn_BCBEMOJBNHO; };
    ::System::Void BCBEMOJBNHO(::System::Int32 a1, ::HJIOMFDJLLA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_BCBEMOJBNHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_BCBEMOJBNHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BCBEMOJBNHO(::System::Int32 a1, ::HJIOMFDJLLA a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OPGMGEDGJIM = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_OPGMGEDGJIM { static constexpr ::std::uintptr_t rva = 0xCF1A550u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OPGMGEDGJIM"; using Fn = Fn_OPGMGEDGJIM; };
    ::System::Void OPGMGEDGJIM(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, ::HJIOMFDJLLA a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_OPGMGEDGJIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_OPGMGEDGJIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OPGMGEDGJIM(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, ::HJIOMFDJLLA a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_MEJFNANBPOC = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEJFNANBPOC { static constexpr ::std::uintptr_t rva = 0xCF1A670u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MEJFNANBPOC"; using Fn = Fn_MEJFNANBPOC; };
    ::RPG::GameCore::FixPoint MEJFNANBPOC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFCDNIDFFM_MEJFNANBPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFCDNIDFFM_MEJFNANBPOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MEJFNANBPOC(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFFCDNIDFFM) == 0x40, "OFFCDNIDFFM size mismatch");
static_assert(offsetof(OFFCDNIDFFM, LLLNJMMPNJB) == 0x38, "OFFCDNIDFFM.LLLNJMMPNJB offset mismatch");
UNITYSDK_DIAG_POP
