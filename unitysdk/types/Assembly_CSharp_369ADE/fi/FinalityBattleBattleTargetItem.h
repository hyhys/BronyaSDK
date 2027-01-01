#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD615020)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xD614D50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xD614D60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xD614D70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xD614D80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETPARAM_OFFSET UNITYSDK_OFFSET(0xD614D90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETPARAM_OFFSET UNITYSDK_OFFSET(0xD614DA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD614DB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0xD614EC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FINISHED_OFFSET UNITYSDK_OFFSET(0xD614ED0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FAILED_OFFSET UNITYSDK_OFFSET(0xD614EE0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FAILED_OFFSET UNITYSDK_OFFSET(0xD614EF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETID_OFFSET UNITYSDK_OFFSET(0xD614F00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETCONFIGROW_OFFSET UNITYSDK_OFFSET(0xD614F80)

namespace RPG::Client::ActivityFinalityBattle::Level {
namespace offsets {
struct FinalityBattleBattleTargetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87639u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Finished_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Failed_k_u_BackingField = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD615020u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD614D50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD614D60u;
    static constexpr ::std::uintptr_t kRva_get_TargetName = 0xD614D70u;
    static constexpr ::std::uintptr_t kRva_set_TargetName = 0xD614D80u;
    static constexpr ::std::uintptr_t kRva_get_TargetParam = 0xD614D90u;
    static constexpr ::std::uintptr_t kRva_set_TargetParam = 0xD614DA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD614DB0u;
    static constexpr ::std::uintptr_t kRva_get_Finished = 0xD614EC0u;
    static constexpr ::std::uintptr_t kRva_set_Finished = 0xD614ED0u;
    static constexpr ::std::uintptr_t kRva_get_Failed = 0xD614EE0u;
    static constexpr ::std::uintptr_t kRva_set_Failed = 0xD614EF0u;
    static constexpr ::std::uintptr_t kRva_CreateByBattleTargetID = 0xD614F00u;
    static constexpr ::std::uintptr_t kRva_CreateByBattleTargetConfigRow = 0xD614F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleBattleTargetItem_TypeDefinitionIndex = 87639u;
#pragma pack(push, 1)
class FinalityBattleBattleTargetItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_TargetParam_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID m_TargetName_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::Boolean m_Finished_k_u_BackingField; // 0x2C
    ::System::Boolean m_Failed_k_u_BackingField; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD615020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD614D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD614D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetName { static constexpr ::std::uintptr_t rva = 0xD614D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetName"; using Fn = Fn_get_TargetName; };
    ::RPG::Client::TextID get_TargetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TargetName { static constexpr ::std::uintptr_t rva = 0xD614D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetName"; using Fn = Fn_set_TargetName; };
    ::System::Void set_TargetName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetParam { static constexpr ::std::uintptr_t rva = 0xD614D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetParam"; using Fn = Fn_get_TargetParam; };
    ::System::UInt32 get_TargetParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_TARGETPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetParam { static constexpr ::std::uintptr_t rva = 0xD614DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetParam"; using Fn = Fn_set_TargetParam; };
    ::System::Void set_TargetParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_TARGETPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD614DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Finished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finished { static constexpr ::std::uintptr_t rva = 0xD614EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finished"; using Fn = Fn_get_Finished; };
    ::System::Boolean get_Finished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Finished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Finished { static constexpr ::std::uintptr_t rva = 0xD614ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Finished"; using Fn = Fn_set_Finished; };
    ::System::Void set_Finished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Failed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Failed { static constexpr ::std::uintptr_t rva = 0xD614EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Failed"; using Fn = Fn_get_Failed; };
    ::System::Boolean get_Failed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_GET_FAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Failed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Failed { static constexpr ::std::uintptr_t rva = 0xD614EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Failed"; using Fn = Fn_set_Failed; };
    ::System::Void set_Failed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_SET_FAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByBattleTargetID = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByBattleTargetID { static constexpr ::std::uintptr_t rva = 0xD614F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByBattleTargetID"; using Fn = Fn_CreateByBattleTargetID; };
    static ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* CreateByBattleTargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByBattleTargetConfigRow = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* (*)(::RPG::GameCore::BattleTargetConfigRow*, const ::MethodInfo*);
    struct Hook_CreateByBattleTargetConfigRow { static constexpr ::std::uintptr_t rva = 0xD614F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByBattleTargetConfigRow"; using Fn = Fn_CreateByBattleTargetConfigRow; };
    static ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* CreateByBattleTargetConfigRow(::RPG::GameCore::BattleTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem* (*)(::RPG::GameCore::BattleTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEBATTLETARGETITEM_CREATEBYBATTLETARGETCONFIGROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleBattleTargetItem) == 0x30, "FinalityBattleBattleTargetItem size mismatch");
static_assert(offsetof(FinalityBattleBattleTargetItem, m_TargetParam_k_u_BackingField) == 0x10, "FinalityBattleBattleTargetItem.m_TargetParam_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattleTargetItem, m_TargetName_k_u_BackingField) == 0x18, "FinalityBattleBattleTargetItem.m_TargetName_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattleTargetItem, m_ID_k_u_BackingField) == 0x28, "FinalityBattleBattleTargetItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattleTargetItem, m_Finished_k_u_BackingField) == 0x2C, "FinalityBattleBattleTargetItem.m_Finished_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattleTargetItem, m_Failed_k_u_BackingField) == 0x2D, "FinalityBattleBattleTargetItem.m_Failed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Level
