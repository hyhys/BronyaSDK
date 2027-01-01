#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4ADDD0)
#define RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4ADDA0)
#define RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4ADDE0)

namespace RPG::GameCore {
namespace offsets {
struct AnimTriggerRandomPlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveDelay = 0x18u;
    static constexpr ::std::size_t kField_ActiveDelayRange = 0x1Cu;
    static constexpr ::std::size_t kField_AnimList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4ADDD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4ADDA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4ADDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimTriggerRandomPlay_TypeDefinitionIndex = 23459u;
#pragma pack(push, 1)
class AnimTriggerRandomPlay : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single ActiveDelay; // 0x18
    ::System::Single ActiveDelayRange; // 0x1C
    ::Il2CppArray<::RPG::GameCore::AnimWeighted*>* AnimList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4ADDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimTriggerRandomPlay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4ADDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimTriggerRandomPlay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimTriggerRandomPlay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimTriggerRandomPlay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4ADDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimTriggerRandomPlay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimTriggerRandomPlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMTRIGGERRANDOMPLAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimTriggerRandomPlay) == 0x28, "AnimTriggerRandomPlay size mismatch");
static_assert(offsetof(AnimTriggerRandomPlay, ActiveDelay) == 0x18, "AnimTriggerRandomPlay.ActiveDelay offset mismatch");
static_assert(offsetof(AnimTriggerRandomPlay, ActiveDelayRange) == 0x1C, "AnimTriggerRandomPlay.ActiveDelayRange offset mismatch");
static_assert(offsetof(AnimTriggerRandomPlay, AnimList) == 0x20, "AnimTriggerRandomPlay.AnimList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
