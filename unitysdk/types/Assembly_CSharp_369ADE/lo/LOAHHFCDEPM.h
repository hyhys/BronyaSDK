#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define LOAHHFCDEPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7BED20)
#define LOAHHFCDEPM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC7BEC80)

namespace offsets {
struct LOAHHFCDEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79836u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_DMPJCJIACDB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7BED20u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC7BEC80u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOAHHFCDEPM_TypeDefinitionIndex = 79836u;
#pragma pack(push, 1)
class LOAHHFCDEPM : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::System::UInt32 DMPJCJIACDB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7BED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOAHHFCDEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOAHHFCDEPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC7BEC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOAHHFCDEPM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOAHHFCDEPM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOAHHFCDEPM) == 0x30, "LOAHHFCDEPM size mismatch");
static_assert(offsetof(LOAHHFCDEPM, FGHLCBFGPEE) == 0x20, "LOAHHFCDEPM.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(LOAHHFCDEPM, DMPJCJIACDB) == 0x28, "LOAHHFCDEPM.DMPJCJIACDB offset mismatch");
UNITYSDK_DIAG_POP
