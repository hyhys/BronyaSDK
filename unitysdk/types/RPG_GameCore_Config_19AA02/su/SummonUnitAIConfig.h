#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonUnitMemoryStrategy.h"

#define RPG_GAMECORE_SUMMONUNITAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC93D90)
#define RPG_GAMECORE_SUMMONUNITAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC93BB0)
#define RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET UNITYSDK_OFFSET(0x1FC93DA0)
#define RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET UNITYSDK_OFFSET(0x1FC93DB0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18385u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIFile = 0x10u;
    static constexpr ::std::size_t kField_AIConfigOverrideList = 0x18u;
    static constexpr ::std::size_t kField_TalkEmotionAssetPath = 0x20u;
    static constexpr ::std::size_t kField_AdvAIConfig = 0x28u;
    static constexpr ::std::size_t kField_AIMemoryStrategy = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC93D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC93BB0u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = 0x1FC93DA0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = 8;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = 0x1FC93DB0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitAIConfig_TypeDefinitionIndex = 18385u;
#pragma pack(push, 1)
class SummonUnitAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AIFile; // 0x10
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* AIConfigOverrideList; // 0x18
    ::System::String* TalkEmotionAssetPath; // 0x20
    ::RPG::GameCore::AdventureAIConfig* AdvAIConfig; // 0x28
    ::RPG::GameCore::SummonUnitMemoryStrategy AIMemoryStrategy; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC93D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC93BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = ::Il2CppArray<::RPG::GameCore::AIVariable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList { static constexpr ::std::uintptr_t rva = 0x1FC93DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAIConfig.get_AIConfigOverrideList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList; };
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AIVariable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* CallVirtual_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AIVariable*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = ::RPG::GameCore::AdventureAIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig { static constexpr ::std::uintptr_t rva = 0x1FC93DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAIConfig.get_AdvAIConfig"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig; };
    ::RPG::GameCore::AdventureAIConfig* RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITAICONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAIConfig* CallVirtual_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAIConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitAIConfig) == 0x38, "SummonUnitAIConfig size mismatch");
static_assert(offsetof(SummonUnitAIConfig, AIFile) == 0x10, "SummonUnitAIConfig.AIFile offset mismatch");
static_assert(offsetof(SummonUnitAIConfig, AIConfigOverrideList) == 0x18, "SummonUnitAIConfig.AIConfigOverrideList offset mismatch");
static_assert(offsetof(SummonUnitAIConfig, TalkEmotionAssetPath) == 0x20, "SummonUnitAIConfig.TalkEmotionAssetPath offset mismatch");
static_assert(offsetof(SummonUnitAIConfig, AdvAIConfig) == 0x28, "SummonUnitAIConfig.AdvAIConfig offset mismatch");
static_assert(offsetof(SummonUnitAIConfig, AIMemoryStrategy) == 0x30, "SummonUnitAIConfig.AIMemoryStrategy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
