#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9551E0)
#define RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9551A0)
#define RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9551F0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyAdventureCharacterRunSpeedRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21503u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_UniqueKey = 0x20u;
    static constexpr ::std::size_t kField_ModifyEnabled = 0x28u;
    static constexpr ::std::size_t kField_ModifyMotionFlag = 0x2Cu;
    static constexpr ::std::size_t kField_TransitionDuration = 0x30u;
    static constexpr ::std::size_t kField_SpeedRatioMultiplier = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9551E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9551A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9551F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAdventureCharacterRunSpeedRatio_TypeDefinitionIndex = 21503u;
#pragma pack(push, 1)
class ModifyAdventureCharacterRunSpeedRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* UniqueKey; // 0x20
    ::System::Boolean ModifyEnabled; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::CharacterMotionFlag ModifyMotionFlag; // 0x2C
    ::System::Single TransitionDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* SpeedRatioMultiplier; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9551A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9551F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERRUNSPEEDRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAdventureCharacterRunSpeedRatio) == 0x40, "ModifyAdventureCharacterRunSpeedRatio size mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, TargetType) == 0x18, "ModifyAdventureCharacterRunSpeedRatio.TargetType offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, UniqueKey) == 0x20, "ModifyAdventureCharacterRunSpeedRatio.UniqueKey offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, ModifyEnabled) == 0x28, "ModifyAdventureCharacterRunSpeedRatio.ModifyEnabled offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, ModifyMotionFlag) == 0x2C, "ModifyAdventureCharacterRunSpeedRatio.ModifyMotionFlag offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, TransitionDuration) == 0x30, "ModifyAdventureCharacterRunSpeedRatio.TransitionDuration offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterRunSpeedRatio, SpeedRatioMultiplier) == 0x38, "ModifyAdventureCharacterRunSpeedRatio.SpeedRatioMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
