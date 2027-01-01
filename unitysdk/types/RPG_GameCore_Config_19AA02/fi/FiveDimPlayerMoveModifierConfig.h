#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F772490)
#define RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F772460)
#define RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7724A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerMoveModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19332u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Modify = 0x10u;
    static constexpr ::std::size_t kField_MaxSpeedMultiplier = 0x18u;
    static constexpr ::std::size_t kField_AccDuration = 0x20u;
    static constexpr ::std::size_t kField_BrakeDuration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F772490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F772460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7724A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerMoveModifierConfig_TypeDefinitionIndex = 19332u;
#pragma pack(push, 1)
class FiveDimPlayerMoveModifierConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean Modify; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimMoveParamModifierFloat* MaxSpeedMultiplier; // 0x18
    ::RPG::GameCore::FiveDimMoveParamModifierFloat* AccDuration; // 0x20
    ::RPG::GameCore::FiveDimMoveParamModifierFloat* BrakeDuration; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F772490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F772460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7724A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerMoveModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERMOVEMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerMoveModifierConfig) == 0x30, "FiveDimPlayerMoveModifierConfig size mismatch");
static_assert(offsetof(FiveDimPlayerMoveModifierConfig, Modify) == 0x10, "FiveDimPlayerMoveModifierConfig.Modify offset mismatch");
static_assert(offsetof(FiveDimPlayerMoveModifierConfig, MaxSpeedMultiplier) == 0x18, "FiveDimPlayerMoveModifierConfig.MaxSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimPlayerMoveModifierConfig, AccDuration) == 0x20, "FiveDimPlayerMoveModifierConfig.AccDuration offset mismatch");
static_assert(offsetof(FiveDimPlayerMoveModifierConfig, BrakeDuration) == 0x28, "FiveDimPlayerMoveModifierConfig.BrakeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
