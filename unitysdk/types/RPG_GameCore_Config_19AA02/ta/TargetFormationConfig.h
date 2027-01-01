#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TARGETFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC0F00)
#define RPG_GAMECORE_TARGETFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC0D80)

namespace RPG::GameCore {
namespace offsets {
struct TargetFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Distance = 0x10u;
    static constexpr ::std::size_t kField_Angle = 0x14u;
    static constexpr ::std::size_t kField_Yaw = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC0F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC0D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFormationConfig_TypeDefinitionIndex = 23550u;
#pragma pack(push, 1)
class TargetFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Distance; // 0x10
    ::System::Single Angle; // 0x14
    ::System::Single Yaw; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFormationConfig) == 0x20, "TargetFormationConfig size mismatch");
static_assert(offsetof(TargetFormationConfig, Distance) == 0x10, "TargetFormationConfig.Distance offset mismatch");
static_assert(offsetof(TargetFormationConfig, Angle) == 0x14, "TargetFormationConfig.Angle offset mismatch");
static_assert(offsetof(TargetFormationConfig, Yaw) == 0x18, "TargetFormationConfig.Yaw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
