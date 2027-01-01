#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20F097A0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F09220)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F09670)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0x20F09290)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERCOLLECTION_OFFSET UNITYSDK_OFFSET(0x20F09730)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerMonoBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39620u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastRefresh = 0x48u;
    static constexpr ::std::size_t kField_CurrentUsedText = 0x50u;
    static constexpr ::std::size_t kField_NotSupportedMessage = 0x58u;
    static constexpr ::std::size_t kField_Slider = 0x60u;
    static constexpr ::std::size_t kField_TotalAllocatedText = 0x68u;
    static constexpr ::std::size_t kField__isSupported = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F097A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F09220u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F09670u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_TriggerRefresh = 0x20F09290u;
    static constexpr ::std::uintptr_t kRva_TriggerCollection = 0x20F09730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMonoBlock_TypeDefinitionIndex = 39620u;
#pragma pack(push, 1)
class ProfilerMonoBlock : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Single _lastRefresh; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::UI::Text* CurrentUsedText; // 0x50
    ::UnityEngine::GameObject* NotSupportedMessage; // 0x58
    ::UnityEngine::UI::Slider* Slider; // 0x60
    ::UnityEngine::UI::Text* TotalAllocatedText; // 0x68
    ::System::Boolean _isSupported; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F097A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F09220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F09670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TriggerRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0x20F09290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRefresh"; using Fn = Fn_TriggerRefresh; };
    ::System::Void TriggerRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerCollection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerCollection { static constexpr ::std::uintptr_t rva = 0x20F09730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCollection"; using Fn = Fn_TriggerCollection; };
    ::System::Void TriggerCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMONOBLOCK_TRIGGERCOLLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMonoBlock) == 0x78, "ProfilerMonoBlock size mismatch");
static_assert(offsetof(ProfilerMonoBlock, _lastRefresh) == 0x48, "ProfilerMonoBlock._lastRefresh offset mismatch");
static_assert(offsetof(ProfilerMonoBlock, CurrentUsedText) == 0x50, "ProfilerMonoBlock.CurrentUsedText offset mismatch");
static_assert(offsetof(ProfilerMonoBlock, NotSupportedMessage) == 0x58, "ProfilerMonoBlock.NotSupportedMessage offset mismatch");
static_assert(offsetof(ProfilerMonoBlock, Slider) == 0x60, "ProfilerMonoBlock.Slider offset mismatch");
static_assert(offsetof(ProfilerMonoBlock, TotalAllocatedText) == 0x68, "ProfilerMonoBlock.TotalAllocatedText offset mismatch");
static_assert(offsetof(ProfilerMonoBlock, _isSupported) == 0x70, "ProfilerMonoBlock._isSupported offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
