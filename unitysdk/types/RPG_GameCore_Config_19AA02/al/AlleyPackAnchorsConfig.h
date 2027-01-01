#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyPackAnchorTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A49F0)
#define RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4A4830)

namespace RPG::GameCore {
namespace offsets {
struct AlleyPackAnchorsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16212u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorType = 0x10u;
    static constexpr ::std::size_t kField_RootPosition = 0x14u;
    static constexpr ::std::size_t kField_AnchorNumX = 0x20u;
    static constexpr ::std::size_t kField_AnchorNumY = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A49F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4A4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackAnchorsConfig_TypeDefinitionIndex = 16212u;
#pragma pack(push, 1)
class AlleyPackAnchorsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AlleyPackAnchorTypeEnum AnchorType; // 0x10
    ::RPG::MVector3 RootPosition; // 0x14
    ::System::UInt32 AnchorNumX; // 0x20
    ::System::UInt32 AnchorNumY; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyPackAnchorsConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4A4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyPackAnchorsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyPackAnchorsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYPACKANCHORSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackAnchorsConfig) == 0x28, "AlleyPackAnchorsConfig size mismatch");
static_assert(offsetof(AlleyPackAnchorsConfig, AnchorType) == 0x10, "AlleyPackAnchorsConfig.AnchorType offset mismatch");
static_assert(offsetof(AlleyPackAnchorsConfig, RootPosition) == 0x14, "AlleyPackAnchorsConfig.RootPosition offset mismatch");
static_assert(offsetof(AlleyPackAnchorsConfig, AnchorNumX) == 0x20, "AlleyPackAnchorsConfig.AnchorNumX offset mismatch");
static_assert(offsetof(AlleyPackAnchorsConfig, AnchorNumY) == 0x24, "AlleyPackAnchorsConfig.AnchorNumY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
