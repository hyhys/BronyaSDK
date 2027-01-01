#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3FB60)
#define RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3FB00)
#define RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3FB90)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_PlayFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21101u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryAvatarID = 0x18u;
    static constexpr ::std::size_t kField_StoryMotionID = 0x20u;
    static constexpr ::std::size_t kField_ForceStart = 0x24u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x2Cu;
    static constexpr ::std::size_t kField_LayerName = 0x30u;
    static constexpr ::std::size_t kField_StopOnStateExit = 0x38u;
    static constexpr ::std::size_t kField_StopTransitionTime = 0x3Cu;
    static constexpr ::std::size_t kField_OverrideMotionConfig = 0x40u;
    static constexpr ::std::size_t kField_OverrideStartMotionSpeed = 0x44u;
    static constexpr ::std::size_t kField_OverrideLoopMotionSpeed = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3FB60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3FB00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3FB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_PlayFreeStyle_TypeDefinitionIndex = 21101u;
#pragma pack(push, 1)
class ST_Side_PlayFreeStyle : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* StoryAvatarID; // 0x18
    ::System::UInt32 StoryMotionID; // 0x20
    ::System::Boolean ForceStart; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single NormalizedTimeStart; // 0x28
    ::System::Single NormalizedTransitionDuration; // 0x2C
    ::System::String* LayerName; // 0x30
    ::System::Boolean StopOnStateExit; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single StopTransitionTime; // 0x3C
    ::System::Boolean OverrideMotionConfig; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single OverrideStartMotionSpeed; // 0x44
    ::System::Single OverrideLoopMotionSpeed; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_PlayFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayFreeStyle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_PlayFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_PlayFreeStyle) == 0x50, "ST_Side_PlayFreeStyle size mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, StoryAvatarID) == 0x18, "ST_Side_PlayFreeStyle.StoryAvatarID offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, StoryMotionID) == 0x20, "ST_Side_PlayFreeStyle.StoryMotionID offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, ForceStart) == 0x24, "ST_Side_PlayFreeStyle.ForceStart offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, NormalizedTimeStart) == 0x28, "ST_Side_PlayFreeStyle.NormalizedTimeStart offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, NormalizedTransitionDuration) == 0x2C, "ST_Side_PlayFreeStyle.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, LayerName) == 0x30, "ST_Side_PlayFreeStyle.LayerName offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, StopOnStateExit) == 0x38, "ST_Side_PlayFreeStyle.StopOnStateExit offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, StopTransitionTime) == 0x3C, "ST_Side_PlayFreeStyle.StopTransitionTime offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, OverrideMotionConfig) == 0x40, "ST_Side_PlayFreeStyle.OverrideMotionConfig offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, OverrideStartMotionSpeed) == 0x44, "ST_Side_PlayFreeStyle.OverrideStartMotionSpeed offset mismatch");
static_assert(offsetof(ST_Side_PlayFreeStyle, OverrideLoopMotionSpeed) == 0x48, "ST_Side_PlayFreeStyle.OverrideLoopMotionSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
