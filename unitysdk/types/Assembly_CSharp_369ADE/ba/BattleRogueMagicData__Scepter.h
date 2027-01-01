#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFA466A0)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA46260)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueMagicData__Scepter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotCountMap = 0x10u;
    static constexpr ::std::size_t kField_MagicUnitList = 0x18u;
    static constexpr ::std::size_t kField_ScepterID = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA466A0u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA46260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueMagicData__Scepter_TypeDefinitionIndex = 58661u;
#pragma pack(push, 1)
class BattleRogueMagicData__Scepter : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* SlotCountMap; // 0x10
    ::Il2CppList<::RPG::GameCore::BattleRogueMagicData__MagicUnit*>* MagicUnitList; // 0x18
    ::System::UInt32 ScepterID; // 0x20
    ::System::UInt32 Level; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueMagicData__Scepter* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA46260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueMagicData__Scepter* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueMagicData__Scepter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_SCEPTER_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueMagicData__Scepter) == 0x28, "BattleRogueMagicData__Scepter size mismatch");
static_assert(offsetof(BattleRogueMagicData__Scepter, SlotCountMap) == 0x10, "BattleRogueMagicData__Scepter.SlotCountMap offset mismatch");
static_assert(offsetof(BattleRogueMagicData__Scepter, MagicUnitList) == 0x18, "BattleRogueMagicData__Scepter.MagicUnitList offset mismatch");
static_assert(offsetof(BattleRogueMagicData__Scepter, ScepterID) == 0x20, "BattleRogueMagicData__Scepter.ScepterID offset mismatch");
static_assert(offsetof(BattleRogueMagicData__Scepter, Level) == 0x24, "BattleRogueMagicData__Scepter.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
