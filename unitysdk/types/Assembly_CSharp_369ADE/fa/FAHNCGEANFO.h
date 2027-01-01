#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAHNCGEANFO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17069770)

namespace offsets {
struct FAHNCGEANFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17069770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAHNCGEANFO_TypeDefinitionIndex = 70370u;
#pragma pack(push, 1)
class FAHNCGEANFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::RogueGambleBaseFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17069770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::RogueGambleBaseFunc* BPLPBPMEODA(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAHNCGEANFO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleBaseFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAHNCGEANFO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAHNCGEANFO) == 0x10, "FAHNCGEANFO size mismatch");
UNITYSDK_DIAG_POP
