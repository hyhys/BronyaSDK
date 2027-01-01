#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7914C0)
#define RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F791490)
#define RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7914D0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelRoomDoorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17536u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRoomDoor = 0x10u;
    static constexpr ::std::size_t kField_TargetDoorConfigID = 0x14u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x18u;
    static constexpr ::std::size_t kField_CreateTrigger = 0x20u;
    static constexpr ::std::size_t kField_TriggerInfo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7914C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F791490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7914D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRoomDoorConfig_TypeDefinitionIndex = 17536u;
#pragma pack(push, 1)
class FourRotateVoxelRoomDoorConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsRoomDoor; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 TargetDoorConfigID; // 0x14
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x18
    ::System::Boolean CreateTrigger; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::LevelTriggerInfo* TriggerInfo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F791490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7914D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomDoorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMDOORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRoomDoorConfig) == 0x30, "FourRotateVoxelRoomDoorConfig size mismatch");
static_assert(offsetof(FourRotateVoxelRoomDoorConfig, IsRoomDoor) == 0x10, "FourRotateVoxelRoomDoorConfig.IsRoomDoor offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomDoorConfig, TargetDoorConfigID) == 0x14, "FourRotateVoxelRoomDoorConfig.TargetDoorConfigID offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomDoorConfig, InteractButtonConfig) == 0x18, "FourRotateVoxelRoomDoorConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomDoorConfig, CreateTrigger) == 0x20, "FourRotateVoxelRoomDoorConfig.CreateTrigger offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomDoorConfig, TriggerInfo) == 0x28, "FourRotateVoxelRoomDoorConfig.TriggerInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
