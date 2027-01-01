#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOKPCCAIANI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FA70E0)

namespace offsets {
struct EOKPCCAIANI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FA70E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKPCCAIANI_TypeDefinitionIndex = 72093u;
#pragma pack(push, 1)
class EOKPCCAIANI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::FKLPHAFMLGA* (*)(::MFLJIEBFMOF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FA70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FKLPHAFMLGA* BPLPBPMEODA(::MFLJIEBFMOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKPCCAIANI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKLPHAFMLGA* (*)(::MFLJIEBFMOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKPCCAIANI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKPCCAIANI) == 0x10, "EOKPCCAIANI size mismatch");
UNITYSDK_DIAG_POP
