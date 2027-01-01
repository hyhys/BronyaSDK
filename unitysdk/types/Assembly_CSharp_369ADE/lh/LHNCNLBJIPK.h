#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define LHNCNLBJIPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B3600)
#define LHNCNLBJIPK_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC6B3610)

namespace offsets {
struct LHNCNLBJIPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_PJKPGKFMJJF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B3600u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC6B3610u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHNCNLBJIPK_TypeDefinitionIndex = 79840u;
#pragma pack(push, 1)
class LHNCNLBJIPK : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::KHGFCNNCOGA* PJKPGKFMJJF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::KHGFCNNCOGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::KHGFCNNCOGA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNCNLBJIPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::KHGFCNNCOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNCNLBJIPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC6B3610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNCNLBJIPK_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNCNLBJIPK_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHNCNLBJIPK) == 0x30, "LHNCNLBJIPK size mismatch");
static_assert(offsetof(LHNCNLBJIPK, FGHLCBFGPEE) == 0x20, "LHNCNLBJIPK.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(LHNCNLBJIPK, PJKPGKFMJJF) == 0x28, "LHNCNLBJIPK.PJKPGKFMJJF offset mismatch");
UNITYSDK_DIAG_POP
