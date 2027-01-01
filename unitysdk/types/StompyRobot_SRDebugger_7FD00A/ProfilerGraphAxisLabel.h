#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F06890)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F064F0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUE_OFFSET UNITYSDK_OFFSET(0x20F06850)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x20F06520)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerGraphAxisLabel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39625u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__prevFrameTime = 0x48u;
    static constexpr ::std::size_t kField__queuedFrameTime = 0x4Cu;
    static constexpr ::std::size_t kField__yPosition = 0x54u;
    static constexpr ::std::size_t kField_Text = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F06890u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F064F0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x20F06850u;
    static constexpr ::std::uintptr_t kRva_SetValueInternal = 0x20F06520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerGraphAxisLabel_TypeDefinitionIndex = 39625u;
#pragma pack(push, 1)
class ProfilerGraphAxisLabel : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Single _prevFrameTime; // 0x48
    ::std::uint8_t _queuedFrameTime[0x8]; // 0x4C (opaque: System.Nullable<System.Single>)
    ::System::Single _yPosition; // 0x54
    ::UnityEngine::UI::Text* Text; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F06890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F064F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x20F06850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValueInternal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValueInternal { static constexpr ::std::uintptr_t rva = 0x20F06520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueInternal"; using Fn = Fn_SetValueInternal; };
    ::System::Void SetValueInternal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHAXISLABEL_SETVALUEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerGraphAxisLabel) == 0x60, "ProfilerGraphAxisLabel size mismatch");
static_assert(offsetof(ProfilerGraphAxisLabel, _prevFrameTime) == 0x48, "ProfilerGraphAxisLabel._prevFrameTime offset mismatch");
static_assert(offsetof(ProfilerGraphAxisLabel, _queuedFrameTime) == 0x4C, "ProfilerGraphAxisLabel._queuedFrameTime offset mismatch");
static_assert(offsetof(ProfilerGraphAxisLabel, _yPosition) == 0x54, "ProfilerGraphAxisLabel._yPosition offset mismatch");
static_assert(offsetof(ProfilerGraphAxisLabel, Text) == 0x58, "ProfilerGraphAxisLabel.Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
