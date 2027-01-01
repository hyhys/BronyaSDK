#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadsPuzzlePadBase.h"

#define RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF175400)
#define RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_INITSTATE_OFFSET UNITYSDK_OFFSET(0xF1752B0)
#define RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLEENTER_OFFSET UNITYSDK_OFFSET(0xF175340)
#define RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLESUCCEED_OFFSET UNITYSDK_OFFSET(0xF175380)
#define RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF1753C0)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleFailAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83382u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF175400u;
    static constexpr ::std::uintptr_t kRva_InitState = 0xF1752B0u;
    static constexpr int kSlot_InitState = 4;
    static constexpr ::std::uintptr_t kRva_PuzzleEnter = 0xF175340u;
    static constexpr int kSlot_PuzzleEnter = 5;
    static constexpr ::std::uintptr_t kRva_PuzzleSucceed = 0xF175380u;
    static constexpr int kSlot_PuzzleSucceed = 6;
    static constexpr ::std::uintptr_t kRva_PuzzleReset = 0xF1753C0u;
    static constexpr int kSlot_PuzzleReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzleFailAnchor_TypeDefinitionIndex = 83382u;
#pragma pack(push, 1)
class PadsPuzzleFailAnchor : public ::RPG::Client::Prop::PadsPuzzlePadBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF175400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0xF1752B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    ::System::Void InitState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_INITSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PuzzleEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleEnter { static constexpr ::std::uintptr_t rva = 0xF175340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PuzzleEnter"; using Fn = Fn_PuzzleEnter; };
    ::System::Void PuzzleEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PuzzleSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleSucceed { static constexpr ::std::uintptr_t rva = 0xF175380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PuzzleSucceed"; using Fn = Fn_PuzzleSucceed; };
    ::System::Void PuzzleSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLESUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLESUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleReset { static constexpr ::std::uintptr_t rva = 0xF1753C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PuzzleReset"; using Fn = Fn_PuzzleReset; };
    ::System::Void PuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEFAILANCHOR_PUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PuzzleReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzleFailAnchor) == 0x50, "PadsPuzzleFailAnchor size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
