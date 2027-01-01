#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78FE50)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78EC60)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17527u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishDesc = 0x10u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x20u;
    static constexpr ::std::size_t kField_GetRewardHintDesc = 0x30u;
    static constexpr ::std::size_t kField_DisplayRewardID = 0x40u;
    static constexpr ::std::size_t kField_ToGetRewardHintDesc = 0x48u;
    static constexpr ::std::size_t kField_FloorMapInfoConfigs = 0x58u;
    static constexpr ::std::size_t kField_ObserveDeltaX = 0x60u;
    static constexpr ::std::size_t kField_ObserveDeltaY = 0x64u;
    static constexpr ::std::size_t kField_CtrlInputScale = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78FE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78EC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelUIConfig_TypeDefinitionIndex = 17527u;
#pragma pack(push, 1)
class FourRotateVoxelLevelUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID FinishDesc; // 0x10
    ::RPG::Client::TextID UnlockDesc; // 0x20
    ::RPG::Client::TextID GetRewardHintDesc; // 0x30
    ::System::UInt32 DisplayRewardID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID ToGetRewardHintDesc; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FourRotateVoxelFloorMapInfoConfig*>* FloorMapInfoConfigs; // 0x58
    ::System::Single ObserveDeltaX; // 0x60
    ::System::Single ObserveDeltaY; // 0x64
    ::System::Single CtrlInputScale; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelUIConfig) == 0x70, "FourRotateVoxelLevelUIConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, FinishDesc) == 0x10, "FourRotateVoxelLevelUIConfig.FinishDesc offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, UnlockDesc) == 0x20, "FourRotateVoxelLevelUIConfig.UnlockDesc offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, GetRewardHintDesc) == 0x30, "FourRotateVoxelLevelUIConfig.GetRewardHintDesc offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, DisplayRewardID) == 0x40, "FourRotateVoxelLevelUIConfig.DisplayRewardID offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, ToGetRewardHintDesc) == 0x48, "FourRotateVoxelLevelUIConfig.ToGetRewardHintDesc offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, FloorMapInfoConfigs) == 0x58, "FourRotateVoxelLevelUIConfig.FloorMapInfoConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, ObserveDeltaX) == 0x60, "FourRotateVoxelLevelUIConfig.ObserveDeltaX offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, ObserveDeltaY) == 0x64, "FourRotateVoxelLevelUIConfig.ObserveDeltaY offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, CtrlInputScale) == 0x68, "FourRotateVoxelLevelUIConfig.CtrlInputScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
