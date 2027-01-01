#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICCEHNCMJAN.h"

#define OFEODCOJNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF19E00)
#define OFEODCOJNKB_HEIJDKMBPMI_OFFSET UNITYSDK_OFFSET(0xCF19E10)

namespace offsets {
struct OFEODCOJNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66566u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEOGNEPBADO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF19E00u;
    static constexpr ::std::uintptr_t kRva_HEIJDKMBPMI = 0xCF19E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFEODCOJNKB_TypeDefinitionIndex = 66566u;
#pragma pack(push, 1)
class OFEODCOJNKB : public ::Il2CppObject {
public:
    ::CIICMHFLBNF* OEOGNEPBADO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIICMHFLBNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF19E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIICMHFLBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEODCOJNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIICMHFLBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEODCOJNKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEIJDKMBPMI = ::RPG::Client::ExpeditionBattleTeam* (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_HEIJDKMBPMI { static constexpr ::std::uintptr_t rva = 0xCF19E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEIJDKMBPMI"; using Fn = Fn_HEIJDKMBPMI; };
    ::RPG::Client::ExpeditionBattleTeam* HEIJDKMBPMI(::ICCEHNCMJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEODCOJNKB_HEIJDKMBPMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEODCOJNKB_HEIJDKMBPMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFEODCOJNKB) == 0x18, "OFEODCOJNKB size mismatch");
static_assert(offsetof(OFEODCOJNKB, OEOGNEPBADO) == 0x10, "OFEODCOJNKB.OEOGNEPBADO offset mismatch");
UNITYSDK_DIAG_POP
