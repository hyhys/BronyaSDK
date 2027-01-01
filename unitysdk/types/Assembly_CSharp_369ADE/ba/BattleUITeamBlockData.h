#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6BCF0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA6BB70)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDA6BE30)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA6C000)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDA6C140)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETOVERVIEWDATA_OFFSET UNITYSDK_OFFSET(0xDA6C1B0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xDA6C1F0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA6C860)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA6C0B0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ONBATTLEUITEAMBLOCKVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xDA6C900)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_UPDATEOVERVIEWDATA_OFFSET UNITYSDK_OFFSET(0xDA6BF90)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GROUPINSTANCESBYSOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xDA6C4E0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKDATA_COMPAREBATTLEUITEAMBLOCKITEMDATA_OFFSET UNITYSDK_OFFSET(0xDA6C9A0)

namespace RPG::Client {
namespace offsets {
struct BattleUITeamBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75293u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemDataList = 0x10u;
    static constexpr ::std::size_t kField_m_TeamDataComponent = 0x18u;
    static constexpr ::std::size_t kField_m_OverviewData = 0x20u;
    static constexpr ::std::size_t kField_m_InstancesBySourceEntity = 0x28u;
    static constexpr ::std::size_t kField_m_SourceEntityList = 0x30u;
    static constexpr ::std::size_t kField_m_AddedNotify = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6BCF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA6BB70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA6BE30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA6C000u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDA6C140u;
    static constexpr ::std::uintptr_t kRva_GetOverviewData = 0xDA6C1B0u;
    static constexpr ::std::uintptr_t kRva_GetItemDataList = 0xDA6C1F0u;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDA6C860u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xDA6C0B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUITeamBlockValueChange = 0xDA6C900u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOverviewData = 0xDA6BF90u;
    static constexpr ::std::uintptr_t kRva_m_GroupInstancesBySourceEntity = 0xDA6C4E0u;
    static constexpr ::std::uintptr_t kRva_m_CompareBattleUITeamBlockItemData = 0xDA6C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleUITeamBlockData_TypeDefinitionIndex = 75293u;
#pragma pack(push, 1)
class BattleUITeamBlockData : public ::Il2CppObject {
public:
    ::Il2CppList<::AOJPFHJCOLM*>* m_ItemDataList; // 0x10
    ::RPG::GameCore::TeamDataComponent* m_TeamDataComponent; // 0x18
    ::EMJANDEFGEN* m_OverviewData; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppList<::NBHCDAEKHGJ*>*>* m_InstancesBySourceEntity; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_SourceEntityList; // 0x30
    ::System::Boolean m_AddedNotify; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleUITeamBlockData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA6BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleUITeamBlockData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUITeamBlockData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA6BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA6C000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDA6C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOverviewData = ::AOJPFHJCOLM* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOverviewData { static constexpr ::std::uintptr_t rva = 0xDA6C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverviewData"; using Fn = Fn_GetOverviewData; };
    ::AOJPFHJCOLM* GetOverviewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETOVERVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOJPFHJCOLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETOVERVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemDataList { static constexpr ::std::uintptr_t rva = 0xDA6C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDataList"; using Fn = Fn_GetItemDataList; };
    ::Il2CppObject* GetItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GETITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA6C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xDA6C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleUITeamBlockValueChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUITeamBlockValueChange { static constexpr ::std::uintptr_t rva = 0xDA6C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUITeamBlockValueChange"; using Fn = Fn_m_OnBattleUITeamBlockValueChange; };
    ::System::Void m_OnBattleUITeamBlockValueChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ONBATTLEUITEAMBLOCKVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_ONBATTLEUITEAMBLOCKVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateOverviewData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateOverviewData { static constexpr ::std::uintptr_t rva = 0xDA6BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOverviewData"; using Fn = Fn_m_UpdateOverviewData; };
    ::System::Void m_UpdateOverviewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_UPDATEOVERVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_UPDATEOVERVIEWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GroupInstancesBySourceEntity = ::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_m_GroupInstancesBySourceEntity { static constexpr ::std::uintptr_t rva = 0xDA6C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GroupInstancesBySourceEntity"; using Fn = Fn_m_GroupInstancesBySourceEntity; };
    ::System::Void m_GroupInstancesBySourceEntity(::Il2CppList<::NBHCDAEKHGJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GROUPINSTANCESBYSOURCEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_GROUPINSTANCESBYSOURCEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareBattleUITeamBlockItemData = ::System::Int32 (*)(void*, ::AOJPFHJCOLM*, ::AOJPFHJCOLM*, const ::MethodInfo*);
    struct Hook_m_CompareBattleUITeamBlockItemData { static constexpr ::std::uintptr_t rva = 0xDA6C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareBattleUITeamBlockItemData"; using Fn = Fn_m_CompareBattleUITeamBlockItemData; };
    ::System::Int32 m_CompareBattleUITeamBlockItemData(::AOJPFHJCOLM* a1, ::AOJPFHJCOLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKDATA_COMPAREBATTLEUITEAMBLOCKITEMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AOJPFHJCOLM*, ::AOJPFHJCOLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKDATA_COMPAREBATTLEUITEAMBLOCKITEMDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleUITeamBlockData) == 0x40, "BattleUITeamBlockData size mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_ItemDataList) == 0x10, "BattleUITeamBlockData.m_ItemDataList offset mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_TeamDataComponent) == 0x18, "BattleUITeamBlockData.m_TeamDataComponent offset mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_OverviewData) == 0x20, "BattleUITeamBlockData.m_OverviewData offset mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_InstancesBySourceEntity) == 0x28, "BattleUITeamBlockData.m_InstancesBySourceEntity offset mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_SourceEntityList) == 0x30, "BattleUITeamBlockData.m_SourceEntityList offset mismatch");
static_assert(offsetof(BattleUITeamBlockData, m_AddedNotify) == 0x38, "BattleUITeamBlockData.m_AddedNotify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
