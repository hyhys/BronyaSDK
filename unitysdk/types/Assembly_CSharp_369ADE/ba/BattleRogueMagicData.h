#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA461D0)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA45F20)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueMagicData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58659u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoundCnt = 0x10u;
    static constexpr ::std::size_t kField_ScepterList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA461D0u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA45F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueMagicData_TypeDefinitionIndex = 58659u;
#pragma pack(push, 1)
class BattleRogueMagicData : public ::Il2CppObject {
public:
    using RoundCount = ::RPG::GameCore::BattleRogueMagicData__RoundCount;
    using Scepter = ::RPG::GameCore::BattleRogueMagicData__Scepter;
    using MagicUnit = ::RPG::GameCore::BattleRogueMagicData__MagicUnit;
    ::RPG::GameCore::BattleRogueMagicData__RoundCount* RoundCnt; // 0x10
    ::Il2CppList<::RPG::GameCore::BattleRogueMagicData__Scepter*>* ScepterList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA461D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueMagicData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA45F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueMagicData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueMagicData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueMagicData) == 0x20, "BattleRogueMagicData size mismatch");
static_assert(offsetof(BattleRogueMagicData, RoundCnt) == 0x10, "BattleRogueMagicData.RoundCnt offset mismatch");
static_assert(offsetof(BattleRogueMagicData, ScepterList) == 0x18, "BattleRogueMagicData.ScepterList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
