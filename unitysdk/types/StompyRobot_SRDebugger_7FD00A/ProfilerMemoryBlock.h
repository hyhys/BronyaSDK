#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20F09060)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F08B50)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F08EF0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0x20F08B60)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERCLEANUP_OFFSET UNITYSDK_OFFSET(0x20F08FB0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CLEANUP_OFFSET UNITYSDK_OFFSET(0x20F09000)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerMemoryBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39618u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastRefresh = 0x48u;
    static constexpr ::std::size_t kField_CurrentUsedText = 0x50u;
    static constexpr ::std::size_t kField_Slider = 0x58u;
    static constexpr ::std::size_t kField_TotalAllocatedText = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F09060u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F08B50u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F08EF0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_TriggerRefresh = 0x20F08B60u;
    static constexpr ::std::uintptr_t kRva_TriggerCleanup = 0x20F08FB0u;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x20F09000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMemoryBlock_TypeDefinitionIndex = 39618u;
#pragma pack(push, 1)
class ProfilerMemoryBlock : public ::SRF::SRMonoBehaviourEx {
public:
    using m_CleanUp_d_u_8 = ::SRDebugger::UI::Controls::ProfilerMemoryBlock__m_CleanUp_d_u_8;
    ::System::Single _lastRefresh; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::UI::Text* CurrentUsedText; // 0x50
    ::UnityEngine::UI::Slider* Slider; // 0x58
    ::UnityEngine::UI::Text* TotalAllocatedText; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F09060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F08B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F08EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TriggerRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0x20F08B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRefresh"; using Fn = Fn_TriggerRefresh; };
    ::System::Void TriggerRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerCleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerCleanup { static constexpr ::std::uintptr_t rva = 0x20F08FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCleanup"; using Fn = Fn_TriggerCleanup; };
    ::System::Void TriggerCleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERCLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_TRIGGERCLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CleanUp = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x20F09000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Collections::IEnumerator* CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CLEANUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERMEMORYBLOCK_CLEANUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMemoryBlock) == 0x68, "ProfilerMemoryBlock size mismatch");
static_assert(offsetof(ProfilerMemoryBlock, _lastRefresh) == 0x48, "ProfilerMemoryBlock._lastRefresh offset mismatch");
static_assert(offsetof(ProfilerMemoryBlock, CurrentUsedText) == 0x50, "ProfilerMemoryBlock.CurrentUsedText offset mismatch");
static_assert(offsetof(ProfilerMemoryBlock, Slider) == 0x58, "ProfilerMemoryBlock.Slider offset mismatch");
static_assert(offsetof(ProfilerMemoryBlock, TotalAllocatedText) == 0x60, "ProfilerMemoryBlock.TotalAllocatedText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
