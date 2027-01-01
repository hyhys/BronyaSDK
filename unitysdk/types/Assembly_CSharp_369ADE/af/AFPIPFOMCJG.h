#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define AFPIPFOMCJG_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC3C90)
#define AFPIPFOMCJG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xDAC31E0)
#define AFPIPFOMCJG_GKMPNELOMAP_OFFSET UNITYSDK_OFFSET(0xDAC3610)

namespace offsets {
struct AFPIPFOMCJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GECHPCAPLJN = 0x20u;
    static constexpr ::std::size_t kField_KCLPMCMIALP = 0x28u;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC3C90u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xDAC31E0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_GKMPNELOMAP = 0xDAC3610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFPIPFOMCJG_TypeDefinitionIndex = 79851u;
#pragma pack(push, 1)
class AFPIPFOMCJG : public ::MLKDDLHNNHH {
public:
    ::HGCIPBFBNKO* GECHPCAPLJN; // 0x20
    ::JLPEICPFLMC* KCLPMCMIALP; // 0x28
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::HGCIPBFBNKO* a2, ::JLPEICPFLMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPIPFOMCJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPIPFOMCJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xDAC31E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPIPFOMCJG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPIPFOMCJG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GKMPNELOMAP = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::DynamicProgressEffect*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKMPNELOMAP { static constexpr ::std::uintptr_t rva = 0xDAC3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMPNELOMAP"; using Fn = Fn_GKMPNELOMAP; };
    ::System::Void GKMPNELOMAP(::RPG::Client::ChenLingBattle::DynamicProgressEffect* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPIPFOMCJG_GKMPNELOMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::DynamicProgressEffect*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPIPFOMCJG_GKMPNELOMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFPIPFOMCJG) == 0x38, "AFPIPFOMCJG size mismatch");
static_assert(offsetof(AFPIPFOMCJG, GECHPCAPLJN) == 0x20, "AFPIPFOMCJG.GECHPCAPLJN offset mismatch");
static_assert(offsetof(AFPIPFOMCJG, KCLPMCMIALP) == 0x28, "AFPIPFOMCJG.KCLPMCMIALP offset mismatch");
static_assert(offsetof(AFPIPFOMCJG, FGHLCBFGPEE) == 0x30, "AFPIPFOMCJG.FGHLCBFGPEE offset mismatch");
UNITYSDK_DIAG_POP
