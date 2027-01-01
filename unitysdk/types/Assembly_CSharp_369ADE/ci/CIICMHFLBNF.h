#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICCEHNCMJAN.h"

#define CIICMHFLBNF_CTOR_OFFSET UNITYSDK_OFFSET(0xE54B670)
#define CIICMHFLBNF_GET_TEAMS_OFFSET UNITYSDK_OFFSET(0xE54B430)
#define CIICMHFLBNF_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xE54B440)

namespace offsets {
struct CIICMHFLBNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66556u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Teams_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE54B670u;
    static constexpr ::std::uintptr_t kRva_get_Teams = 0xE54B430u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xE54B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIICMHFLBNF_TypeDefinitionIndex = 66556u;
#pragma pack(push, 1)
class CIICMHFLBNF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::ICCEHNCMJAN, ::RPG::Client::ExpeditionBattleTeam*>* m_Teams_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE54B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIICMHFLBNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIICMHFLBNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Teams = ::Il2CppDictionary<::ICCEHNCMJAN, ::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teams { static constexpr ::std::uintptr_t rva = 0xE54B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Teams"; using Fn = Fn_get_Teams; };
    ::Il2CppDictionary<::ICCEHNCMJAN, ::RPG::Client::ExpeditionBattleTeam*>* get_Teams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIICMHFLBNF_GET_TEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::ICCEHNCMJAN, ::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIICMHFLBNF_GET_TEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::Client::ExpeditionBattleTeam* (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xE54B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::Client::ExpeditionBattleTeam* GKKDODPDBLA(::ICCEHNCMJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIICMHFLBNF_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIICMHFLBNF_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIICMHFLBNF) == 0x18, "CIICMHFLBNF size mismatch");
static_assert(offsetof(CIICMHFLBNF, m_Teams_k_u_BackingField) == 0x10, "CIICMHFLBNF.m_Teams_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
