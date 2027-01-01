#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEROGUETOURNDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA467E0)
#define RPG_GAMECORE_BATTLEROGUETOURNDATA_GET_DIFFICULTYRATIO_OFFSET UNITYSDK_OFFSET(0xFA466B0)
#define RPG_GAMECORE_BATTLEROGUETOURNDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA46160)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueTournData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58663u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TournMode = 0x10u;
    static constexpr ::std::size_t kField_StyleExp = 0x14u;
    static constexpr ::std::size_t kField_StyleID = 0x18u;
    static constexpr ::std::size_t kField_StyleLevel = 0x1Cu;
    static constexpr ::std::size_t kField_RawDifficultyRatio = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA467E0u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyRatio = 0xFA466B0u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA46160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueTournData_TypeDefinitionIndex = 58663u;
#pragma pack(push, 1)
class BattleRogueTournData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournMode TournMode; // 0x10
    ::System::UInt32 StyleExp; // 0x14
    ::System::UInt32 StyleID; // 0x18
    ::System::UInt32 StyleLevel; // 0x1C
    ::System::Double RawDifficultyRatio; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA467E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUETOURNDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUETOURNDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DifficultyRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyRatio { static constexpr ::std::uintptr_t rva = 0xFA466B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyRatio"; using Fn = Fn_get_DifficultyRatio; };
    ::RPG::GameCore::FixPoint get_DifficultyRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUETOURNDATA_GET_DIFFICULTYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUETOURNDATA_GET_DIFFICULTYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueTournData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA46160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueTournData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUETOURNDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueTournData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUETOURNDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueTournData) == 0x28, "BattleRogueTournData size mismatch");
static_assert(offsetof(BattleRogueTournData, TournMode) == 0x10, "BattleRogueTournData.TournMode offset mismatch");
static_assert(offsetof(BattleRogueTournData, StyleExp) == 0x14, "BattleRogueTournData.StyleExp offset mismatch");
static_assert(offsetof(BattleRogueTournData, StyleID) == 0x18, "BattleRogueTournData.StyleID offset mismatch");
static_assert(offsetof(BattleRogueTournData, StyleLevel) == 0x1C, "BattleRogueTournData.StyleLevel offset mismatch");
static_assert(offsetof(BattleRogueTournData, RawDifficultyRatio) == 0x20, "BattleRogueTournData.RawDifficultyRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
