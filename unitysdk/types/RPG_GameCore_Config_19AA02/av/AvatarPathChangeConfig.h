#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARPATHCHANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D3C00)
#define RPG_GAMECORE_AVATARPATHCHANGECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D3970)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPathChangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25515u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_LightEffectPath = 0x18u;
    static constexpr ::std::size_t kField_EnterMotionID = 0x20u;
    static constexpr ::std::size_t kField_LoopMotionID = 0x24u;
    static constexpr ::std::size_t kField_MainLightDirOffsetX = 0x28u;
    static constexpr ::std::size_t kField_MainLightDirOffsetY = 0x2Cu;
    static constexpr ::std::size_t kField_PerformanceConfigs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D3C00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D3970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeConfig_TypeDefinitionIndex = 25515u;
#pragma pack(push, 1)
class AvatarPathChangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* LightEffectPath; // 0x18
    ::System::UInt32 EnterMotionID; // 0x20
    ::System::UInt32 LoopMotionID; // 0x24
    ::System::Single MainLightDirOffsetX; // 0x28
    ::System::Single MainLightDirOffsetY; // 0x2C
    ::Il2CppArray<::RPG::GameCore::AvatarPathChangeToTargetConfig*>* PerformanceConfigs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHCHANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHCHANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathChangeConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPathChangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHCHANGECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathChangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHCHANGECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeConfig) == 0x38, "AvatarPathChangeConfig size mismatch");
static_assert(offsetof(AvatarPathChangeConfig, AvatarID) == 0x10, "AvatarPathChangeConfig.AvatarID offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, LightEffectPath) == 0x18, "AvatarPathChangeConfig.LightEffectPath offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, EnterMotionID) == 0x20, "AvatarPathChangeConfig.EnterMotionID offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, LoopMotionID) == 0x24, "AvatarPathChangeConfig.LoopMotionID offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, MainLightDirOffsetX) == 0x28, "AvatarPathChangeConfig.MainLightDirOffsetX offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, MainLightDirOffsetY) == 0x2C, "AvatarPathChangeConfig.MainLightDirOffsetY offset mismatch");
static_assert(offsetof(AvatarPathChangeConfig, PerformanceConfigs) == 0x30, "AvatarPathChangeConfig.PerformanceConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
