#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F105E0)
#define SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_START_OFFSET UNITYSDK_OFFSET(0x20F10510)

namespace SRDebugger::UI::Other {
namespace offsets {
struct VersionTextBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39607u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Format = 0x48u;
    static constexpr ::std::size_t kField_Text = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F105E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F10510u;
    static constexpr int kSlot_Start = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionTextBehaviour_TypeDefinitionIndex = 39607u;
#pragma pack(push, 1)
class VersionTextBehaviour : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::String* Format; // 0x48
    ::UnityEngine::UI::Text* Text; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F105E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F10510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_VERSIONTEXTBEHAVIOUR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionTextBehaviour) == 0x58, "VersionTextBehaviour size mismatch");
static_assert(offsetof(VersionTextBehaviour, Format) == 0x48, "VersionTextBehaviour.Format offset mismatch");
static_assert(offsetof(VersionTextBehaviour, Text) == 0x50, "VersionTextBehaviour.Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
