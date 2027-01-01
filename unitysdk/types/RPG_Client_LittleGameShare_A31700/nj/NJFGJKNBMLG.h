#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define NJFGJKNBMLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75F8D0)
#define NJFGJKNBMLG_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E75F8E0)

namespace offsets {
struct NJFGJKNBMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37959u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75F8D0u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E75F8E0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJFGJKNBMLG_TypeDefinitionIndex = 37959u;
#pragma pack(push, 1)
class NJFGJKNBMLG : public ::AJBKGPOEBFG {
public:
    ::EGDGOMKKEJI* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect* IGHAHBNLIJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFGJKNBMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFGJKNBMLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E75F8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFGJKNBMLG_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFGJKNBMLG_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJFGJKNBMLG) == 0x28, "NJFGJKNBMLG size mismatch");
static_assert(offsetof(NJFGJKNBMLG, EEFMDEHLLFI) == 0x18, "NJFGJKNBMLG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NJFGJKNBMLG, IGHAHBNLIJA) == 0x20, "NJFGJKNBMLG.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
