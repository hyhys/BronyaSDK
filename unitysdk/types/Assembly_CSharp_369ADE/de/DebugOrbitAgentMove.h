#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DebugOrbitAgentMove__ScreenAreaMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DEBUGORBITAGENTMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x144F8600)

namespace offsets {
struct DebugOrbitAgentMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48970u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_CenterOffsetRatio = 0x1Cu;
    static constexpr ::std::size_t kField_WidthRatio = 0x24u;
    static constexpr ::std::size_t kField_HeightRatio = 0x28u;
    static constexpr ::std::size_t kField_ShowDebugGUI = 0x2Cu;
    static constexpr ::std::size_t kField_AreaColor = 0x30u;
    static constexpr ::std::size_t kField_CenterColor = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F8600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugOrbitAgentMove_TypeDefinitionIndex = 48970u;
#pragma pack(push, 1)
class DebugOrbitAgentMove : public ::UnityEngine::MonoBehaviour {
public:
    using ScreenAreaMode = ::DebugOrbitAgentMove__ScreenAreaMode;
    ::DebugOrbitAgentMove__ScreenAreaMode Mode; // 0x18
    ::UnityEngine::Vector2 CenterOffsetRatio; // 0x1C
    ::System::Single WidthRatio; // 0x24
    ::System::Single HeightRatio; // 0x28
    ::System::Boolean ShowDebugGUI; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Color AreaColor; // 0x30
    ::UnityEngine::Color CenterColor; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGORBITAGENTMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGORBITAGENTMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugOrbitAgentMove) == 0x50, "DebugOrbitAgentMove size mismatch");
static_assert(offsetof(DebugOrbitAgentMove, Mode) == 0x18, "DebugOrbitAgentMove.Mode offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, CenterOffsetRatio) == 0x1C, "DebugOrbitAgentMove.CenterOffsetRatio offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, WidthRatio) == 0x24, "DebugOrbitAgentMove.WidthRatio offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, HeightRatio) == 0x28, "DebugOrbitAgentMove.HeightRatio offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, ShowDebugGUI) == 0x2C, "DebugOrbitAgentMove.ShowDebugGUI offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, AreaColor) == 0x30, "DebugOrbitAgentMove.AreaColor offset mismatch");
static_assert(offsetof(DebugOrbitAgentMove, CenterColor) == 0x40, "DebugOrbitAgentMove.CenterColor offset mismatch");
UNITYSDK_DIAG_POP
