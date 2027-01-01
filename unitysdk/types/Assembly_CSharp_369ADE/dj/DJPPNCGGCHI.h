#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define DJPPNCGGCHI_CTOR_OFFSET UNITYSDK_OFFSET(0x110449E0)
#define DJPPNCGGCHI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x11044830)

namespace offsets {
struct DJPPNCGGCHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79835u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x20u;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x28u;
    static constexpr ::std::size_t kField_JCNBMHFOLAA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110449E0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x11044830u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJPPNCGGCHI_TypeDefinitionIndex = 79835u;
#pragma pack(push, 1)
class DJPPNCGGCHI : public ::MLKDDLHNNHH {
public:
    ::JLPEICPFLMC* BPKKKMOCFIP; // 0x20
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x28
    ::System::UInt32 JCNBMHFOLAA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt32, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110449E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::System::UInt32 a2, ::JLPEICPFLMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPPNCGGCHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt32, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPPNCGGCHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x11044830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPPNCGGCHI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPPNCGGCHI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJPPNCGGCHI) == 0x38, "DJPPNCGGCHI size mismatch");
static_assert(offsetof(DJPPNCGGCHI, BPKKKMOCFIP) == 0x20, "DJPPNCGGCHI.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(DJPPNCGGCHI, FGHLCBFGPEE) == 0x28, "DJPPNCGGCHI.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(DJPPNCGGCHI, JCNBMHFOLAA) == 0x30, "DJPPNCGGCHI.JCNBMHFOLAA offset mismatch");
UNITYSDK_DIAG_POP
