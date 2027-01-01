#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D3E10)
#define RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D3C10)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPathChangeToTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAvatarID = 0x10u;
    static constexpr ::std::size_t kField_TargetFromMotionID = 0x14u;
    static constexpr ::std::size_t kField_CurrentToMotionID = 0x18u;
    static constexpr ::std::size_t kField_ChangeEffectPath = 0x20u;
    static constexpr ::std::size_t kField_SwitchModelTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D3E10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D3C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeToTargetConfig_TypeDefinitionIndex = 25516u;
#pragma pack(push, 1)
class AvatarPathChangeToTargetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 TargetAvatarID; // 0x10
    ::System::UInt32 TargetFromMotionID; // 0x14
    ::System::UInt32 CurrentToMotionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ChangeEffectPath; // 0x20
    ::System::Single SwitchModelTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathChangeToTargetConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPathChangeToTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathChangeToTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHCHANGETOTARGETCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeToTargetConfig) == 0x30, "AvatarPathChangeToTargetConfig size mismatch");
static_assert(offsetof(AvatarPathChangeToTargetConfig, TargetAvatarID) == 0x10, "AvatarPathChangeToTargetConfig.TargetAvatarID offset mismatch");
static_assert(offsetof(AvatarPathChangeToTargetConfig, TargetFromMotionID) == 0x14, "AvatarPathChangeToTargetConfig.TargetFromMotionID offset mismatch");
static_assert(offsetof(AvatarPathChangeToTargetConfig, CurrentToMotionID) == 0x18, "AvatarPathChangeToTargetConfig.CurrentToMotionID offset mismatch");
static_assert(offsetof(AvatarPathChangeToTargetConfig, ChangeEffectPath) == 0x20, "AvatarPathChangeToTargetConfig.ChangeEffectPath offset mismatch");
static_assert(offsetof(AvatarPathChangeToTargetConfig, SwitchModelTime) == 0x28, "AvatarPathChangeToTargetConfig.SwitchModelTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
