#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A5360)
#define RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A5300)
#define RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A5390)

namespace RPG::GameCore {
namespace offsets {
struct OpenTimeRewindRecreateWorldPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21648u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_AnimStateName = 0x20u;
    static constexpr ::std::size_t kField_AnimSpeedParamName = 0x28u;
    static constexpr ::std::size_t kField_AnimSpeedBtnRelease = 0x30u;
    static constexpr ::std::size_t kField_AnimSpeedBtnPress = 0x38u;
    static constexpr ::std::size_t kField_NormalAudioEvent = 0x40u;
    static constexpr ::std::size_t kField_AcceleratedAudioEvent = 0x48u;
    static constexpr ::std::size_t kField_OnBtnPress = 0x50u;
    static constexpr ::std::size_t kField_OnBtnRelease = 0x58u;
    static constexpr ::std::size_t kField_TaskTriggers = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A5360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A5300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A5390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenTimeRewindRecreateWorldPage_TypeDefinitionIndex = 21648u;
#pragma pack(push, 1)
class OpenTimeRewindRecreateWorldPage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::RPG::GameCore::DynamicString* AnimStateName; // 0x20
    ::RPG::GameCore::DynamicString* AnimSpeedParamName; // 0x28
    ::RPG::GameCore::DynamicFloat* AnimSpeedBtnRelease; // 0x30
    ::RPG::GameCore::DynamicFloat* AnimSpeedBtnPress; // 0x38
    ::RPG::GameCore::DynamicString* NormalAudioEvent; // 0x40
    ::RPG::GameCore::DynamicString* AcceleratedAudioEvent; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBtnPress; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBtnRelease; // 0x58
    ::Il2CppArray<::RPG::GameCore::TimeRewindRecreateWorldTaskTrigger*>* TaskTriggers; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTIMEREWINDRECREATEWORLDPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenTimeRewindRecreateWorldPage) == 0x68, "OpenTimeRewindRecreateWorldPage size mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, Target) == 0x18, "OpenTimeRewindRecreateWorldPage.Target offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, AnimStateName) == 0x20, "OpenTimeRewindRecreateWorldPage.AnimStateName offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, AnimSpeedParamName) == 0x28, "OpenTimeRewindRecreateWorldPage.AnimSpeedParamName offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, AnimSpeedBtnRelease) == 0x30, "OpenTimeRewindRecreateWorldPage.AnimSpeedBtnRelease offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, AnimSpeedBtnPress) == 0x38, "OpenTimeRewindRecreateWorldPage.AnimSpeedBtnPress offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, NormalAudioEvent) == 0x40, "OpenTimeRewindRecreateWorldPage.NormalAudioEvent offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, AcceleratedAudioEvent) == 0x48, "OpenTimeRewindRecreateWorldPage.AcceleratedAudioEvent offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, OnBtnPress) == 0x50, "OpenTimeRewindRecreateWorldPage.OnBtnPress offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, OnBtnRelease) == 0x58, "OpenTimeRewindRecreateWorldPage.OnBtnRelease offset mismatch");
static_assert(offsetof(OpenTimeRewindRecreateWorldPage, TaskTriggers) == 0x60, "OpenTimeRewindRecreateWorldPage.TaskTriggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
