#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"

#define CMKMOLLHDCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDACA0)
#define CMKMOLLHDCH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEFDB010)
#define CMKMOLLHDCH_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0xEFDAF70)
#define CMKMOLLHDCH_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0xEFDAF80)
#define CMKMOLLHDCH_GET_TARGETCAMP_OFFSET UNITYSDK_OFFSET(0xEFDB040)
#define CMKMOLLHDCH_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEFDB050)
#define CMKMOLLHDCH_GET_TARGETHPBEFORE_OFFSET UNITYSDK_OFFSET(0xEFDB060)
#define CMKMOLLHDCH_GET_TARGETHPAFTER_OFFSET UNITYSDK_OFFSET(0xEFDB070)
#define CMKMOLLHDCH_GET_TARGETHPAFTERSKILLHITS_OFFSET UNITYSDK_OFFSET(0xEFDB080)
#define CMKMOLLHDCH_GET_RESOLVEDHITCOUNT_OFFSET UNITYSDK_OFFSET(0xEFDB090)
#define CMKMOLLHDCH_GET_ISLETHAL_OFFSET UNITYSDK_OFFSET(0xEFDB0A0)

namespace offsets {
struct CMKMOLLHDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81034u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetHPAfter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResolvedHitCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TotalDamage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetHPAfterSkillHits_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TargetHPBefore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsCancelled_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsLethal_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_TargetCamp_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDACA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEFDB010u;
    static constexpr ::std::uintptr_t kRva_get_IsCancelled = 0xEFDAF70u;
    static constexpr ::std::uintptr_t kRva_AJMKCJACIKM = 0xEFDAF80u;
    static constexpr ::std::uintptr_t kRva_get_TargetCamp = 0xEFDB040u;
    static constexpr ::std::uintptr_t kRva_get_TotalDamage = 0xEFDB050u;
    static constexpr ::std::uintptr_t kRva_get_TargetHPBefore = 0xEFDB060u;
    static constexpr ::std::uintptr_t kRva_get_TargetHPAfter = 0xEFDB070u;
    static constexpr ::std::uintptr_t kRva_get_TargetHPAfterSkillHits = 0xEFDB080u;
    static constexpr ::std::uintptr_t kRva_get_ResolvedHitCount = 0xEFDB090u;
    static constexpr ::std::uintptr_t kRva_get_IsLethal = 0xEFDB0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMKMOLLHDCH_TypeDefinitionIndex = 81034u;
#pragma pack(push, 1)
class CMKMOLLHDCH : public ::Il2CppObject {
public:
    ::System::Int32 m_TargetHPAfter_k_u_BackingField; // 0x10
    ::System::UInt32 m_ResolvedHitCount_k_u_BackingField; // 0x14
    ::System::Int32 m_TotalDamage_k_u_BackingField; // 0x18
    ::System::Int32 m_TargetHPAfterSkillHits_k_u_BackingField; // 0x1C
    ::System::Int32 m_TargetHPBefore_k_u_BackingField; // 0x20
    ::System::Boolean m_IsCancelled_k_u_BackingField; // 0x24
    ::System::Boolean m_IsLethal_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_TargetCamp_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::Boolean a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEFDB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_IsCancelled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancelled { static constexpr ::std::uintptr_t rva = 0xEFDAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancelled"; using Fn = Fn_get_IsCancelled; };
    ::System::Boolean get_IsCancelled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_ISCANCELLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_ISCANCELLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMKCJACIKM = ::CMKMOLLHDCH* (*)(const ::MethodInfo*);
    struct Hook_AJMKCJACIKM { static constexpr ::std::uintptr_t rva = 0xEFDAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMKCJACIKM"; using Fn = Fn_AJMKCJACIKM; };
    static ::CMKMOLLHDCH* AJMKCJACIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_AJMKCJACIKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMKMOLLHDCH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_AJMKCJACIKM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TargetCamp = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCamp { static constexpr ::std::uintptr_t rva = 0xEFDB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCamp"; using Fn = Fn_get_TargetCamp; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetCamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_TARGETCAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_TARGETCAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDamage { static constexpr ::std::uintptr_t rva = 0xEFDB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDamage"; using Fn = Fn_get_TotalDamage; };
    ::System::Int32 get_TotalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_TOTALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_TOTALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHPBefore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHPBefore { static constexpr ::std::uintptr_t rva = 0xEFDB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHPBefore"; using Fn = Fn_get_TargetHPBefore; };
    ::System::Int32 get_TargetHPBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_TARGETHPBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_TARGETHPBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHPAfter = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHPAfter { static constexpr ::std::uintptr_t rva = 0xEFDB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHPAfter"; using Fn = Fn_get_TargetHPAfter; };
    ::System::Int32 get_TargetHPAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_TARGETHPAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_TARGETHPAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHPAfterSkillHits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHPAfterSkillHits { static constexpr ::std::uintptr_t rva = 0xEFDB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHPAfterSkillHits"; using Fn = Fn_get_TargetHPAfterSkillHits; };
    ::System::Int32 get_TargetHPAfterSkillHits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_TARGETHPAFTERSKILLHITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_TARGETHPAFTERSKILLHITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResolvedHitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResolvedHitCount { static constexpr ::std::uintptr_t rva = 0xEFDB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResolvedHitCount"; using Fn = Fn_get_ResolvedHitCount; };
    ::System::UInt32 get_ResolvedHitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_RESOLVEDHITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_RESOLVEDHITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLethal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLethal { static constexpr ::std::uintptr_t rva = 0xEFDB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLethal"; using Fn = Fn_get_IsLethal; };
    ::System::Boolean get_IsLethal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMOLLHDCH_GET_ISLETHAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMOLLHDCH_GET_ISLETHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMKMOLLHDCH) == 0x30, "CMKMOLLHDCH size mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_TargetHPAfter_k_u_BackingField) == 0x10, "CMKMOLLHDCH.m_TargetHPAfter_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_ResolvedHitCount_k_u_BackingField) == 0x14, "CMKMOLLHDCH.m_ResolvedHitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_TotalDamage_k_u_BackingField) == 0x18, "CMKMOLLHDCH.m_TotalDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_TargetHPAfterSkillHits_k_u_BackingField) == 0x1C, "CMKMOLLHDCH.m_TargetHPAfterSkillHits_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_TargetHPBefore_k_u_BackingField) == 0x20, "CMKMOLLHDCH.m_TargetHPBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_IsCancelled_k_u_BackingField) == 0x24, "CMKMOLLHDCH.m_IsCancelled_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_IsLethal_k_u_BackingField) == 0x25, "CMKMOLLHDCH.m_IsLethal_k_u_BackingField offset mismatch");
static_assert(offsetof(CMKMOLLHDCH, m_TargetCamp_k_u_BackingField) == 0x28, "CMKMOLLHDCH.m_TargetCamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
