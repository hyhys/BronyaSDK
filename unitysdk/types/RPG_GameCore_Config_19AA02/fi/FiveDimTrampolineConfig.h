#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F780D40)
#define RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F780D10)
#define RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F780D50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTrampolineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTrampoline = 0x10u;
    static constexpr ::std::size_t kField_TrampolineTrigger = 0x18u;
    static constexpr ::std::size_t kField_OverrideJumpParams = 0x20u;
    static constexpr ::std::size_t kField_TrampolineJumpHeight = 0x24u;
    static constexpr ::std::size_t kField_TrampolineMusicJumpHeight = 0x28u;
    static constexpr ::std::size_t kField_OnTrampolineJump = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F780D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F780D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F780D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTrampolineConfig_TypeDefinitionIndex = 19324u;
#pragma pack(push, 1)
class FiveDimTrampolineConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsTrampoline; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimTriggerShape* TrampolineTrigger; // 0x18
    ::System::Boolean OverrideJumpParams; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single TrampolineJumpHeight; // 0x24
    ::System::Single TrampolineMusicJumpHeight; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::LittleGameEvent* OnTrampolineJump; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F780D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrampolineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F780D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTrampolineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrampolineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F780D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTrampolineConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRAMPOLINECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTrampolineConfig) == 0x38, "FiveDimTrampolineConfig size mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, IsTrampoline) == 0x10, "FiveDimTrampolineConfig.IsTrampoline offset mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, TrampolineTrigger) == 0x18, "FiveDimTrampolineConfig.TrampolineTrigger offset mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, OverrideJumpParams) == 0x20, "FiveDimTrampolineConfig.OverrideJumpParams offset mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, TrampolineJumpHeight) == 0x24, "FiveDimTrampolineConfig.TrampolineJumpHeight offset mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, TrampolineMusicJumpHeight) == 0x28, "FiveDimTrampolineConfig.TrampolineMusicJumpHeight offset mismatch");
static_assert(offsetof(FiveDimTrampolineConfig, OnTrampolineJump) == 0x30, "FiveDimTrampolineConfig.OnTrampolineJump offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
