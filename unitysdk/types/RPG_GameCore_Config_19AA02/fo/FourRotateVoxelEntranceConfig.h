#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78D810)
#define RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78D790)
#define RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78D850)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelEntranceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17535u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEntrance = 0x10u;
    static constexpr ::std::size_t kField_LockTextInfo = 0x18u;
    static constexpr ::std::size_t kField_UnlockTextInfo = 0x20u;
    static constexpr ::std::size_t kField_TargetQuestID = 0x28u;
    static constexpr ::std::size_t kField_FinishTargetGP = 0x30u;
    static constexpr ::std::size_t kField_FinishTargetGPTargetValue = 0x38u;
    static constexpr ::std::size_t kField_OnFinishTargetActionConfigs = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78D810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78D790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelEntranceConfig_TypeDefinitionIndex = 17535u;
#pragma pack(push, 1)
class FourRotateVoxelEntranceConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsEntrance; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* LockTextInfo; // 0x18
    ::System::String* UnlockTextInfo; // 0x20
    ::System::UInt32 TargetQuestID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::String*>* FinishTargetGP; // 0x30
    ::Il2CppArray<::System::UInt32>* FinishTargetGPTargetValue; // 0x38
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* OnFinishTargetActionConfigs; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntranceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelEntranceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntranceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntranceConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelEntranceConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntranceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTRANCECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelEntranceConfig) == 0x48, "FourRotateVoxelEntranceConfig size mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, IsEntrance) == 0x10, "FourRotateVoxelEntranceConfig.IsEntrance offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, LockTextInfo) == 0x18, "FourRotateVoxelEntranceConfig.LockTextInfo offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, UnlockTextInfo) == 0x20, "FourRotateVoxelEntranceConfig.UnlockTextInfo offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, TargetQuestID) == 0x28, "FourRotateVoxelEntranceConfig.TargetQuestID offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, FinishTargetGP) == 0x30, "FourRotateVoxelEntranceConfig.FinishTargetGP offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, FinishTargetGPTargetValue) == 0x38, "FourRotateVoxelEntranceConfig.FinishTargetGPTargetValue offset mismatch");
static_assert(offsetof(FourRotateVoxelEntranceConfig, OnFinishTargetActionConfigs) == 0x40, "FourRotateVoxelEntranceConfig.OnFinishTargetActionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
