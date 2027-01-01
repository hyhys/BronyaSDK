#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78FE40)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78FC50)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelTargetProgressConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17529u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetProgressText = 0x10u;
    static constexpr ::std::size_t kField_TargetGP = 0x20u;
    static constexpr ::std::size_t kField_TargetGPTargetValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78FE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78FC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelTargetProgressConfig_TypeDefinitionIndex = 17529u;
#pragma pack(push, 1)
class FourRotateVoxelLevelTargetProgressConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID TargetProgressText; // 0x10
    ::Il2CppArray<::System::String*>* TargetGP; // 0x20
    ::Il2CppArray<::System::UInt32>* TargetGPTargetValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelTargetProgressConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelTargetProgressConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelTargetProgressConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELTARGETPROGRESSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelTargetProgressConfig) == 0x30, "FourRotateVoxelLevelTargetProgressConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelTargetProgressConfig, TargetProgressText) == 0x10, "FourRotateVoxelLevelTargetProgressConfig.TargetProgressText offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelTargetProgressConfig, TargetGP) == 0x20, "FourRotateVoxelLevelTargetProgressConfig.TargetGP offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelTargetProgressConfig, TargetGPTargetValue) == 0x28, "FourRotateVoxelLevelTargetProgressConfig.TargetGPTargetValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
