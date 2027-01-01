#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/pn/PNECKGBKMEL.h"

#define LJKBMMNPFCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E701C60)
#define LJKBMMNPFCK_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E701C70)

namespace offsets {
struct LJKBMMNPFCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E701C60u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E701C70u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJKBMMNPFCK_TypeDefinitionIndex = 37802u;
#pragma pack(push, 1)
class LJKBMMNPFCK : public ::PNECKGBKMEL {
public:
    ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceNOfAKindCount* IGHAHBNLIJA; // 0x10
    ::KAAMFILLIND* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceNOfAKindCount*, ::KAAMFILLIND*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E701C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceNOfAKindCount* a1, ::KAAMFILLIND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKBMMNPFCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceNOfAKindCount*, ::KAAMFILLIND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKBMMNPFCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E701C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Single KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKBMMNPFCK_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKBMMNPFCK_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJKBMMNPFCK) == 0x20, "LJKBMMNPFCK size mismatch");
static_assert(offsetof(LJKBMMNPFCK, IGHAHBNLIJA) == 0x10, "LJKBMMNPFCK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LJKBMMNPFCK, EEFMDEHLLFI) == 0x18, "LJKBMMNPFCK.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
