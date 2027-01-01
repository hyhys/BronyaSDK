#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHCDMOPHOOH_CHIKMEOMFBE_OFFSET UNITYSDK_OFFSET(0xC23E2B0)

namespace offsets {
struct BHCDMOPHOOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CHIKMEOMFBE = 0xC23E2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHCDMOPHOOH_TypeDefinitionIndex = 63681u;
#pragma pack(push, 1)
class BHCDMOPHOOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHIKMEOMFBE = ::LIGHCKCMMAD* (*)(::NLJMEMAMJLC*, const ::MethodInfo*);
    struct Hook_CHIKMEOMFBE { static constexpr ::std::uintptr_t rva = 0xC23E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIKMEOMFBE"; using Fn = Fn_CHIKMEOMFBE; };
    static ::LIGHCKCMMAD* CHIKMEOMFBE(::NLJMEMAMJLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCDMOPHOOH_CHIKMEOMFBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(::NLJMEMAMJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCDMOPHOOH_CHIKMEOMFBE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHCDMOPHOOH) == 0x10, "BHCDMOPHOOH size mismatch");
UNITYSDK_DIAG_POP
