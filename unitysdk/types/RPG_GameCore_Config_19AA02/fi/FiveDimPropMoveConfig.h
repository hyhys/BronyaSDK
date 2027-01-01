#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F756070)
#define RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F773EE0)
#define RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F774720)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPropMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17468u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_PhysicsPrefab = 0x18u;
    static constexpr ::std::size_t kField_ColliderSizeX = 0x20u;
    static constexpr ::std::size_t kField_ColliderSizeY = 0x24u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x28u;
    static constexpr ::std::size_t kField_RotationDamping = 0x2Cu;
    static constexpr ::std::size_t kField_DestroyDitherDuration = 0x30u;
    static constexpr ::std::size_t kField_BakedConfigs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F756070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F773EE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F774720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPropMoveConfig_TypeDefinitionIndex = 17468u;
#pragma pack(push, 1)
class FiveDimPropMoveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* PhysicsPrefab; // 0x18
    ::System::Single ColliderSizeX; // 0x20
    ::System::Single ColliderSizeY; // 0x24
    ::System::Single MaxSpeed; // 0x28
    ::System::Single RotationDamping; // 0x2C
    ::System::Single DestroyDitherDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::FiveDimPropBakedMoveConfig*>* BakedConfigs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F756070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F773EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F774720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPropMoveConfig) == 0x40, "FiveDimPropMoveConfig size mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, ID) == 0x10, "FiveDimPropMoveConfig.ID offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, PhysicsPrefab) == 0x18, "FiveDimPropMoveConfig.PhysicsPrefab offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, ColliderSizeX) == 0x20, "FiveDimPropMoveConfig.ColliderSizeX offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, ColliderSizeY) == 0x24, "FiveDimPropMoveConfig.ColliderSizeY offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, MaxSpeed) == 0x28, "FiveDimPropMoveConfig.MaxSpeed offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, RotationDamping) == 0x2C, "FiveDimPropMoveConfig.RotationDamping offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, DestroyDitherDuration) == 0x30, "FiveDimPropMoveConfig.DestroyDitherDuration offset mismatch");
static_assert(offsetof(FiveDimPropMoveConfig, BakedConfigs) == 0x38, "FiveDimPropMoveConfig.BakedConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
