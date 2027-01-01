#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropBakedMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F761230)
#define RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7611E0)
#define RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F761240)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGarbageBinBakedMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17462u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderSizeXSmall = 0x30u;
    static constexpr ::std::size_t kField_ColliderSizeYSmall = 0x34u;
    static constexpr ::std::size_t kField_ColliderCenterSmall = 0x38u;
    static constexpr ::std::size_t kField_InternalTrampolineConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F761230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7611E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F761240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGarbageBinBakedMoveConfig_TypeDefinitionIndex = 17462u;
#pragma pack(push, 1)
class FiveDimGarbageBinBakedMoveConfig : public ::RPG::GameCore::FiveDimPropBakedMoveConfig {
public:
    ::System::Single ColliderSizeXSmall; // 0x30
    ::System::Single ColliderSizeYSmall; // 0x34
    ::RPG::MVector3 ColliderCenterSmall; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FiveDimTrampolineConfig* InternalTrampolineConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F761230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F761240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGarbageBinBakedMoveConfig) == 0x50, "FiveDimGarbageBinBakedMoveConfig size mismatch");
static_assert(offsetof(FiveDimGarbageBinBakedMoveConfig, ColliderSizeXSmall) == 0x30, "FiveDimGarbageBinBakedMoveConfig.ColliderSizeXSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinBakedMoveConfig, ColliderSizeYSmall) == 0x34, "FiveDimGarbageBinBakedMoveConfig.ColliderSizeYSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinBakedMoveConfig, ColliderCenterSmall) == 0x38, "FiveDimGarbageBinBakedMoveConfig.ColliderCenterSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinBakedMoveConfig, InternalTrampolineConfig) == 0x48, "FiveDimGarbageBinBakedMoveConfig.InternalTrampolineConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
