#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7903B0)
#define RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F790360)
#define RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7903C0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelMoveablePlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMoveablePlatform = 0x10u;
    static constexpr ::std::size_t kField_MovePoints = 0x18u;
    static constexpr ::std::size_t kField_MoveDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7903B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F790360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7903C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelMoveablePlatformConfig_TypeDefinitionIndex = 17540u;
#pragma pack(push, 1)
class FourRotateVoxelMoveablePlatformConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsMoveablePlatform; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::RPG::MVector3>* MovePoints; // 0x18
    ::Il2CppArray<::System::Single>* MoveDuration; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F790360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7903C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelMoveablePlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELMOVEABLEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelMoveablePlatformConfig) == 0x28, "FourRotateVoxelMoveablePlatformConfig size mismatch");
static_assert(offsetof(FourRotateVoxelMoveablePlatformConfig, IsMoveablePlatform) == 0x10, "FourRotateVoxelMoveablePlatformConfig.IsMoveablePlatform offset mismatch");
static_assert(offsetof(FourRotateVoxelMoveablePlatformConfig, MovePoints) == 0x18, "FourRotateVoxelMoveablePlatformConfig.MovePoints offset mismatch");
static_assert(offsetof(FourRotateVoxelMoveablePlatformConfig, MoveDuration) == 0x20, "FourRotateVoxelMoveablePlatformConfig.MoveDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
