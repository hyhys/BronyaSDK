#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0D7F0)
#define SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F0D660)
#define SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0D710)

namespace SRDebugger::UI::Other {
namespace offsets {
struct DebugPanelBackgroundBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39590u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__defaultKey = 0x48u;
    static constexpr ::std::size_t kField__isTransparent = 0x50u;
    static constexpr ::std::size_t kField__styleComponent = 0x58u;
    static constexpr ::std::size_t kField_TransparentStyleKey = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0D7F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F0D660u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugPanelBackgroundBehaviour_TypeDefinitionIndex = 39590u;
#pragma pack(push, 1)
class DebugPanelBackgroundBehaviour : public ::SRF::SRMonoBehaviour {
public:
    ::System::String* _defaultKey; // 0x48
    ::System::Boolean _isTransparent; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::SRF::UI::StyleComponent* _styleComponent; // 0x58
    ::System::String* TransparentStyleKey; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F0D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DEBUGPANELBACKGROUNDBEHAVIOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugPanelBackgroundBehaviour) == 0x68, "DebugPanelBackgroundBehaviour size mismatch");
static_assert(offsetof(DebugPanelBackgroundBehaviour, _defaultKey) == 0x48, "DebugPanelBackgroundBehaviour._defaultKey offset mismatch");
static_assert(offsetof(DebugPanelBackgroundBehaviour, _isTransparent) == 0x50, "DebugPanelBackgroundBehaviour._isTransparent offset mismatch");
static_assert(offsetof(DebugPanelBackgroundBehaviour, _styleComponent) == 0x58, "DebugPanelBackgroundBehaviour._styleComponent offset mismatch");
static_assert(offsetof(DebugPanelBackgroundBehaviour, TransparentStyleKey) == 0x60, "DebugPanelBackgroundBehaviour.TransparentStyleKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
