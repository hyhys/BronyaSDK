#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F757610)
#define RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7575D0)
#define RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F757630)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCrystalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19380u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCrystal = 0x10u;
    static constexpr ::std::size_t kField_AnimParameterName = 0x18u;
    static constexpr ::std::size_t kField_MaxHp = 0x20u;
    static constexpr ::std::size_t kField_CurHp = 0x24u;
    static constexpr ::std::size_t kField_DamageTriggerShape = 0x28u;
    static constexpr ::std::size_t kField_RecoverTriggerShape = 0x30u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x38u;
    static constexpr ::std::size_t kField_NormalEvent = 0x40u;
    static constexpr ::std::size_t kField_BrokenEvent = 0x48u;
    static constexpr ::std::size_t kField_DieEvent = 0x50u;
    static constexpr ::std::size_t kField_FreezeEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F757610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7575D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F757630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCrystalConfig_TypeDefinitionIndex = 19380u;
#pragma pack(push, 1)
class FiveDimCrystalConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsCrystal; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* AnimParameterName; // 0x18
    ::System::Int32 MaxHp; // 0x20
    ::System::Int32 CurHp; // 0x24
    ::RPG::GameCore::FiveDimTriggerShape* DamageTriggerShape; // 0x28
    ::RPG::GameCore::FiveDimTriggerShape* RecoverTriggerShape; // 0x30
    ::System::Boolean SendEventOnInit; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::LittleGameEvent* NormalEvent; // 0x40
    ::RPG::GameCore::LittleGameEvent* BrokenEvent; // 0x48
    ::RPG::GameCore::LittleGameEvent* DieEvent; // 0x50
    ::RPG::GameCore::LittleGameEvent* FreezeEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F757610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7575D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCrystalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F757630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCrystalConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCrystalConfig) == 0x60, "FiveDimCrystalConfig size mismatch");
static_assert(offsetof(FiveDimCrystalConfig, IsCrystal) == 0x10, "FiveDimCrystalConfig.IsCrystal offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, AnimParameterName) == 0x18, "FiveDimCrystalConfig.AnimParameterName offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, MaxHp) == 0x20, "FiveDimCrystalConfig.MaxHp offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, CurHp) == 0x24, "FiveDimCrystalConfig.CurHp offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, DamageTriggerShape) == 0x28, "FiveDimCrystalConfig.DamageTriggerShape offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, RecoverTriggerShape) == 0x30, "FiveDimCrystalConfig.RecoverTriggerShape offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, SendEventOnInit) == 0x38, "FiveDimCrystalConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, NormalEvent) == 0x40, "FiveDimCrystalConfig.NormalEvent offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, BrokenEvent) == 0x48, "FiveDimCrystalConfig.BrokenEvent offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, DieEvent) == 0x50, "FiveDimCrystalConfig.DieEvent offset mismatch");
static_assert(offsetof(FiveDimCrystalConfig, FreezeEvent) == 0x58, "FiveDimCrystalConfig.FreezeEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
