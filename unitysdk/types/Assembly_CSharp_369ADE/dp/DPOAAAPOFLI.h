#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define DPOAAAPOFLI_CTOR_OFFSET UNITYSDK_OFFSET(0x144F11E0)
#define DPOAAAPOFLI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x144F10A0)

namespace offsets {
struct DPOAAAPOFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79849u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJEPLPGADNJ = 0x20u;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F11E0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x144F10A0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOAAAPOFLI_TypeDefinitionIndex = 79849u;
#pragma pack(push, 1)
class DPOAAAPOFLI : public ::MLKDDLHNNHH {
public:
    ::AFDJNEOHCLB* CJEPLPGADNJ; // 0x20
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::AFDJNEOHCLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::AFDJNEOHCLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAAAPOFLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::AFDJNEOHCLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAAAPOFLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x144F10A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAAAPOFLI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAAAPOFLI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPOAAAPOFLI) == 0x30, "DPOAAAPOFLI size mismatch");
static_assert(offsetof(DPOAAAPOFLI, CJEPLPGADNJ) == 0x20, "DPOAAAPOFLI.CJEPLPGADNJ offset mismatch");
static_assert(offsetof(DPOAAAPOFLI, FGHLCBFGPEE) == 0x28, "DPOAAAPOFLI.FGHLCBFGPEE offset mismatch");
UNITYSDK_DIAG_POP
