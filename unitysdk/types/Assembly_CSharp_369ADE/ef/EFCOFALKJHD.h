#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFCOFALKJHD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x162E2BB0)

namespace offsets {
struct EFCOFALKJHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x162E2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCOFALKJHD_TypeDefinitionIndex = 79068u;
#pragma pack(push, 1)
class EFCOFALKJHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::KJBFNECBPPK* (*)(::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x162E2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KJBFNECBPPK* BPLPBPMEODA(::AENHJIPFJPA* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOFALKJHD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJBFNECBPPK* (*)(::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOFALKJHD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCOFALKJHD) == 0x10, "EFCOFALKJHD size mismatch");
UNITYSDK_DIAG_POP
