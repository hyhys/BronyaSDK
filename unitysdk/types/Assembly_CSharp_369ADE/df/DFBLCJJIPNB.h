#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define DFBLCJJIPNB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE103E0)
#define DFBLCJJIPNB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xFE10220)

namespace offsets {
struct DFBLCJJIPNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_FFJJIFAJDHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE103E0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xFE10220u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBLCJJIPNB_TypeDefinitionIndex = 79823u;
#pragma pack(push, 1)
class DFBLCJJIPNB : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::DFFLMEMFPLM* FFJJIFAJDHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::DFFLMEMFPLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBLCJJIPNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBLCJJIPNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xFE10220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBLCJJIPNB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBLCJJIPNB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBLCJJIPNB) == 0x30, "DFBLCJJIPNB size mismatch");
static_assert(offsetof(DFBLCJJIPNB, FGHLCBFGPEE) == 0x20, "DFBLCJJIPNB.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(DFBLCJJIPNB, FFJJIFAJDHJ) == 0x28, "DFBLCJJIPNB.FFJJIFAJDHJ offset mismatch");
UNITYSDK_DIAG_POP
