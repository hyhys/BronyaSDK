#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define FOJHFFIJIJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EB240)
#define FOJHFFIJIJC_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E5EB250)

namespace offsets {
struct FOJHFFIJIJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EB240u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E5EB250u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOJHFFIJIJC_TypeDefinitionIndex = 37920u;
#pragma pack(push, 1)
class FOJHFFIJIJC : public ::AJBKGPOEBFG {
public:
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::DiceCombatTaskConfig_ChallengerRevival* IGHAHBNLIJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_ChallengerRevival*, ::EHMBINMCDGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_ChallengerRevival* a1, ::EHMBINMCDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJHFFIJIJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_ChallengerRevival*, ::EHMBINMCDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJHFFIJIJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E5EB250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJHFFIJIJC_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJHFFIJIJC_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOJHFFIJIJC) == 0x28, "FOJHFFIJIJC size mismatch");
static_assert(offsetof(FOJHFFIJIJC, EEFMDEHLLFI) == 0x18, "FOJHFFIJIJC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FOJHFFIJIJC, IGHAHBNLIJA) == 0x20, "FOJHFFIJIJC.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
