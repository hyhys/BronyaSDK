#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGGMKOCONKK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5654A0)

namespace offsets {
struct AGGMKOCONKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5654A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGGMKOCONKK_TypeDefinitionIndex = 79367u;
#pragma pack(push, 1)
class AGGMKOCONKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::CBOAHKAAECG* (*)(::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CBOAHKAAECG* BPLPBPMEODA(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGMKOCONKK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBOAHKAAECG* (*)(::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGMKOCONKK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGGMKOCONKK) == 0x10, "AGGMKOCONKK size mismatch");
UNITYSDK_DIAG_POP
