#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PushHexColor.h"

#define RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xF199A60)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_INIT_OFFSET UNITYSDK_OFFSET(0xF197F00)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_FINNPDJCNAI_OFFSET UNITYSDK_OFFSET(0xF1997A0)

namespace RPG::Client::Prop {
namespace offsets {
struct PushHexPuzzleFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83259u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x30u;
    static constexpr ::std::size_t kField_ColorRed = 0x38u;
    static constexpr ::std::size_t kField_ColorBlue = 0x40u;
    static constexpr ::std::size_t kField_ColorGreen = 0x48u;
    static constexpr ::std::size_t kField_ColorYellow = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF199A60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF197F00u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_FINNPDJCNAI = 0xF1997A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PushHexPuzzleFrame_TypeDefinitionIndex = 83259u;
#pragma pack(push, 1)
class PushHexPuzzleFrame : public ::RPG::Client::Prop::HexPuzzleItemBase {
public:
    ::RPG::Client::Prop::PushHexColor Color; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Material* ColorRed; // 0x38
    ::UnityEngine::Material* ColorBlue; // 0x40
    ::UnityEngine::Material* ColorGreen; // 0x48
    ::UnityEngine::Material* ColorYellow; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF199A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF197F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FINNPDJCNAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FINNPDJCNAI { static constexpr ::std::uintptr_t rva = 0xF1997A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINNPDJCNAI"; using Fn = Fn_FINNPDJCNAI; };
    ::System::Void FINNPDJCNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_FINNPDJCNAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEFRAME_FINNPDJCNAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PushHexPuzzleFrame) == 0x58, "PushHexPuzzleFrame size mismatch");
static_assert(offsetof(PushHexPuzzleFrame, Color) == 0x30, "PushHexPuzzleFrame.Color offset mismatch");
static_assert(offsetof(PushHexPuzzleFrame, ColorRed) == 0x38, "PushHexPuzzleFrame.ColorRed offset mismatch");
static_assert(offsetof(PushHexPuzzleFrame, ColorBlue) == 0x40, "PushHexPuzzleFrame.ColorBlue offset mismatch");
static_assert(offsetof(PushHexPuzzleFrame, ColorGreen) == 0x48, "PushHexPuzzleFrame.ColorGreen offset mismatch");
static_assert(offsetof(PushHexPuzzleFrame, ColorYellow) == 0x50, "PushHexPuzzleFrame.ColorYellow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
