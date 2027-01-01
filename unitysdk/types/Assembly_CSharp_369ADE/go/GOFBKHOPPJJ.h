#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define GOFBKHOPPJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x175D4710)
#define GOFBKHOPPJJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x175D4670)

namespace offsets {
struct GOFBKHOPPJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79846u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_KPNOIBCEFLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D4710u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x175D4670u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFBKHOPPJJ_TypeDefinitionIndex = 79846u;
#pragma pack(push, 1)
class GOFBKHOPPJJ : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::FDDNKPJEMJE* KPNOIBCEFLL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::FDDNKPJEMJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::FDDNKPJEMJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFBKHOPPJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::FDDNKPJEMJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFBKHOPPJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x175D4670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFBKHOPPJJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFBKHOPPJJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFBKHOPPJJ) == 0x30, "GOFBKHOPPJJ size mismatch");
static_assert(offsetof(GOFBKHOPPJJ, FGHLCBFGPEE) == 0x20, "GOFBKHOPPJJ.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(GOFBKHOPPJJ, KPNOIBCEFLL) == 0x28, "GOFBKHOPPJJ.KPNOIBCEFLL offset mismatch");
UNITYSDK_DIAG_POP
