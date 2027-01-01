#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropBakedMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75CAC0)
#define RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75CA70)
#define RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75CAD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEvilSmileBakedMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17465u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraceDistance = 0x30u;
    static constexpr ::std::size_t kField_TraceOffset = 0x34u;
    static constexpr ::std::size_t kField_MoveTeleportDistance = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75CAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75CA70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75CAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEvilSmileBakedMoveConfig_TypeDefinitionIndex = 17465u;
#pragma pack(push, 1)
class FiveDimEvilSmileBakedMoveConfig : public ::RPG::GameCore::FiveDimPropBakedMoveConfig {
public:
    ::System::Single TraceDistance; // 0x30
    ::RPG::MVector3 TraceOffset; // 0x34
    ::System::Single MoveTeleportDistance; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileBakedMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEvilSmileBakedMoveConfig) == 0x48, "FiveDimEvilSmileBakedMoveConfig size mismatch");
static_assert(offsetof(FiveDimEvilSmileBakedMoveConfig, TraceDistance) == 0x30, "FiveDimEvilSmileBakedMoveConfig.TraceDistance offset mismatch");
static_assert(offsetof(FiveDimEvilSmileBakedMoveConfig, TraceOffset) == 0x34, "FiveDimEvilSmileBakedMoveConfig.TraceOffset offset mismatch");
static_assert(offsetof(FiveDimEvilSmileBakedMoveConfig, MoveTeleportDistance) == 0x40, "FiveDimEvilSmileBakedMoveConfig.MoveTeleportDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
