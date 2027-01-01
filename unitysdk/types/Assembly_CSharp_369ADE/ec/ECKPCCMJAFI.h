#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define ECKPCCMJAFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1522F160)
#define ECKPCCMJAFI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1522F020)

namespace offsets {
struct ECKPCCMJAFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x20u;
    static constexpr ::std::size_t kField_BIHIHHKEKLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522F160u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x1522F020u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECKPCCMJAFI_TypeDefinitionIndex = 79844u;
#pragma pack(push, 1)
class ECKPCCMJAFI : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x20
    ::System::UInt64 BIHIHHKEKLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKPCCMJAFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKPCCMJAFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x1522F020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKPCCMJAFI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKPCCMJAFI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECKPCCMJAFI) == 0x30, "ECKPCCMJAFI size mismatch");
static_assert(offsetof(ECKPCCMJAFI, FGHLCBFGPEE) == 0x20, "ECKPCCMJAFI.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(ECKPCCMJAFI, BIHIHHKEKLB) == 0x28, "ECKPCCMJAFI.BIHIHHKEKLB offset mismatch");
UNITYSDK_DIAG_POP
