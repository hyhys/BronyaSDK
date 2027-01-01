#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB00D10)
#define RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB00B80)

namespace RPG::GameCore {
namespace offsets {
struct RollerCoasterCameraAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorID = 0x10u;
    static constexpr ::std::size_t kField_BlendType = 0x14u;
    static constexpr ::std::size_t kField_BlendTime = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB00D10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB00B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterCameraAnchorConfig_TypeDefinitionIndex = 23047u;
#pragma pack(push, 1)
class RollerCoasterCameraAnchorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AnchorID; // 0x10
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x14
    ::System::Single BlendTime; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB00D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterCameraAnchorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB00B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterCameraAnchorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterCameraAnchorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERCAMERAANCHORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterCameraAnchorConfig) == 0x20, "RollerCoasterCameraAnchorConfig size mismatch");
static_assert(offsetof(RollerCoasterCameraAnchorConfig, AnchorID) == 0x10, "RollerCoasterCameraAnchorConfig.AnchorID offset mismatch");
static_assert(offsetof(RollerCoasterCameraAnchorConfig, BlendType) == 0x14, "RollerCoasterCameraAnchorConfig.BlendType offset mismatch");
static_assert(offsetof(RollerCoasterCameraAnchorConfig, BlendTime) == 0x18, "RollerCoasterCameraAnchorConfig.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
