#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_INFOBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20F04FE0)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct InfoBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39613u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x48u;
    static constexpr ::std::size_t kField_Title = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F04FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfoBlock_TypeDefinitionIndex = 39613u;
#pragma pack(push, 1)
class InfoBlock : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::UI::Text* Content; // 0x48
    ::UnityEngine::UI::Text* Title; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F04FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_INFOBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_INFOBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfoBlock) == 0x58, "InfoBlock size mismatch");
static_assert(offsetof(InfoBlock, Content) == 0x48, "InfoBlock.Content offset mismatch");
static_assert(offsetof(InfoBlock, Title) == 0x50, "InfoBlock.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
