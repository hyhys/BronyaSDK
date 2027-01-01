#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INBBPKBIGCM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE9E120)

namespace offsets {
struct INBBPKBIGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE9E120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBBPKBIGCM_TypeDefinitionIndex = 74953u;
#pragma pack(push, 1)
class INBBPKBIGCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::KLJLODIBPDF* (*)(::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE9E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KLJLODIBPDF* BPLPBPMEODA(::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBBPKBIGCM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLJLODIBPDF* (*)(::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBBPKBIGCM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBBPKBIGCM) == 0x10, "INBBPKBIGCM size mismatch");
UNITYSDK_DIAG_POP
