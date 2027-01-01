#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0EC90)
#define SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0EA60)

namespace SRDebugger::UI::Other {
namespace offsets {
struct LoadingSpinnerBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39596u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dt = 0x48u;
    static constexpr ::std::size_t kField_FrameCount = 0x4Cu;
    static constexpr ::std::size_t kField_SpinDuration = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0EC90u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingSpinnerBehaviour_TypeDefinitionIndex = 39596u;
#pragma pack(push, 1)
class LoadingSpinnerBehaviour : public ::SRF::SRMonoBehaviour {
public:
    ::System::Single _dt; // 0x48
    ::System::Int32 FrameCount; // 0x4C
    ::System::Single SpinDuration; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_LOADINGSPINNERBEHAVIOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingSpinnerBehaviour) == 0x58, "LoadingSpinnerBehaviour size mismatch");
static_assert(offsetof(LoadingSpinnerBehaviour, _dt) == 0x48, "LoadingSpinnerBehaviour._dt offset mismatch");
static_assert(offsetof(LoadingSpinnerBehaviour, FrameCount) == 0x4C, "LoadingSpinnerBehaviour.FrameCount offset mismatch");
static_assert(offsetof(LoadingSpinnerBehaviour, SpinDuration) == 0x50, "LoadingSpinnerBehaviour.SpinDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
