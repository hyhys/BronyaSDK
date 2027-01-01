#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AABKJIJLLBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE43DC0)

namespace offsets {
struct AABKJIJLLBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45731u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE43DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AABKJIJLLBJ_TypeDefinitionIndex = 45731u;
#pragma pack(push, 1)
class AABKJIJLLBJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DABGOCJPFBI* (*)(::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE43DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DABGOCJPFBI* BPLPBPMEODA(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABKJIJLLBJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DABGOCJPFBI* (*)(::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABKJIJLLBJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AABKJIJLLBJ) == 0x10, "AABKJIJLLBJ size mismatch");
UNITYSDK_DIAG_POP
