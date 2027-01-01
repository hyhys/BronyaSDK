#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE48DF70)
#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xE48E3C0)
#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_DISPATCH_OFFSET UNITYSDK_OFFSET(0xE48E660)
#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_GETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE48E6C0)
#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_REGISTERCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE48E7A0)
#define RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_INITDATACHANGECOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE48E240)

namespace RPG::Client {
namespace offsets {
struct GridFightGameEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67275u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrayQuestData = 0x10u;
    static constexpr ::std::size_t kField_StageData = 0x18u;
    static constexpr ::std::size_t kField_ProjData = 0x20u;
    static constexpr ::std::size_t kField_TrackData = 0x28u;
    static constexpr ::std::size_t kField_PlayerData = 0x30u;
    static constexpr ::std::size_t kField_ConsumableData = 0x38u;
    static constexpr ::std::size_t kField_EquipData = 0x40u;
    static constexpr ::std::size_t kField_NPCData = 0x48u;
    static constexpr ::std::size_t kField_AugmentData = 0x50u;
    static constexpr ::std::size_t kField_TraitData = 0x58u;
    static constexpr ::std::size_t kField_m_CollectorsLUT = 0x60u;
    static constexpr ::std::size_t kField_ForgeData = 0x68u;
    static constexpr ::std::size_t kField_RoleData = 0x70u;
    static constexpr ::std::size_t kField_OrbData = 0x78u;
    static constexpr ::std::size_t kField_ShopData = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48DF70u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE48E3C0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Dispatch = 0xE48E660u;
    static constexpr ::std::uintptr_t kRva_GetCollector = 0xE48E6C0u;
    static constexpr int kSlot_GetCollector = 5;
    static constexpr ::std::uintptr_t kRva_RegisterCollector = 0xE48E7A0u;
    static constexpr int kSlot_RegisterCollector = 6;
    static constexpr ::std::uintptr_t kRva_m_InitDataChangeCollector = 0xE48E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameEventData_TypeDefinitionIndex = 67275u;
#pragma pack(push, 1)
class GridFightGameEventData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPrayQuestChangeCollector* PrayQuestData; // 0x10
    ::RPG::Client::GridFightStageChangeCollector* StageData; // 0x18
    ::RPG::Client::GridFightProjectionChangeCollector* ProjData; // 0x20
    ::RPG::Client::GridFightTrackChangeCollector* TrackData; // 0x28
    ::RPG::Client::GridFightPlayerChangeCollector* PlayerData; // 0x30
    ::RPG::Client::GridFightConsumableChangeCollector* ConsumableData; // 0x38
    ::RPG::Client::GridFightEquipChangeCollector* EquipData; // 0x40
    ::RPG::Client::GridFightNPCChangeCollector* NPCData; // 0x48
    ::RPG::Client::GridFightAugmentChangeCollector* AugmentData; // 0x50
    ::RPG::Client::GridFightTraitChangeCollector* TraitData; // 0x58
    ::Il2CppDictionary<::System::String*, ::FBFODNFGMKG*>* m_CollectorsLUT; // 0x60
    ::RPG::Client::GridFightForgeChangeCollector* ForgeData; // 0x68
    ::RPG::Client::GridFightRoleChangeCollector* RoleData; // 0x70
    ::RPG::Client::GridFightOrbChangeCollector* OrbData; // 0x78
    ::RPG::Client::GridFightShopChangeCollector* ShopData; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE48E3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispatch { static constexpr ::std::uintptr_t rva = 0xE48E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispatch"; using Fn = Fn_Dispatch; };
    ::System::Void Dispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_DISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_DISPATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCollector = ::FBFODNFGMKG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCollector { static constexpr ::std::uintptr_t rva = 0xE48E6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCollector"; using Fn = Fn_GetCollector; };
    ::FBFODNFGMKG* GetCollector(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_GETCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBFODNFGMKG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_GETCOLLECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FBFODNFGMKG* CallVirtual_GetCollector(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::FBFODNFGMKG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RegisterCollector = ::System::Void (*)(void*, ::System::String*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_RegisterCollector { static constexpr ::std::uintptr_t rva = 0xE48E7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RegisterCollector"; using Fn = Fn_RegisterCollector; };
    ::System::Void RegisterCollector(::System::String* a1, ::FBFODNFGMKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_REGISTERCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_REGISTERCOLLECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterCollector(::System::String* a1, ::FBFODNFGMKG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_m_InitDataChangeCollector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDataChangeCollector { static constexpr ::std::uintptr_t rva = 0xE48E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDataChangeCollector"; using Fn = Fn_m_InitDataChangeCollector; };
    ::System::Void m_InitDataChangeCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_INITDATACHANGECOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEEVENTDATA_INITDATACHANGECOLLECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameEventData) == 0x88, "GridFightGameEventData size mismatch");
static_assert(offsetof(GridFightGameEventData, PrayQuestData) == 0x10, "GridFightGameEventData.PrayQuestData offset mismatch");
static_assert(offsetof(GridFightGameEventData, StageData) == 0x18, "GridFightGameEventData.StageData offset mismatch");
static_assert(offsetof(GridFightGameEventData, ProjData) == 0x20, "GridFightGameEventData.ProjData offset mismatch");
static_assert(offsetof(GridFightGameEventData, TrackData) == 0x28, "GridFightGameEventData.TrackData offset mismatch");
static_assert(offsetof(GridFightGameEventData, PlayerData) == 0x30, "GridFightGameEventData.PlayerData offset mismatch");
static_assert(offsetof(GridFightGameEventData, ConsumableData) == 0x38, "GridFightGameEventData.ConsumableData offset mismatch");
static_assert(offsetof(GridFightGameEventData, EquipData) == 0x40, "GridFightGameEventData.EquipData offset mismatch");
static_assert(offsetof(GridFightGameEventData, NPCData) == 0x48, "GridFightGameEventData.NPCData offset mismatch");
static_assert(offsetof(GridFightGameEventData, AugmentData) == 0x50, "GridFightGameEventData.AugmentData offset mismatch");
static_assert(offsetof(GridFightGameEventData, TraitData) == 0x58, "GridFightGameEventData.TraitData offset mismatch");
static_assert(offsetof(GridFightGameEventData, m_CollectorsLUT) == 0x60, "GridFightGameEventData.m_CollectorsLUT offset mismatch");
static_assert(offsetof(GridFightGameEventData, ForgeData) == 0x68, "GridFightGameEventData.ForgeData offset mismatch");
static_assert(offsetof(GridFightGameEventData, RoleData) == 0x70, "GridFightGameEventData.RoleData offset mismatch");
static_assert(offsetof(GridFightGameEventData, OrbData) == 0x78, "GridFightGameEventData.OrbData offset mismatch");
static_assert(offsetof(GridFightGameEventData, ShopData) == 0x80, "GridFightGameEventData.ShopData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
