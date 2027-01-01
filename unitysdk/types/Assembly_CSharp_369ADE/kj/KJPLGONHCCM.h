#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJPLGONHCCM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3F5200)

namespace offsets {
struct KJPLGONHCCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3F5200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPLGONHCCM_TypeDefinitionIndex = 71842u;
#pragma pack(push, 1)
class KJPLGONHCCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::JNKPPLPLFOM* (*)(::RPG::Client::WolfBroGunPlayTargetActionConfig*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3F5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JNKPPLPLFOM* BPLPBPMEODA(::RPG::Client::WolfBroGunPlayTargetActionConfig* a1, ::RPG::Client::WolfBroGunPlayTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPLGONHCCM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(::RPG::Client::WolfBroGunPlayTargetActionConfig*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPLGONHCCM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPLGONHCCM) == 0x10, "KJPLGONHCCM size mismatch");
UNITYSDK_DIAG_POP
