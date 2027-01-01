#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"

#define RPG_GAMECORE_SO_PLAYFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB29D20)
#define RPG_GAMECORE_SO_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A860)
#define RPG_GAMECORE_SO_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB29D30)

namespace RPG::GameCore {
namespace offsets {
struct SO_PlayFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21041u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryAvatarID = 0x18u;
    static constexpr ::std::size_t kField_StoryMotionID = 0x20u;
    static constexpr ::std::size_t kField_ForceStart = 0x24u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x2Cu;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB29D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB29D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_PlayFreeStyle_TypeDefinitionIndex = 21041u;
#pragma pack(push, 1)
class SO_PlayFreeStyle : public ::RPG::GameCore::SOTaskConfig {
public:
    ::System::String* StoryAvatarID; // 0x18
    ::System::UInt32 StoryMotionID; // 0x20
    ::System::Boolean ForceStart; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single NormalizedTimeWait; // 0x28
    ::System::Single NormalizedTimeStart; // 0x2C
    ::System::Single NormalizedTransitionDuration; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_PlayFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayFreeStyle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB29D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_PlayFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYFREESTYLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_PlayFreeStyle) == 0x38, "SO_PlayFreeStyle size mismatch");
static_assert(offsetof(SO_PlayFreeStyle, StoryAvatarID) == 0x18, "SO_PlayFreeStyle.StoryAvatarID offset mismatch");
static_assert(offsetof(SO_PlayFreeStyle, StoryMotionID) == 0x20, "SO_PlayFreeStyle.StoryMotionID offset mismatch");
static_assert(offsetof(SO_PlayFreeStyle, ForceStart) == 0x24, "SO_PlayFreeStyle.ForceStart offset mismatch");
static_assert(offsetof(SO_PlayFreeStyle, NormalizedTimeWait) == 0x28, "SO_PlayFreeStyle.NormalizedTimeWait offset mismatch");
static_assert(offsetof(SO_PlayFreeStyle, NormalizedTimeStart) == 0x2C, "SO_PlayFreeStyle.NormalizedTimeStart offset mismatch");
static_assert(offsetof(SO_PlayFreeStyle, NormalizedTransitionDuration) == 0x30, "SO_PlayFreeStyle.NormalizedTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
