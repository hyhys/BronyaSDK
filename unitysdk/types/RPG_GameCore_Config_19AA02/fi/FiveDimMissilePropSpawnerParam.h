#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"

#define RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76A8F0)
#define RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76A8C0)
#define RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76A900)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMissilePropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19362u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitMoveRight = 0x10u;
    static constexpr ::std::size_t kField_EnableOverrideMoveSpeed = 0x11u;
    static constexpr ::std::size_t kField_MoveSpeedOverride = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76A8F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76A8C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMissilePropSpawnerParam_TypeDefinitionIndex = 19362u;
#pragma pack(push, 1)
class FiveDimMissilePropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean InitMoveRight; // 0x10
    ::System::Boolean EnableOverrideMoveSpeed; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single MoveSpeedOverride; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissilePropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMissilePropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissilePropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissilePropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMissilePropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMissilePropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISSILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMissilePropSpawnerParam) == 0x18, "FiveDimMissilePropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimMissilePropSpawnerParam, InitMoveRight) == 0x10, "FiveDimMissilePropSpawnerParam.InitMoveRight offset mismatch");
static_assert(offsetof(FiveDimMissilePropSpawnerParam, EnableOverrideMoveSpeed) == 0x11, "FiveDimMissilePropSpawnerParam.EnableOverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimMissilePropSpawnerParam, MoveSpeedOverride) == 0x14, "FiveDimMissilePropSpawnerParam.MoveSpeedOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
