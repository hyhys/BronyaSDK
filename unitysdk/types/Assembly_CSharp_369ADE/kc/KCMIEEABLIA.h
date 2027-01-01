#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFGABLAPMIA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TurnBasedModifierCallbackType.h"

#define KCMIEEABLIA_OECFOHFAIBF_OFFSET UNITYSDK_OFFSET(0x1A740)
#define KCMIEEABLIA_OECFOHFAIBF_OFFSET_2 UNITYSDK_OFFSET(0x1A8A0)

namespace offsets {
struct KCMIEEABLIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x8u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0xCu;
    static constexpr ::std::uintptr_t kRva_OECFOHFAIBF = 0x1A740u;
    static constexpr ::std::uintptr_t kRva_OECFOHFAIBF_2 = 0x1A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCMIEEABLIA_TypeDefinitionIndex = 56966u;
#pragma pack(push, 1)
struct KCMIEEABLIA {
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x0
    ::NFGABLAPMIA BFLIFKBEOPJ; // 0x8
    ::RPG::GameCore::TurnBasedModifierCallbackType GMPGDEINODK; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OECFOHFAIBF = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>*, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, ::Il2CppArray<::RPG::GameCore::StringHash>*, const ::MethodInfo*);
    struct Hook_OECFOHFAIBF { static constexpr ::std::uintptr_t rva = 0x1A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECFOHFAIBF"; using Fn = Fn_OECFOHFAIBF; };
    ::System::Boolean OECFOHFAIBF(::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* a1, ::Il2CppArray<::RPG::GameCore::AbilityProperty>* a2, ::Il2CppArray<::RPG::GameCore::StringHash>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMIEEABLIA_OECFOHFAIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>*, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, ::Il2CppArray<::RPG::GameCore::StringHash>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMIEEABLIA_OECFOHFAIBF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OECFOHFAIBF_2 = ::System::Boolean (*)(void*, ::KCMIEEABLIA, const ::MethodInfo*);
    struct Hook_OECFOHFAIBF_2 { static constexpr ::std::uintptr_t rva = 0x1A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECFOHFAIBF"; using Fn = Fn_OECFOHFAIBF_2; };
    ::System::Boolean OECFOHFAIBF_2(::KCMIEEABLIA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMIEEABLIA_OECFOHFAIBF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KCMIEEABLIA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMIEEABLIA_OECFOHFAIBF_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCMIEEABLIA) == 0x10, "KCMIEEABLIA size mismatch");
static_assert(offsetof(KCMIEEABLIA, ILIIOLJMKME) == 0x0, "KCMIEEABLIA.ILIIOLJMKME offset mismatch");
static_assert(offsetof(KCMIEEABLIA, BFLIFKBEOPJ) == 0x8, "KCMIEEABLIA.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(KCMIEEABLIA, GMPGDEINODK) == 0xC, "KCMIEEABLIA.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
