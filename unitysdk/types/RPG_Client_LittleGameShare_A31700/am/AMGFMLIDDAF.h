#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/of/OFJHHGBDJHM.h"

#define AMGFMLIDDAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E558750)

namespace offsets {
struct AMGFMLIDDAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38124u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E558750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMGFMLIDDAF_TypeDefinitionIndex = 38124u;
#pragma pack(push, 1)
class AMGFMLIDDAF : public ::OFJHHGBDJHM {
public:
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E558750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::BPHJOOGJPKD* a2, ::AIMNKMEFBKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGFMLIDDAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGFMLIDDAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMGFMLIDDAF) == 0x38, "AMGFMLIDDAF size mismatch");
static_assert(offsetof(AMGFMLIDDAF, CCPHCIBGFJB) == 0x30, "AMGFMLIDDAF.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
