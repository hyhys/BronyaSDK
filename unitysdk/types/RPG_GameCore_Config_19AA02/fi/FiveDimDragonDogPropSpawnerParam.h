#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"

#define RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75AC90)
#define RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75AC60)
#define RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75ACA0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDragonDogPropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19363u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FaceLeft = 0x10u;
    static constexpr ::std::size_t kField_EnableOverrideMoveSpeed = 0x11u;
    static constexpr ::std::size_t kField_MoveSpeedOverride = 0x14u;
    static constexpr ::std::size_t kField_HasAttachEntity = 0x18u;
    static constexpr ::std::size_t kField_AttachPresetName = 0x20u;
    static constexpr ::std::size_t kField_AttachPointName = 0x28u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75AC90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75AC60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDragonDogPropSpawnerParam_TypeDefinitionIndex = 19363u;
#pragma pack(push, 1)
class FiveDimDragonDogPropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean FaceLeft; // 0x10
    ::System::Boolean EnableOverrideMoveSpeed; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single MoveSpeedOverride; // 0x14
    ::System::Boolean HasAttachEntity; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AttachPresetName; // 0x20
    ::System::String* AttachPointName; // 0x28
    ::System::String* BindLevelVarName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogPropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDragonDogPropSpawnerParam) == 0x38, "FiveDimDragonDogPropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, FaceLeft) == 0x10, "FiveDimDragonDogPropSpawnerParam.FaceLeft offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, EnableOverrideMoveSpeed) == 0x11, "FiveDimDragonDogPropSpawnerParam.EnableOverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, MoveSpeedOverride) == 0x14, "FiveDimDragonDogPropSpawnerParam.MoveSpeedOverride offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, HasAttachEntity) == 0x18, "FiveDimDragonDogPropSpawnerParam.HasAttachEntity offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, AttachPresetName) == 0x20, "FiveDimDragonDogPropSpawnerParam.AttachPresetName offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, AttachPointName) == 0x28, "FiveDimDragonDogPropSpawnerParam.AttachPointName offset mismatch");
static_assert(offsetof(FiveDimDragonDogPropSpawnerParam, BindLevelVarName) == 0x30, "FiveDimDragonDogPropSpawnerParam.BindLevelVarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
