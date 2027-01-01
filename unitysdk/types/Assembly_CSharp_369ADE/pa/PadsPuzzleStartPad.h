#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadsPuzzleTriggerPad.h"

#define RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF176440)
#define RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_INITSTATE_OFFSET UNITYSDK_OFFSET(0xF175E90)
#define RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLEENTER_OFFSET UNITYSDK_OFFSET(0xF176110)
#define RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLESUCCEED_OFFSET UNITYSDK_OFFSET(0xF176200)
#define RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF176270)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleStartPad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83387u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x70u;
    static constexpr ::std::size_t kField_startEffect = 0x78u;
    static constexpr ::std::size_t kField_FIAKAEBFOGO = 0x80u;
    static constexpr ::std::size_t kField_OBIODAHPKCB = 0x88u;
    static constexpr ::std::size_t kField_FALOCKLLNPK = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF176440u;
    static constexpr ::std::uintptr_t kRva_InitState = 0xF175E90u;
    static constexpr int kSlot_InitState = 4;
    static constexpr ::std::uintptr_t kRva_PuzzleEnter = 0xF176110u;
    static constexpr int kSlot_PuzzleEnter = 5;
    static constexpr ::std::uintptr_t kRva_PuzzleSucceed = 0xF176200u;
    static constexpr int kSlot_PuzzleSucceed = 6;
    static constexpr ::std::uintptr_t kRva_PuzzleReset = 0xF176270u;
    static constexpr int kSlot_PuzzleReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzleStartPad_TypeDefinitionIndex = 83387u;
#pragma pack(push, 1)
class PadsPuzzleStartPad : public ::RPG::Client::Prop::PadsPuzzleTriggerPad {
public:
    ::UnityEngine::GameObject* effect; // 0x70
    ::UnityEngine::GameObject* startEffect; // 0x78
    ::UnityEngine::GameObject* FIAKAEBFOGO; // 0x80
    ::UnityEngine::GameObject* OBIODAHPKCB; // 0x88
    ::UnityEngine::Animator* FALOCKLLNPK; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF176440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0xF175E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    ::System::Void InitState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_INITSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PuzzleEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleEnter { static constexpr ::std::uintptr_t rva = 0xF176110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PuzzleEnter"; using Fn = Fn_PuzzleEnter; };
    ::System::Void PuzzleEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PuzzleSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleSucceed { static constexpr ::std::uintptr_t rva = 0xF176200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PuzzleSucceed"; using Fn = Fn_PuzzleSucceed; };
    ::System::Void PuzzleSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLESUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLESUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleReset { static constexpr ::std::uintptr_t rva = 0xF176270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PuzzleReset"; using Fn = Fn_PuzzleReset; };
    ::System::Void PuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLESTARTPAD_PUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzleStartPad) == 0x98, "PadsPuzzleStartPad size mismatch");
static_assert(offsetof(PadsPuzzleStartPad, effect) == 0x70, "PadsPuzzleStartPad.effect offset mismatch");
static_assert(offsetof(PadsPuzzleStartPad, startEffect) == 0x78, "PadsPuzzleStartPad.startEffect offset mismatch");
static_assert(offsetof(PadsPuzzleStartPad, FIAKAEBFOGO) == 0x80, "PadsPuzzleStartPad.FIAKAEBFOGO offset mismatch");
static_assert(offsetof(PadsPuzzleStartPad, OBIODAHPKCB) == 0x88, "PadsPuzzleStartPad.OBIODAHPKCB offset mismatch");
static_assert(offsetof(PadsPuzzleStartPad, FALOCKLLNPK) == 0x90, "PadsPuzzleStartPad.FALOCKLLNPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
