#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"

#define RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75D5E0)
#define RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75D5A0)
#define RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75D5F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEvilSmilePropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableOverrideMoveSpeed = 0x10u;
    static constexpr ::std::size_t kField_MoveSpeedOverride = 0x14u;
    static constexpr ::std::size_t kField_OverrideStateConfigList = 0x18u;
    static constexpr ::std::size_t kField_AppearDistance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75D5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75D5A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75D5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEvilSmilePropSpawnerParam_TypeDefinitionIndex = 19365u;
#pragma pack(push, 1)
class FiveDimEvilSmilePropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean EnableOverrideMoveSpeed; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single MoveSpeedOverride; // 0x14
    ::Il2CppArray<::RPG::GameCore::FiveDimEvilSmileStateOverrideConfig*>* OverrideStateConfigList; // 0x18
    ::System::Single AppearDistance; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmilePropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEvilSmilePropSpawnerParam) == 0x28, "FiveDimEvilSmilePropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimEvilSmilePropSpawnerParam, EnableOverrideMoveSpeed) == 0x10, "FiveDimEvilSmilePropSpawnerParam.EnableOverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimEvilSmilePropSpawnerParam, MoveSpeedOverride) == 0x14, "FiveDimEvilSmilePropSpawnerParam.MoveSpeedOverride offset mismatch");
static_assert(offsetof(FiveDimEvilSmilePropSpawnerParam, OverrideStateConfigList) == 0x18, "FiveDimEvilSmilePropSpawnerParam.OverrideStateConfigList offset mismatch");
static_assert(offsetof(FiveDimEvilSmilePropSpawnerParam, AppearDistance) == 0x20, "FiveDimEvilSmilePropSpawnerParam.AppearDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
