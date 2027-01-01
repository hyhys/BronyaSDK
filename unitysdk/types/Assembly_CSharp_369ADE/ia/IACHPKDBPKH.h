#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define IACHPKDBPKH_CTOR_OFFSET UNITYSDK_OFFSET(0x178EC6C0)
#define IACHPKDBPKH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x178EC4E0)

namespace offsets {
struct IACHPKDBPKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79832u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_PMAPIEMDKKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EC6C0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x178EC4E0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IACHPKDBPKH_TypeDefinitionIndex = 79832u;
#pragma pack(push, 1)
class IACHPKDBPKH : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::LCKBHJBKHNH* PMAPIEMDKKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::LCKBHJBKHNH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::LCKBHJBKHNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACHPKDBPKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::LCKBHJBKHNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACHPKDBPKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x178EC4E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACHPKDBPKH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACHPKDBPKH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IACHPKDBPKH) == 0x30, "IACHPKDBPKH size mismatch");
static_assert(offsetof(IACHPKDBPKH, FGHLCBFGPEE) == 0x20, "IACHPKDBPKH.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(IACHPKDBPKH, PMAPIEMDKKA) == 0x28, "IACHPKDBPKH.PMAPIEMDKKA offset mismatch");
UNITYSDK_DIAG_POP
