#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define JOGOAMIJHOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BD740)
#define JOGOAMIJHOE_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC1BD480)
#define JOGOAMIJHOE_ONEXECUTE_B_0_0_OFFSET UNITYSDK_OFFSET(0xC1BD750)

namespace offsets {
struct JOGOAMIJHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79828u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_PMAPIEMDKKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BD740u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC1BD480u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_0_0 = 0xC1BD750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOGOAMIJHOE_TypeDefinitionIndex = 79828u;
#pragma pack(push, 1)
class JOGOAMIJHOE : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::LCKBHJBKHNH* PMAPIEMDKKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::LCKBHJBKHNH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::LCKBHJBKHNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGOAMIJHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::LCKBHJBKHNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGOAMIJHOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC1BD480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGOAMIJHOE_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGOAMIJHOE_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnExecute_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC1BD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__0_0"; using Fn = Fn_m_OnExecute_b_u_0_0; };
    ::System::Void m_OnExecute_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGOAMIJHOE_ONEXECUTE_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGOAMIJHOE_ONEXECUTE_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOGOAMIJHOE) == 0x30, "JOGOAMIJHOE size mismatch");
static_assert(offsetof(JOGOAMIJHOE, FGHLCBFGPEE) == 0x20, "JOGOAMIJHOE.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(JOGOAMIJHOE, PMAPIEMDKKA) == 0x28, "JOGOAMIJHOE.PMAPIEMDKKA offset mismatch");
UNITYSDK_DIAG_POP
