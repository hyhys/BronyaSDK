#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define LKEHADCKJBP_GKPPCEAGAOK_OFFSET UNITYSDK_OFFSET(0xC72F2B0)

namespace offsets {
struct LKEHADCKJBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GKPPCEAGAOK = 0xC72F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKEHADCKJBP_TypeDefinitionIndex = 79236u;
#pragma pack(push, 1)
class LKEHADCKJBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GKPPCEAGAOK = ::RPG::Client::Pet::PetInstanceIdentifier (*)(::Proto::Item*, const ::MethodInfo*);
    struct Hook_GKPPCEAGAOK { static constexpr ::std::uintptr_t rva = 0xC72F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPPCEAGAOK"; using Fn = Fn_GKPPCEAGAOK; };
    static ::RPG::Client::Pet::PetInstanceIdentifier GKPPCEAGAOK(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHADCKJBP_GKPPCEAGAOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHADCKJBP_GKPPCEAGAOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKEHADCKJBP) == 0x10, "LKEHADCKJBP size mismatch");
UNITYSDK_DIAG_POP
