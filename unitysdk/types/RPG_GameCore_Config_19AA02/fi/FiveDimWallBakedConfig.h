#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F782640)
#define RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F782310)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimWallBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17435u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QueryWallOffset = 0x10u;
    static constexpr ::std::size_t kField_QueryWallMinHeight = 0x14u;
    static constexpr ::std::size_t kField_WallSlideSpeed = 0x18u;
    static constexpr ::std::size_t kField_WallSlideGravity = 0x1Cu;
    static constexpr ::std::size_t kField_WallJumpInitVelocity = 0x20u;
    static constexpr ::std::size_t kField_WallJumpUpwardSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_JumpCutExemptSpeed = 0x30u;
    static constexpr ::std::size_t kField_JumpCutMinHeight = 0x34u;
    static constexpr ::std::size_t kField_UpwardJumpCutExemptSpeed = 0x38u;
    static constexpr ::std::size_t kField_UpwardJumpCutMinHeight = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F782640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F782310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimWallBakedConfig_TypeDefinitionIndex = 17435u;
#pragma pack(push, 1)
class FiveDimWallBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single QueryWallOffset; // 0x10
    ::System::Single QueryWallMinHeight; // 0x14
    ::System::Single WallSlideSpeed; // 0x18
    ::System::Single WallSlideGravity; // 0x1C
    ::RPG::MVector3 WallJumpInitVelocity; // 0x20
    ::System::Single WallJumpUpwardSpeed; // 0x2C
    ::System::Single JumpCutExemptSpeed; // 0x30
    ::System::Single JumpCutMinHeight; // 0x34
    ::System::Single UpwardJumpCutExemptSpeed; // 0x38
    ::System::Single UpwardJumpCutMinHeight; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F782640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWallBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F782310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWallBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWallBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWALLBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimWallBakedConfig) == 0x40, "FiveDimWallBakedConfig size mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, QueryWallOffset) == 0x10, "FiveDimWallBakedConfig.QueryWallOffset offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, QueryWallMinHeight) == 0x14, "FiveDimWallBakedConfig.QueryWallMinHeight offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, WallSlideSpeed) == 0x18, "FiveDimWallBakedConfig.WallSlideSpeed offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, WallSlideGravity) == 0x1C, "FiveDimWallBakedConfig.WallSlideGravity offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, WallJumpInitVelocity) == 0x20, "FiveDimWallBakedConfig.WallJumpInitVelocity offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, WallJumpUpwardSpeed) == 0x2C, "FiveDimWallBakedConfig.WallJumpUpwardSpeed offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, JumpCutExemptSpeed) == 0x30, "FiveDimWallBakedConfig.JumpCutExemptSpeed offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, JumpCutMinHeight) == 0x34, "FiveDimWallBakedConfig.JumpCutMinHeight offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, UpwardJumpCutExemptSpeed) == 0x38, "FiveDimWallBakedConfig.UpwardJumpCutExemptSpeed offset mismatch");
static_assert(offsetof(FiveDimWallBakedConfig, UpwardJumpCutMinHeight) == 0x3C, "FiveDimWallBakedConfig.UpwardJumpCutMinHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
