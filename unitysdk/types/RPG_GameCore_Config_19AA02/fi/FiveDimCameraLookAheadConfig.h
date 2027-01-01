#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F754260)
#define RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F753D60)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraLookAheadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19395u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxOffset = 0x10u;
    static constexpr ::std::size_t kField_DampingXMove = 0x14u;
    static constexpr ::std::size_t kField_DampingXStop = 0x18u;
    static constexpr ::std::size_t kField_MaxOffsetTurnDelay = 0x1Cu;
    static constexpr ::std::size_t kField_HomingX = 0x20u;
    static constexpr ::std::size_t kField_HomingDelay = 0x24u;
    static constexpr ::std::size_t kField_UseOffsetYCurve = 0x28u;
    static constexpr ::std::size_t kField_OffsetUp = 0x2Cu;
    static constexpr ::std::size_t kField_OffsetDown = 0x30u;
    static constexpr ::std::size_t kField_LookDownYSpeedThreshold = 0x34u;
    static constexpr ::std::size_t kField_OffsetYCurve = 0x38u;
    static constexpr ::std::size_t kField_MaxDampingSpeed = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F754260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F753D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCameraLookAheadConfig_TypeDefinitionIndex = 19395u;
#pragma pack(push, 1)
class FiveDimCameraLookAheadConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MaxOffset; // 0x10
    ::System::Single DampingXMove; // 0x14
    ::System::Single DampingXStop; // 0x18
    ::System::Single MaxOffsetTurnDelay; // 0x1C
    ::System::Boolean HomingX; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single HomingDelay; // 0x24
    ::System::Boolean UseOffsetYCurve; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OffsetUp; // 0x2C
    ::System::Single OffsetDown; // 0x30
    ::System::Single LookDownYSpeedThreshold; // 0x34
    ::RPG::GameCore::FloatCurve* OffsetYCurve; // 0x38
    ::System::Single MaxDampingSpeed; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F754260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraLookAheadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F753D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCameraLookAheadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraLookAheadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERALOOKAHEADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCameraLookAheadConfig) == 0x48, "FiveDimCameraLookAheadConfig size mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, MaxOffset) == 0x10, "FiveDimCameraLookAheadConfig.MaxOffset offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, DampingXMove) == 0x14, "FiveDimCameraLookAheadConfig.DampingXMove offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, DampingXStop) == 0x18, "FiveDimCameraLookAheadConfig.DampingXStop offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, MaxOffsetTurnDelay) == 0x1C, "FiveDimCameraLookAheadConfig.MaxOffsetTurnDelay offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, HomingX) == 0x20, "FiveDimCameraLookAheadConfig.HomingX offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, HomingDelay) == 0x24, "FiveDimCameraLookAheadConfig.HomingDelay offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, UseOffsetYCurve) == 0x28, "FiveDimCameraLookAheadConfig.UseOffsetYCurve offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, OffsetUp) == 0x2C, "FiveDimCameraLookAheadConfig.OffsetUp offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, OffsetDown) == 0x30, "FiveDimCameraLookAheadConfig.OffsetDown offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, LookDownYSpeedThreshold) == 0x34, "FiveDimCameraLookAheadConfig.LookDownYSpeedThreshold offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, OffsetYCurve) == 0x38, "FiveDimCameraLookAheadConfig.OffsetYCurve offset mismatch");
static_assert(offsetof(FiveDimCameraLookAheadConfig, MaxDampingSpeed) == 0x40, "FiveDimCameraLookAheadConfig.MaxDampingSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
