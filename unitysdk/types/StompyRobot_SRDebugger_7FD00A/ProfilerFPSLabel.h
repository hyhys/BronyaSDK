#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_PROFILERFPSLABEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F108B0)
#define SRDEBUGGER_UI_PROFILERFPSLABEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F10620)
#define SRDEBUGGER_UI_PROFILERFPSLABEL_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F10650)

namespace SRDebugger::UI {
namespace offsets {
struct ProfilerFPSLabel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39570u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nextUpdate = 0x48u;
    static constexpr ::std::size_t kField__profilerService = 0x50u;
    static constexpr ::std::size_t kField_UpdateFrequency = 0x58u;
    static constexpr ::std::size_t kField__text = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F108B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F10620u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F10650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerFPSLabel_TypeDefinitionIndex = 39570u;
#pragma pack(push, 1)
class ProfilerFPSLabel : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Single _nextUpdate; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::SRDebugger::Services::IProfilerService* _profilerService; // 0x50
    ::System::Single UpdateFrequency; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::UI::Text* _text; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F108B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_PROFILERFPSLABEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_PROFILERFPSLABEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F10620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_PROFILERFPSLABEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_PROFILERFPSLABEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F10650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_PROFILERFPSLABEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_PROFILERFPSLABEL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerFPSLabel) == 0x68, "ProfilerFPSLabel size mismatch");
static_assert(offsetof(ProfilerFPSLabel, _nextUpdate) == 0x48, "ProfilerFPSLabel._nextUpdate offset mismatch");
static_assert(offsetof(ProfilerFPSLabel, _profilerService) == 0x50, "ProfilerFPSLabel._profilerService offset mismatch");
static_assert(offsetof(ProfilerFPSLabel, UpdateFrequency) == 0x58, "ProfilerFPSLabel.UpdateFrequency offset mismatch");
static_assert(offsetof(ProfilerFPSLabel, _text) == 0x60, "ProfilerFPSLabel._text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI
