#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHMLIAKEMMC_MLJHDMDHDOH_OFFSET UNITYSDK_OFFSET(0x174B94F0)

namespace offsets {
struct GHMLIAKEMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MLJHDMDHDOH = 0x174B94F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMLIAKEMMC_TypeDefinitionIndex = 77931u;
#pragma pack(push, 1)
class GHMLIAKEMMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MLJHDMDHDOH = ::BJBOCLCFBEO* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLJHDMDHDOH { static constexpr ::std::uintptr_t rva = 0x174B94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJHDMDHDOH"; using Fn = Fn_MLJHDMDHDOH; };
    static ::BJBOCLCFBEO* MLJHDMDHDOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLIAKEMMC_MLJHDMDHDOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJBOCLCFBEO* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLIAKEMMC_MLJHDMDHDOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMLIAKEMMC) == 0x10, "GHMLIAKEMMC size mismatch");
UNITYSDK_DIAG_POP
