#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMGKNMGCEDD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE15EB0)

namespace offsets {
struct BMGKNMGCEDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE15EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMGKNMGCEDD_TypeDefinitionIndex = 88502u;
#pragma pack(push, 1)
class BMGKNMGCEDD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::HNMPDFBGEFH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE15EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HNMPDFBGEFH* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGKNMGCEDD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNMPDFBGEFH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGKNMGCEDD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMGKNMGCEDD) == 0x10, "BMGKNMGCEDD size mismatch");
UNITYSDK_DIAG_POP
