#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AF180)
#define RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AEF30)

namespace RPG::GameCore {
namespace offsets {
struct AnimationNotifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17739u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamType = 0x10u;
    static constexpr ::std::size_t kField_ParamName = 0x18u;
    static constexpr ::std::size_t kField_FloatValue = 0x20u;
    static constexpr ::std::size_t kField_IntValue = 0x24u;
    static constexpr ::std::size_t kField_BoolValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AF180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationNotifyConfig_TypeDefinitionIndex = 17739u;
#pragma pack(push, 1)
class AnimationNotifyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AnimatorParameterType ParamType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ParamName; // 0x18
    ::System::Single FloatValue; // 0x20
    ::System::Int32 IntValue; // 0x24
    ::System::Boolean BoolValue; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationNotifyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimationNotifyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationNotifyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONNOTIFYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationNotifyConfig) == 0x30, "AnimationNotifyConfig size mismatch");
static_assert(offsetof(AnimationNotifyConfig, ParamType) == 0x10, "AnimationNotifyConfig.ParamType offset mismatch");
static_assert(offsetof(AnimationNotifyConfig, ParamName) == 0x18, "AnimationNotifyConfig.ParamName offset mismatch");
static_assert(offsetof(AnimationNotifyConfig, FloatValue) == 0x20, "AnimationNotifyConfig.FloatValue offset mismatch");
static_assert(offsetof(AnimationNotifyConfig, IntValue) == 0x24, "AnimationNotifyConfig.IntValue offset mismatch");
static_assert(offsetof(AnimationNotifyConfig, BoolValue) == 0x28, "AnimationNotifyConfig.BoolValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
