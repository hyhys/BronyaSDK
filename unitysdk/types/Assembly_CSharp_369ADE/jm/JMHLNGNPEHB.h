#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define JMHLNGNPEHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1825C0)
#define JMHLNGNPEHB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC1822E0)

namespace offsets {
struct JMHLNGNPEHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79841u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_AGINKPKNOMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1825C0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC1822E0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMHLNGNPEHB_TypeDefinitionIndex = 79841u;
#pragma pack(push, 1)
class JMHLNGNPEHB : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::EJKNEDLPMIB* AGINKPKNOMK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::EJKNEDLPMIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1825C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::EJKNEDLPMIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHLNGNPEHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::EJKNEDLPMIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHLNGNPEHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC1822E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHLNGNPEHB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHLNGNPEHB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMHLNGNPEHB) == 0x30, "JMHLNGNPEHB size mismatch");
static_assert(offsetof(JMHLNGNPEHB, FGHLCBFGPEE) == 0x20, "JMHLNGNPEHB.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(JMHLNGNPEHB, AGINKPKNOMK) == 0x28, "JMHLNGNPEHB.AGINKPKNOMK offset mismatch");
UNITYSDK_DIAG_POP
