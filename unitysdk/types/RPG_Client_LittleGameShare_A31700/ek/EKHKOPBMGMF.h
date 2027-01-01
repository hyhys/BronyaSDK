#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gk/GKDAANCFPGO.h"

#define EKHKOPBMGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C7770)

namespace offsets {
struct EKHKOPBMGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38557u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C7770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKHKOPBMGMF_TypeDefinitionIndex = 38557u;
#pragma pack(push, 1)
class EKHKOPBMGMF : public ::GKDAANCFPGO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StateTreeStateConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StateTreeStateConfig* a1, ::PAPOPANPGIJ* a2, ::GKDAANCFPGO* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKHKOPBMGMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StateTreeStateConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKHKOPBMGMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKHKOPBMGMF) == 0x68, "EKHKOPBMGMF size mismatch");
UNITYSDK_DIAG_POP
