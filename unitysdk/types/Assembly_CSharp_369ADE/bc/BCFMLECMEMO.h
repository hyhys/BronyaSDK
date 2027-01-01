#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCFMLECMEMO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB07590)

namespace offsets {
struct BCFMLECMEMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB07590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFMLECMEMO_TypeDefinitionIndex = 77834u;
#pragma pack(push, 1)
class BCFMLECMEMO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::GEMBPMMMGBP* (*)(::RPG::Client::RelicSmartSuit::SelectorType, ::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB07590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GEMBPMMMGBP* BPLPBPMEODA(::RPG::Client::RelicSmartSuit::SelectorType a1, ::FHPMJLMOMFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFMLECMEMO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEMBPMMMGBP* (*)(::RPG::Client::RelicSmartSuit::SelectorType, ::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFMLECMEMO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFMLECMEMO) == 0x10, "BCFMLECMEMO size mismatch");
UNITYSDK_DIAG_POP
