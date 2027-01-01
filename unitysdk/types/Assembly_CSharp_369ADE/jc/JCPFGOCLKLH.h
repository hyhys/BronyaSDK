#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define JCPFGOCLKLH_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCD530)
#define JCPFGOCLKLH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBFCD2C0)

namespace offsets {
struct JCPFGOCLKLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79824u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCLPMCMIALP = 0x20u;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x28u;
    static constexpr ::std::size_t kField_IFKKOHJDCCF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCD530u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBFCD2C0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPFGOCLKLH_TypeDefinitionIndex = 79824u;
#pragma pack(push, 1)
class JCPFGOCLKLH : public ::MLKDDLHNNHH {
public:
    ::JLPEICPFLMC* KCLPMCMIALP; // 0x20
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x28
    ::GICMOLJPLGF* IFKKOHJDCCF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::GICMOLJPLGF*, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::GICMOLJPLGF* a2, ::JLPEICPFLMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPFGOCLKLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::GICMOLJPLGF*, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPFGOCLKLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBFCD2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPFGOCLKLH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPFGOCLKLH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPFGOCLKLH) == 0x38, "JCPFGOCLKLH size mismatch");
static_assert(offsetof(JCPFGOCLKLH, KCLPMCMIALP) == 0x20, "JCPFGOCLKLH.KCLPMCMIALP offset mismatch");
static_assert(offsetof(JCPFGOCLKLH, FGHLCBFGPEE) == 0x28, "JCPFGOCLKLH.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(JCPFGOCLKLH, IFKKOHJDCCF) == 0x30, "JCPFGOCLKLH.IFKKOHJDCCF offset mismatch");
UNITYSDK_DIAG_POP
