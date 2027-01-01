#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHNIBOLCAKJ_MLPJKDKLOLM_OFFSET UNITYSDK_OFFSET(0xE2BB2D0)

namespace offsets {
struct CHNIBOLCAKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MLPJKDKLOLM = 0xE2BB2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHNIBOLCAKJ_TypeDefinitionIndex = 70391u;
#pragma pack(push, 1)
class CHNIBOLCAKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MLPJKDKLOLM = ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLPJKDKLOLM { static constexpr ::std::uintptr_t rva = 0xE2BB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPJKDKLOLM"; using Fn = Fn_MLPJKDKLOLM; };
    static ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* MLPJKDKLOLM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNIBOLCAKJ_MLPJKDKLOLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNIBOLCAKJ_MLPJKDKLOLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHNIBOLCAKJ) == 0x10, "CHNIBOLCAKJ size mismatch");
UNITYSDK_DIAG_POP
