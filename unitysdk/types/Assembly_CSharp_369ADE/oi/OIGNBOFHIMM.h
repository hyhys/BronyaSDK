#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonHitImpactKind.h"

#define OIGNBOFHIMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7C170)
#define OIGNBOFHIMM_GET_DAMAGEENTRIES_OFFSET UNITYSDK_OFFSET(0xCF7C1C0)
#define OIGNBOFHIMM_GET_BUFFENTRIES_OFFSET UNITYSDK_OFFSET(0xCF7C1D0)
#define OIGNBOFHIMM_GET_IMPACTKIND_OFFSET UNITYSDK_OFFSET(0xCF7C1E0)
#define OIGNBOFHIMM_GET_SHIELDREMAININGSTACK_OFFSET UNITYSDK_OFFSET(0xCF7C1F0)

namespace offsets {
struct OIGNBOFHIMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86518u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffEntries_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageEntries_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ImpactKind_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShieldRemainingStack_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7C170u;
    static constexpr ::std::uintptr_t kRva_get_DamageEntries = 0xCF7C1C0u;
    static constexpr ::std::uintptr_t kRva_get_BuffEntries = 0xCF7C1D0u;
    static constexpr ::std::uintptr_t kRva_get_ImpactKind = 0xCF7C1E0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldRemainingStack = 0xCF7C1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIGNBOFHIMM_TypeDefinitionIndex = 86518u;
#pragma pack(push, 1)
class OIGNBOFHIMM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BuffEntries_k_u_BackingField; // 0x10
    ::Il2CppObject* m_DamageEntries_k_u_BackingField; // 0x18
    ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind m_ImpactKind_k_u_BackingField; // 0x20
    ::std::uint8_t m_ShieldRemainingStack_k_u_BackingField[0x8]; // 0x24 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGNBOFHIMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGNBOFHIMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_DamageEntries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageEntries { static constexpr ::std::uintptr_t rva = 0xCF7C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageEntries"; using Fn = Fn_get_DamageEntries; };
    ::Il2CppObject* get_DamageEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGNBOFHIMM_GET_DAMAGEENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGNBOFHIMM_GET_DAMAGEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffEntries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffEntries { static constexpr ::std::uintptr_t rva = 0xCF7C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffEntries"; using Fn = Fn_get_BuffEntries; };
    ::Il2CppObject* get_BuffEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGNBOFHIMM_GET_BUFFENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGNBOFHIMM_GET_BUFFENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImpactKind = ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImpactKind { static constexpr ::std::uintptr_t rva = 0xCF7C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImpactKind"; using Fn = Fn_get_ImpactKind; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind get_ImpactKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGNBOFHIMM_GET_IMPACTKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGNBOFHIMM_GET_IMPACTKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldRemainingStack = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldRemainingStack { static constexpr ::std::uintptr_t rva = 0xCF7C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldRemainingStack"; using Fn = Fn_get_ShieldRemainingStack; };
    ::Il2CppObject* get_ShieldRemainingStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGNBOFHIMM_GET_SHIELDREMAININGSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGNBOFHIMM_GET_SHIELDREMAININGSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIGNBOFHIMM) == 0x30, "OIGNBOFHIMM size mismatch");
static_assert(offsetof(OIGNBOFHIMM, m_BuffEntries_k_u_BackingField) == 0x10, "OIGNBOFHIMM.m_BuffEntries_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGNBOFHIMM, m_DamageEntries_k_u_BackingField) == 0x18, "OIGNBOFHIMM.m_DamageEntries_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGNBOFHIMM, m_ImpactKind_k_u_BackingField) == 0x20, "OIGNBOFHIMM.m_ImpactKind_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGNBOFHIMM, m_ShieldRemainingStack_k_u_BackingField) == 0x24, "OIGNBOFHIMM.m_ShieldRemainingStack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
