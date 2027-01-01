#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7588A0)
#define RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7586C0)
#define RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPBFHHHPFGH_OFFSET UNITYSDK_OFFSET(0x1F7588B0)
#define RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPGOHDHOAGP_OFFSET UNITYSDK_OFFSET(0x1F758920)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDashBasicConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DashDist = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_EndSpeedMultiplier = 0x18u;
    static constexpr ::std::size_t kField_DashInitSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_DashAcc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7588A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7586C0u;
    static constexpr ::std::uintptr_t kRva_FPBFHHHPFGH = 0x1F7588B0u;
    static constexpr ::std::uintptr_t kRva_FPGOHDHOAGP = 0x1F758920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDashBasicConfig_TypeDefinitionIndex = 17443u;
#pragma pack(push, 1)
class FiveDimDashBasicConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single DashDist; // 0x10
    ::System::Single Duration; // 0x14
    ::System::Single EndSpeedMultiplier; // 0x18
    ::System::Single DashInitSpeed; // 0x1C
    ::System::Single DashAcc; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7588A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashBasicConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7586C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDashBasicConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDashBasicConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FPBFHHHPFGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPBFHHHPFGH { static constexpr ::std::uintptr_t rva = 0x1F7588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPBFHHHPFGH"; using Fn = Fn_FPBFHHHPFGH; };
    ::System::Void FPBFHHHPFGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPBFHHHPFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPBFHHHPFGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPGOHDHOAGP = ::System::Void (*)(::RPG::GameCore::FiveDimDashBasicConfig*, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_FPGOHDHOAGP { static constexpr ::std::uintptr_t rva = 0x1F758920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGOHDHOAGP"; using Fn = Fn_FPGOHDHOAGP; };
    static ::System::Void FPGOHDHOAGP(::RPG::GameCore::FiveDimDashBasicConfig* a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPGOHDHOAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FiveDimDashBasicConfig*, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDASHBASICCONFIG_FPGOHDHOAGP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDashBasicConfig) == 0x28, "FiveDimDashBasicConfig size mismatch");
static_assert(offsetof(FiveDimDashBasicConfig, DashDist) == 0x10, "FiveDimDashBasicConfig.DashDist offset mismatch");
static_assert(offsetof(FiveDimDashBasicConfig, Duration) == 0x14, "FiveDimDashBasicConfig.Duration offset mismatch");
static_assert(offsetof(FiveDimDashBasicConfig, EndSpeedMultiplier) == 0x18, "FiveDimDashBasicConfig.EndSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimDashBasicConfig, DashInitSpeed) == 0x1C, "FiveDimDashBasicConfig.DashInitSpeed offset mismatch");
static_assert(offsetof(FiveDimDashBasicConfig, DashAcc) == 0x20, "FiveDimDashBasicConfig.DashAcc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
