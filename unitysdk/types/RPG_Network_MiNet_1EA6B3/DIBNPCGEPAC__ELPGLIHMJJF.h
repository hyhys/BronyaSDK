#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBNPCGEPAC_ELPGLIHMJJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE536C0)

namespace offsets {
struct DIBNPCGEPAC__ELPGLIHMJJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE536C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__ELPGLIHMJJF_TypeDefinitionIndex = 45743u;
#pragma pack(push, 1)
class DIBNPCGEPAC__ELPGLIHMJJF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DIBNPCGEPAC__MNALIAPIDIK* (*)(::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE536C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DIBNPCGEPAC__MNALIAPIDIK* BPLPBPMEODA(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_ELPGLIHMJJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNPCGEPAC__MNALIAPIDIK* (*)(::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_ELPGLIHMJJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__ELPGLIHMJJF) == 0x10, "DIBNPCGEPAC__ELPGLIHMJJF size mismatch");
UNITYSDK_DIAG_POP
