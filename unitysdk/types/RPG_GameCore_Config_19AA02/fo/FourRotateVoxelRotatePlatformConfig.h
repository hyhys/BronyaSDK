#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7916E0)
#define RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F791690)
#define RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7916F0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelRotatePlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRotatePlatform = 0x10u;
    static constexpr ::std::size_t kField_IsClockwise = 0x11u;
    static constexpr ::std::size_t kField_RotateRandomInterval = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7916E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F791690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7916F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRotatePlatformConfig_TypeDefinitionIndex = 17541u;
#pragma pack(push, 1)
class FourRotateVoxelRotatePlatformConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsRotatePlatform; // 0x10
    ::System::Boolean IsClockwise; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::MVector2 RotateRandomInterval; // 0x14
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7916E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F791690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRotatePlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROTATEPLATFORMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRotatePlatformConfig) == 0x20, "FourRotateVoxelRotatePlatformConfig size mismatch");
static_assert(offsetof(FourRotateVoxelRotatePlatformConfig, IsRotatePlatform) == 0x10, "FourRotateVoxelRotatePlatformConfig.IsRotatePlatform offset mismatch");
static_assert(offsetof(FourRotateVoxelRotatePlatformConfig, IsClockwise) == 0x11, "FourRotateVoxelRotatePlatformConfig.IsClockwise offset mismatch");
static_assert(offsetof(FourRotateVoxelRotatePlatformConfig, RotateRandomInterval) == 0x14, "FourRotateVoxelRotatePlatformConfig.RotateRandomInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
