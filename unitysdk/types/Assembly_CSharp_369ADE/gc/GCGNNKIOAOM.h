#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonBattleResult.h"

#define GCGNNKIOAOM_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define GCGNNKIOAOM_GET_RESOLVEDHITCOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GCGNNKIOAOM_GET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GCGNNKIOAOM_ONBJNIBBHLO_OFFSET UNITYSDK_OFFSET(0x1B8F0)

namespace offsets {
struct GCGNNKIOAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81063u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResolvedHitCount_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BattleResult_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_ResolvedHitCount = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_BattleResult = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_ONBJNIBBHLO = 0x1B8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCGNNKIOAOM_TypeDefinitionIndex = 81063u;
#pragma pack(push, 1)
struct GCGNNKIOAOM {
    ::System::UInt32 m_ResolvedHitCount_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult m_BattleResult_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGNNKIOAOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGNNKIOAOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ResolvedHitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResolvedHitCount { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResolvedHitCount"; using Fn = Fn_get_ResolvedHitCount; };
    ::System::UInt32 get_ResolvedHitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGNNKIOAOM_GET_RESOLVEDHITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGNNKIOAOM_GET_RESOLVEDHITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleResult = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleResult { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleResult"; using Fn = Fn_get_BattleResult; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult get_BattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGNNKIOAOM_GET_BATTLERESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGNNKIOAOM_GET_BATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONBJNIBBHLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONBJNIBBHLO { static constexpr ::std::uintptr_t rva = 0x1B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBJNIBBHLO"; using Fn = Fn_ONBJNIBBHLO; };
    ::System::Boolean ONBJNIBBHLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGNNKIOAOM_ONBJNIBBHLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGNNKIOAOM_ONBJNIBBHLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCGNNKIOAOM) == 0x8, "GCGNNKIOAOM size mismatch");
static_assert(offsetof(GCGNNKIOAOM, m_ResolvedHitCount_k_u_BackingField) == 0x0, "GCGNNKIOAOM.m_ResolvedHitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GCGNNKIOAOM, m_BattleResult_k_u_BackingField) == 0x4, "GCGNNKIOAOM.m_BattleResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
