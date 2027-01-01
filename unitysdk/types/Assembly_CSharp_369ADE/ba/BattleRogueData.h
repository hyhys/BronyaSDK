#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEROGUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45F10)
#define RPG_GAMECORE_BATTLEROGUEDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA45E30)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58658u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TournData = 0x10u;
    static constexpr ::std::size_t kField_MagicData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45F10u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA45E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueData_TypeDefinitionIndex = 58658u;
#pragma pack(push, 1)
class BattleRogueData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleRogueTournData* TournData; // 0x10
    ::RPG::GameCore::BattleRogueMagicData* MagicData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA45E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueData) == 0x20, "BattleRogueData size mismatch");
static_assert(offsetof(BattleRogueData, TournData) == 0x10, "BattleRogueData.TournData offset mismatch");
static_assert(offsetof(BattleRogueData, MagicData) == 0x18, "BattleRogueData.MagicData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
