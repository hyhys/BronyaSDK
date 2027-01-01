#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonDamageType.h"

#define FDAANFBJJCB_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define FDAANFBJJCB_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FDAANFBJJCB_GET_ACCUMULATEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct FDAANFBJJCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86517u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AccumulatedDamage_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedDamage = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDAANFBJJCB_TypeDefinitionIndex = 86517u;
#pragma pack(push, 1)
struct FDAANFBJJCB {
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType m_DamageType_k_u_BackingField; // 0x0
    ::System::Int32 m_AccumulatedDamage_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAANFBJJCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAANFBJJCB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAANFBJJCB_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAANFBJJCB_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulatedDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedDamage { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedDamage"; using Fn = Fn_get_AccumulatedDamage; };
    ::System::Int32 get_AccumulatedDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAANFBJJCB_GET_ACCUMULATEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAANFBJJCB_GET_ACCUMULATEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDAANFBJJCB) == 0x8, "FDAANFBJJCB size mismatch");
static_assert(offsetof(FDAANFBJJCB, m_DamageType_k_u_BackingField) == 0x0, "FDAANFBJJCB.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(FDAANFBJJCB, m_AccumulatedDamage_k_u_BackingField) == 0x4, "FDAANFBJJCB.m_AccumulatedDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
