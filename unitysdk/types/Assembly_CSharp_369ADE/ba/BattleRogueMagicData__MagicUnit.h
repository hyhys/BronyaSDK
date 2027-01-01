#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA465E0)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA46500)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueMagicData__MagicUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58662u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CounterMap = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_MagicUnitID = 0x1Cu;
    static constexpr ::std::size_t kField_Locked = 0x20u;
    static constexpr ::std::size_t kField_SlotID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA465E0u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA46500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueMagicData__MagicUnit_TypeDefinitionIndex = 58662u;
#pragma pack(push, 1)
class BattleRogueMagicData__MagicUnit : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CounterMap; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 MagicUnitID; // 0x1C
    ::System::Boolean Locked; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 SlotID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueMagicData__MagicUnit* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA46500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueMagicData__MagicUnit* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueMagicData__MagicUnit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_MAGICUNIT_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueMagicData__MagicUnit) == 0x28, "BattleRogueMagicData__MagicUnit size mismatch");
static_assert(offsetof(BattleRogueMagicData__MagicUnit, CounterMap) == 0x10, "BattleRogueMagicData__MagicUnit.CounterMap offset mismatch");
static_assert(offsetof(BattleRogueMagicData__MagicUnit, Level) == 0x18, "BattleRogueMagicData__MagicUnit.Level offset mismatch");
static_assert(offsetof(BattleRogueMagicData__MagicUnit, MagicUnitID) == 0x1C, "BattleRogueMagicData__MagicUnit.MagicUnitID offset mismatch");
static_assert(offsetof(BattleRogueMagicData__MagicUnit, Locked) == 0x20, "BattleRogueMagicData__MagicUnit.Locked offset mismatch");
static_assert(offsetof(BattleRogueMagicData__MagicUnit, SlotID) == 0x24, "BattleRogueMagicData__MagicUnit.SlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
