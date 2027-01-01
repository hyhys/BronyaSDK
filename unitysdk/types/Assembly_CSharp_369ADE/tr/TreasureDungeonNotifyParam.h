#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF789250)
#define RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF788D30)
#define RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEARTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7919E0)
#define RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_GET_ISGETCHEST_OFFSET UNITYSDK_OFFSET(0xF791A50)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71337u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeChangedGrids = 0x10u;
    static constexpr ::std::size_t kField_RefreshedGridIDs = 0x18u;
    static constexpr ::std::size_t kField_NewFlippedGridList = 0x20u;
    static constexpr ::std::size_t kField_EmptyChangedGrids = 0x28u;
    static constexpr ::std::size_t kField_TriggeredTutorialKeys = 0x30u;
    static constexpr ::std::size_t kField_RecordData = 0x38u;
    static constexpr ::std::size_t kField_IsGetNewEnvBuff = 0x40u;
    static constexpr ::std::size_t kField_IsExplorePointUpdated = 0x41u;
    static constexpr ::std::size_t kField_IsMapUpdated = 0x42u;
    static constexpr ::std::size_t kField_IsBuffUpdated = 0x43u;
    static constexpr ::std::size_t kField_IsItemUpdated = 0x44u;
    static constexpr ::std::size_t kField_IsTeamUpdated = 0x45u;
    static constexpr ::std::size_t kField_GotChestItemID = 0x48u;
    static constexpr ::std::size_t kField_IsGetNewFloorBuff = 0x4Cu;
    static constexpr ::std::size_t kField_IsFloorBuffReplaced = 0x4Du;
    static constexpr ::std::size_t kField_IsGetUltraItem = 0x4Eu;
    static constexpr ::std::size_t kField_IsFloorUpdated = 0x4Fu;
    static constexpr ::std::size_t kField_GotChestGridIndex = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF789250u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF788D30u;
    static constexpr ::std::uintptr_t kRva_ClearTutorial = 0xF7919E0u;
    static constexpr ::std::uintptr_t kRva_get_IsGetChest = 0xF791A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonNotifyParam_TypeDefinitionIndex = 71337u;
#pragma pack(push, 1)
class TreasureDungeonNotifyParam : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureDungeonBaseGrid*>* TypeChangedGrids; // 0x10
    ::Il2CppList<::System::UInt32>* RefreshedGridIDs; // 0x18
    ::Il2CppList<::System::UInt32>* NewFlippedGridList; // 0x20
    ::Il2CppList<::System::UInt32>* EmptyChangedGrids; // 0x28
    ::Il2CppList<::System::String*>* TriggeredTutorialKeys; // 0x30
    ::Il2CppList<::ENGHACADBKI*>* RecordData; // 0x38
    ::System::Boolean IsGetNewEnvBuff; // 0x40
    ::System::Boolean IsExplorePointUpdated; // 0x41
    ::System::Boolean IsMapUpdated; // 0x42
    ::System::Boolean IsBuffUpdated; // 0x43
    ::System::Boolean IsItemUpdated; // 0x44
    ::System::Boolean IsTeamUpdated; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::UInt32 GotChestItemID; // 0x48
    ::System::Boolean IsGetNewFloorBuff; // 0x4C
    ::System::Boolean IsFloorBuffReplaced; // 0x4D
    ::System::Boolean IsGetUltraItem; // 0x4E
    ::System::Boolean IsFloorUpdated; // 0x4F
    ::System::UInt32 GotChestGridIndex; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF789250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF788D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTutorial { static constexpr ::std::uintptr_t rva = 0xF7919E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTutorial"; using Fn = Fn_ClearTutorial; };
    ::System::Void ClearTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEARTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_CLEARTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGetChest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGetChest { static constexpr ::std::uintptr_t rva = 0xF791A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGetChest"; using Fn = Fn_get_IsGetChest; };
    ::System::Boolean get_IsGetChest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_GET_ISGETCHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONNOTIFYPARAM_GET_ISGETCHEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonNotifyParam) == 0x58, "TreasureDungeonNotifyParam size mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, TypeChangedGrids) == 0x10, "TreasureDungeonNotifyParam.TypeChangedGrids offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, RefreshedGridIDs) == 0x18, "TreasureDungeonNotifyParam.RefreshedGridIDs offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, NewFlippedGridList) == 0x20, "TreasureDungeonNotifyParam.NewFlippedGridList offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, EmptyChangedGrids) == 0x28, "TreasureDungeonNotifyParam.EmptyChangedGrids offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, TriggeredTutorialKeys) == 0x30, "TreasureDungeonNotifyParam.TriggeredTutorialKeys offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, RecordData) == 0x38, "TreasureDungeonNotifyParam.RecordData offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsGetNewEnvBuff) == 0x40, "TreasureDungeonNotifyParam.IsGetNewEnvBuff offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsExplorePointUpdated) == 0x41, "TreasureDungeonNotifyParam.IsExplorePointUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsMapUpdated) == 0x42, "TreasureDungeonNotifyParam.IsMapUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsBuffUpdated) == 0x43, "TreasureDungeonNotifyParam.IsBuffUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsItemUpdated) == 0x44, "TreasureDungeonNotifyParam.IsItemUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsTeamUpdated) == 0x45, "TreasureDungeonNotifyParam.IsTeamUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, GotChestItemID) == 0x48, "TreasureDungeonNotifyParam.GotChestItemID offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsGetNewFloorBuff) == 0x4C, "TreasureDungeonNotifyParam.IsGetNewFloorBuff offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsFloorBuffReplaced) == 0x4D, "TreasureDungeonNotifyParam.IsFloorBuffReplaced offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsGetUltraItem) == 0x4E, "TreasureDungeonNotifyParam.IsGetUltraItem offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, IsFloorUpdated) == 0x4F, "TreasureDungeonNotifyParam.IsFloorUpdated offset mismatch");
static_assert(offsetof(TreasureDungeonNotifyParam, GotChestGridIndex) == 0x50, "TreasureDungeonNotifyParam.GotChestGridIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
