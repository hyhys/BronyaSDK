#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78CEC0)
#define RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78CE70)
#define RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78CED0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelChestHintConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17563u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsChestHint = 0x10u;
    static constexpr ::std::size_t kField_ChestHintBindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ChestHintLevelVarTargetValue = 0x20u;
    static constexpr ::std::size_t kField_HintAttachPointName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78CEC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78CE70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78CED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelChestHintConfig_TypeDefinitionIndex = 17563u;
#pragma pack(push, 1)
class FourRotateVoxelChestHintConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsChestHint; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* ChestHintBindLevelVarName; // 0x18
    ::System::SByte ChestHintLevelVarTargetValue; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* HintAttachPointName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelChestHintConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelChestHintConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelChestHintConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelChestHintConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelChestHintConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelChestHintConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELCHESTHINTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelChestHintConfig) == 0x30, "FourRotateVoxelChestHintConfig size mismatch");
static_assert(offsetof(FourRotateVoxelChestHintConfig, IsChestHint) == 0x10, "FourRotateVoxelChestHintConfig.IsChestHint offset mismatch");
static_assert(offsetof(FourRotateVoxelChestHintConfig, ChestHintBindLevelVarName) == 0x18, "FourRotateVoxelChestHintConfig.ChestHintBindLevelVarName offset mismatch");
static_assert(offsetof(FourRotateVoxelChestHintConfig, ChestHintLevelVarTargetValue) == 0x20, "FourRotateVoxelChestHintConfig.ChestHintLevelVarTargetValue offset mismatch");
static_assert(offsetof(FourRotateVoxelChestHintConfig, HintAttachPointName) == 0x28, "FourRotateVoxelChestHintConfig.HintAttachPointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
