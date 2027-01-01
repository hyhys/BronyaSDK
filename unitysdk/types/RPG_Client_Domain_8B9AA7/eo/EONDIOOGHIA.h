#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/fi/FinalityBattleDifficultyLevel.h"

#define EONDIOOGHIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E516270)
#define EONDIOOGHIA_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E516170)
#define EONDIOOGHIA_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E516180)
#define EONDIOOGHIA_GET_DIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0x1E516190)
#define EONDIOOGHIA_SET_DIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0x1E5161A0)
#define EONDIOOGHIA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x1E5161B0)
#define EONDIOOGHIA_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0x1E5161C0)
#define EONDIOOGHIA_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0x1E5161D0)
#define EONDIOOGHIA_SET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0x1E5161E0)
#define EONDIOOGHIA_GET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E5161F0)
#define EONDIOOGHIA_SET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E516200)
#define EONDIOOGHIA_GET_SUPPORTERSPECIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516210)
#define EONDIOOGHIA_SET_SUPPORTERSPECIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516220)
#define EONDIOOGHIA_GET_EXTRASUPPORTERAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516230)
#define EONDIOOGHIA_SET_EXTRASUPPORTERAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516240)
#define EONDIOOGHIA_GET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0x1E516250)
#define EONDIOOGHIA_SET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0x1E516260)

namespace offsets {
struct EONDIOOGHIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43531u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleTargetIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraSupporterAvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SupporterSpecialAvatarIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockQuestID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DifficultyLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_BattleAreaID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E516270u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1E516170u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x1E516180u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyLevel = 0x1E516190u;
    static constexpr ::std::uintptr_t kRva_set_DifficultyLevel = 0x1E5161A0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0x1E5161B0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0x1E5161C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaID = 0x1E5161D0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaID = 0x1E5161E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetIDs = 0x1E5161F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleTargetIDs = 0x1E516200u;
    static constexpr ::std::uintptr_t kRva_get_SupporterSpecialAvatarIDs = 0x1E516210u;
    static constexpr ::std::uintptr_t kRva_set_SupporterSpecialAvatarIDs = 0x1E516220u;
    static constexpr ::std::uintptr_t kRva_get_ExtraSupporterAvatarIDs = 0x1E516230u;
    static constexpr ::std::uintptr_t kRva_set_ExtraSupporterAvatarIDs = 0x1E516240u;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuestID = 0x1E516250u;
    static constexpr ::std::uintptr_t kRva_set_UnlockQuestID = 0x1E516260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EONDIOOGHIA_TypeDefinitionIndex = 43531u;
#pragma pack(push, 1)
class EONDIOOGHIA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BattleTargetIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ExtraSupporterAvatarIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_SupporterSpecialAvatarIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockQuestID_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel m_DifficultyLevel_k_u_BackingField; // 0x2C
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
    ::System::UInt32 m_BattleAreaID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E516270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1E516170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x1E516180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyLevel = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyLevel { static constexpr ::std::uintptr_t rva = 0x1E516190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyLevel"; using Fn = Fn_get_DifficultyLevel; };
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel get_DifficultyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_DIFFICULTYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_DIFFICULTYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DifficultyLevel = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel, const ::MethodInfo*);
    struct Hook_set_DifficultyLevel { static constexpr ::std::uintptr_t rva = 0x1E5161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DifficultyLevel"; using Fn = Fn_set_DifficultyLevel; };
    ::System::Void set_DifficultyLevel(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_DIFFICULTYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_DIFFICULTYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0x1E5161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0x1E5161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaID { static constexpr ::std::uintptr_t rva = 0x1E5161D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaID"; using Fn = Fn_get_BattleAreaID; };
    ::System::UInt32 get_BattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_BATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_BATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleAreaID { static constexpr ::std::uintptr_t rva = 0x1E5161E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaID"; using Fn = Fn_set_BattleAreaID; };
    ::System::Void set_BattleAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_BATTLEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_BATTLEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetIDs { static constexpr ::std::uintptr_t rva = 0x1E5161F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetIDs"; using Fn = Fn_get_BattleTargetIDs; };
    ::Il2CppObject* get_BattleTargetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_BATTLETARGETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_BATTLETARGETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTargetIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BattleTargetIDs { static constexpr ::std::uintptr_t rva = 0x1E516200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTargetIDs"; using Fn = Fn_set_BattleTargetIDs; };
    ::System::Void set_BattleTargetIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_BATTLETARGETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_BATTLETARGETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupporterSpecialAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupporterSpecialAvatarIDs { static constexpr ::std::uintptr_t rva = 0x1E516210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupporterSpecialAvatarIDs"; using Fn = Fn_get_SupporterSpecialAvatarIDs; };
    ::Il2CppObject* get_SupporterSpecialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_SUPPORTERSPECIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_SUPPORTERSPECIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupporterSpecialAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SupporterSpecialAvatarIDs { static constexpr ::std::uintptr_t rva = 0x1E516220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupporterSpecialAvatarIDs"; using Fn = Fn_set_SupporterSpecialAvatarIDs; };
    ::System::Void set_SupporterSpecialAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_SUPPORTERSPECIALAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_SUPPORTERSPECIALAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraSupporterAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraSupporterAvatarIDs { static constexpr ::std::uintptr_t rva = 0x1E516230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraSupporterAvatarIDs"; using Fn = Fn_get_ExtraSupporterAvatarIDs; };
    ::Il2CppObject* get_ExtraSupporterAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_EXTRASUPPORTERAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_EXTRASUPPORTERAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraSupporterAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExtraSupporterAvatarIDs { static constexpr ::std::uintptr_t rva = 0x1E516240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraSupporterAvatarIDs"; using Fn = Fn_set_ExtraSupporterAvatarIDs; };
    ::System::Void set_ExtraSupporterAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_EXTRASUPPORTERAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_EXTRASUPPORTERAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuestID { static constexpr ::std::uintptr_t rva = 0x1E516250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockQuestID"; using Fn = Fn_get_UnlockQuestID; };
    ::System::UInt32 get_UnlockQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_GET_UNLOCKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_GET_UNLOCKQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockQuestID { static constexpr ::std::uintptr_t rva = 0x1E516260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockQuestID"; using Fn = Fn_set_UnlockQuestID; };
    ::System::Void set_UnlockQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONDIOOGHIA_SET_UNLOCKQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONDIOOGHIA_SET_UNLOCKQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EONDIOOGHIA) == 0x40, "EONDIOOGHIA size mismatch");
static_assert(offsetof(EONDIOOGHIA, m_BattleTargetIDs_k_u_BackingField) == 0x10, "EONDIOOGHIA.m_BattleTargetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_ExtraSupporterAvatarIDs_k_u_BackingField) == 0x18, "EONDIOOGHIA.m_ExtraSupporterAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_SupporterSpecialAvatarIDs_k_u_BackingField) == 0x20, "EONDIOOGHIA.m_SupporterSpecialAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_UnlockQuestID_k_u_BackingField) == 0x28, "EONDIOOGHIA.m_UnlockQuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_DifficultyLevel_k_u_BackingField) == 0x2C, "EONDIOOGHIA.m_DifficultyLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_StageID_k_u_BackingField) == 0x30, "EONDIOOGHIA.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_ID_k_u_BackingField) == 0x34, "EONDIOOGHIA.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EONDIOOGHIA, m_BattleAreaID_k_u_BackingField) == 0x38, "EONDIOOGHIA.m_BattleAreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
