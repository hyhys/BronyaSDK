#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF15DF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYSCOREREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDF14720)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYNEWPVESTAGENOTSEEN_OFFSET UNITYSDK_OFFSET(0xDF14BD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_GETNEWPVESTAGEIDSNOTSEEN_OFFSET UNITYSDK_OFFSET(0xDF151F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGE_OFFSET UNITYSDK_OFFSET(0xDF15550)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGES_OFFSET UNITYSDK_OFFSET(0xDF156E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENALLUNLOCKEDPVESTAGES_OFFSET UNITYSDK_OFFSET(0xDF15920)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASPVPSTAGENEWNOTSEEN_OFFSET UNITYSDK_OFFSET(0xDF15C50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETPVPSTAGEPAGESEEN_OFFSET UNITYSDK_OFFSET(0xDF15D60)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2RedDot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79743u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedNewPVEStageIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF15DF0u;
    static constexpr ::std::uintptr_t kRva_HasAnyScoreRewardCanTake = 0xDF14720u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewPVEStageNotSeen = 0xDF14BD0u;
    static constexpr ::std::uintptr_t kRva_GetNewPVEStageIDsNotSeen = 0xDF151F0u;
    static constexpr ::std::uintptr_t kRva_SetSeenPVEStage = 0xDF15550u;
    static constexpr ::std::uintptr_t kRva_SetSeenPVEStages = 0xDF156E0u;
    static constexpr ::std::uintptr_t kRva_SetSeenAllUnlockedPVEStages = 0xDF15920u;
    static constexpr ::std::uintptr_t kRva_HasPVPStageNewNotSeen = 0xDF15C50u;
    static constexpr ::std::uintptr_t kRva_SetPVPStagePageSeen = 0xDF15D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2RedDot_TypeDefinitionIndex = 79743u;
#pragma pack(push, 1)
class DiceCombatV2RedDot : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_CachedNewPVEStageIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF15DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyScoreRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyScoreRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDF14720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyScoreRewardCanTake"; using Fn = Fn_HasAnyScoreRewardCanTake; };
    ::System::Boolean HasAnyScoreRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYSCOREREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYSCOREREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyNewPVEStageNotSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyNewPVEStageNotSeen { static constexpr ::std::uintptr_t rva = 0xDF14BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewPVEStageNotSeen"; using Fn = Fn_HasAnyNewPVEStageNotSeen; };
    ::System::Boolean HasAnyNewPVEStageNotSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYNEWPVESTAGENOTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASANYNEWPVESTAGENOTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewPVEStageIDsNotSeen = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewPVEStageIDsNotSeen { static constexpr ::std::uintptr_t rva = 0xDF151F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPVEStageIDsNotSeen"; using Fn = Fn_GetNewPVEStageIDsNotSeen; };
    ::Il2CppList<::System::UInt32>* GetNewPVEStageIDsNotSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_GETNEWPVESTAGEIDSNOTSEEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_GETNEWPVESTAGEIDSNOTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeenPVEStage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSeenPVEStage { static constexpr ::std::uintptr_t rva = 0xDF15550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenPVEStage"; using Fn = Fn_SetSeenPVEStage; };
    ::System::Void SetSeenPVEStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenPVEStages = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSeenPVEStages { static constexpr ::std::uintptr_t rva = 0xDF156E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenPVEStages"; using Fn = Fn_SetSeenPVEStages; };
    ::System::Void SetSeenPVEStages(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENPVESTAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenAllUnlockedPVEStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenAllUnlockedPVEStages { static constexpr ::std::uintptr_t rva = 0xDF15920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenAllUnlockedPVEStages"; using Fn = Fn_SetSeenAllUnlockedPVEStages; };
    ::System::Void SetSeenAllUnlockedPVEStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENALLUNLOCKEDPVESTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETSEENALLUNLOCKEDPVESTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPVPStageNewNotSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPVPStageNewNotSeen { static constexpr ::std::uintptr_t rva = 0xDF15C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPVPStageNewNotSeen"; using Fn = Fn_HasPVPStageNewNotSeen; };
    ::System::Boolean HasPVPStageNewNotSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASPVPSTAGENEWNOTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_HASPVPSTAGENEWNOTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPVPStagePageSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPVPStagePageSeen { static constexpr ::std::uintptr_t rva = 0xDF15D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPVPStagePageSeen"; using Fn = Fn_SetPVPStagePageSeen; };
    ::System::Void SetPVPStagePageSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETPVPSTAGEPAGESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2REDDOT_SETPVPSTAGEPAGESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2RedDot) == 0x18, "DiceCombatV2RedDot size mismatch");
static_assert(offsetof(DiceCombatV2RedDot, m_CachedNewPVEStageIDs) == 0x10, "DiceCombatV2RedDot.m_CachedNewPVEStageIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
