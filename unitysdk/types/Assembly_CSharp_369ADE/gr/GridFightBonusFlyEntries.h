#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CTOR_OFFSET UNITYSDK_OFFSET(0xE411260)
#define RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CREATEUNIFORM_OFFSET UNITYSDK_OFFSET(0xE4106E0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusFlyEntries_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67070u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleList = 0x10u;
    static constexpr ::std::size_t kField_EquipList = 0x18u;
    static constexpr ::std::size_t kField_CoinStartList = 0x20u;
    static constexpr ::std::size_t kField_ForgeList = 0x28u;
    static constexpr ::std::size_t kField_PresentList = 0x30u;
    static constexpr ::std::size_t kField_ConsumableList = 0x38u;
    static constexpr ::std::size_t kField_OrbList = 0x40u;
    static constexpr ::std::size_t kField_ExpStartPos = 0x48u;
    static constexpr ::std::size_t kField_SpotLightReplaceCntStartPos = 0x54u;
    static constexpr ::std::size_t kField_FreeRefreshStartPos = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE411260u;
    static constexpr ::std::uintptr_t kRva_CreateUniform = 0xE4106E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusFlyEntries_TypeDefinitionIndex = 67070u;
#pragma pack(push, 1)
class GridFightBonusFlyEntries : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightRoleFlyEntry*>* RoleList; // 0x10
    ::Il2CppList<::RPG::Client::GridFightEquipItemFlyEntry*>* EquipList; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* CoinStartList; // 0x20
    ::Il2CppList<::RPG::Client::GridFightForgeItemFlyEntry*>* ForgeList; // 0x28
    ::Il2CppList<::RPG::Client::GridFightPresentFlyEntry*>* PresentList; // 0x30
    ::Il2CppList<::RPG::Client::GridFightConsumableItemFlyEntry*>* ConsumableList; // 0x38
    ::Il2CppList<::RPG::Client::GridFightOrbFlyEntry*>* OrbList; // 0x40
    ::UnityEngine::Vector3 ExpStartPos; // 0x48
    ::UnityEngine::Vector3 SpotLightReplaceCntStartPos; // 0x54
    ::UnityEngine::Vector3 FreeRefreshStartPos; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE411260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateUniform = ::RPG::Client::GridFightBonusFlyEntries* (*)(::RPG::Client::GridFightBonusResultData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateUniform { static constexpr ::std::uintptr_t rva = 0xE4106E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUniform"; using Fn = Fn_CreateUniform; };
    static ::RPG::Client::GridFightBonusFlyEntries* CreateUniform(::RPG::Client::GridFightBonusResultData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CREATEUNIFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusFlyEntries* (*)(::RPG::Client::GridFightBonusResultData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSFLYENTRIES_CREATEUNIFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusFlyEntries) == 0x70, "GridFightBonusFlyEntries size mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, RoleList) == 0x10, "GridFightBonusFlyEntries.RoleList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, EquipList) == 0x18, "GridFightBonusFlyEntries.EquipList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, CoinStartList) == 0x20, "GridFightBonusFlyEntries.CoinStartList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, ForgeList) == 0x28, "GridFightBonusFlyEntries.ForgeList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, PresentList) == 0x30, "GridFightBonusFlyEntries.PresentList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, ConsumableList) == 0x38, "GridFightBonusFlyEntries.ConsumableList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, OrbList) == 0x40, "GridFightBonusFlyEntries.OrbList offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, ExpStartPos) == 0x48, "GridFightBonusFlyEntries.ExpStartPos offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, SpotLightReplaceCntStartPos) == 0x54, "GridFightBonusFlyEntries.SpotLightReplaceCntStartPos offset mismatch");
static_assert(offsetof(GridFightBonusFlyEntries, FreeRefreshStartPos) == 0x60, "GridFightBonusFlyEntries.FreeRefreshStartPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
