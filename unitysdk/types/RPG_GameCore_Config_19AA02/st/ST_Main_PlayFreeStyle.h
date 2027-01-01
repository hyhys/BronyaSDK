#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3A4E0)
#define RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3A490)
#define RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3A500)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_PlayFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21100u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryAvatarID = 0x18u;
    static constexpr ::std::size_t kField_StoryMotionID = 0x20u;
    static constexpr ::std::size_t kField_ForceStart = 0x24u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x2Cu;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x34u;
    static constexpr ::std::size_t kField_OverrideMotionConfig = 0x38u;
    static constexpr ::std::size_t kField_OverrideStartMotionSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_OverrideLoopMotionSpeed = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3A4E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3A490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_PlayFreeStyle_TypeDefinitionIndex = 21100u;
#pragma pack(push, 1)
class ST_Main_PlayFreeStyle : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* StoryAvatarID; // 0x18
    ::System::UInt32 StoryMotionID; // 0x20
    ::System::Boolean ForceStart; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single NormalizedTimeWait; // 0x28
    ::System::Single NormalizedTimeStart; // 0x2C
    ::System::Single NormalizedTransitionDuration; // 0x30
    ::System::Single Duration; // 0x34
    ::System::Boolean OverrideMotionConfig; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single OverrideStartMotionSpeed; // 0x3C
    ::System::Single OverrideLoopMotionSpeed; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlayFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayFreeStyle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlayFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_PlayFreeStyle) == 0x48, "ST_Main_PlayFreeStyle size mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, StoryAvatarID) == 0x18, "ST_Main_PlayFreeStyle.StoryAvatarID offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, StoryMotionID) == 0x20, "ST_Main_PlayFreeStyle.StoryMotionID offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, ForceStart) == 0x24, "ST_Main_PlayFreeStyle.ForceStart offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, NormalizedTimeWait) == 0x28, "ST_Main_PlayFreeStyle.NormalizedTimeWait offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, NormalizedTimeStart) == 0x2C, "ST_Main_PlayFreeStyle.NormalizedTimeStart offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, NormalizedTransitionDuration) == 0x30, "ST_Main_PlayFreeStyle.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, Duration) == 0x34, "ST_Main_PlayFreeStyle.Duration offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, OverrideMotionConfig) == 0x38, "ST_Main_PlayFreeStyle.OverrideMotionConfig offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, OverrideStartMotionSpeed) == 0x3C, "ST_Main_PlayFreeStyle.OverrideStartMotionSpeed offset mismatch");
static_assert(offsetof(ST_Main_PlayFreeStyle, OverrideLoopMotionSpeed) == 0x40, "ST_Main_PlayFreeStyle.OverrideLoopMotionSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
