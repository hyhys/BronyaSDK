#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define PMHANPGENDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA620)
#define PMHANPGENDG_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E7BA6D0)

namespace offsets {
struct PMHANPGENDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37878u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BA620u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E7BA6D0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHANPGENDG_TypeDefinitionIndex = 37878u;
#pragma pack(push, 1)
class PMHANPGENDG : public ::AJBKGPOEBFG {
public:
    ::IFNMPBPNBIF* LMDHPABCOAB; // 0x18
    ::RPG::GameCore::DiceCombatTaskConfig_MarkRecommendDice* IGHAHBNLIJA; // 0x20
    ::LADCEAIPJIO* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_MarkRecommendDice*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_MarkRecommendDice* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHANPGENDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_MarkRecommendDice*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHANPGENDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E7BA6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHANPGENDG_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHANPGENDG_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHANPGENDG) == 0x30, "PMHANPGENDG size mismatch");
static_assert(offsetof(PMHANPGENDG, LMDHPABCOAB) == 0x18, "PMHANPGENDG.LMDHPABCOAB offset mismatch");
static_assert(offsetof(PMHANPGENDG, IGHAHBNLIJA) == 0x20, "PMHANPGENDG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PMHANPGENDG, EEFMDEHLLFI) == 0x28, "PMHANPGENDG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
