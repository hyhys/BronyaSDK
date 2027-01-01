#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimAnimatorListenType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7500B0)
#define RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74FE40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAnimatorListenConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19422u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerIndex = 0x10u;
    static constexpr ::std::size_t kField_StateName = 0x18u;
    static constexpr ::std::size_t kField_StateHash = 0x20u;
    static constexpr ::std::size_t kField_ListenType = 0x24u;
    static constexpr ::std::size_t kField_ListenRatio = 0x28u;
    static constexpr ::std::size_t kField_Event = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7500B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAnimatorListenConfig_TypeDefinitionIndex = 19422u;
#pragma pack(push, 1)
class FiveDimAnimatorListenConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 LayerIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* StateName; // 0x18
    ::System::Int32 StateHash; // 0x20
    ::RPG::GameCore::FiveDimAnimatorListenType ListenType; // 0x24
    ::System::Single ListenRatio; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::LittleGameEvent* Event; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7500B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAnimatorListenConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAnimatorListenConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAnimatorListenConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMANIMATORLISTENCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAnimatorListenConfig) == 0x38, "FiveDimAnimatorListenConfig size mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, LayerIndex) == 0x10, "FiveDimAnimatorListenConfig.LayerIndex offset mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, StateName) == 0x18, "FiveDimAnimatorListenConfig.StateName offset mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, StateHash) == 0x20, "FiveDimAnimatorListenConfig.StateHash offset mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, ListenType) == 0x24, "FiveDimAnimatorListenConfig.ListenType offset mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, ListenRatio) == 0x28, "FiveDimAnimatorListenConfig.ListenRatio offset mismatch");
static_assert(offsetof(FiveDimAnimatorListenConfig, Event) == 0x30, "FiveDimAnimatorListenConfig.Event offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
