#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPFPGLPKPBH_DADOEECKJIE_OFFSET UNITYSDK_OFFSET(0xBF276A0)

namespace offsets {
struct IPFPGLPKPBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DADOEECKJIE = 0xBF276A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFPGLPKPBH_TypeDefinitionIndex = 87821u;
#pragma pack(push, 1)
class IPFPGLPKPBH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::IPFPGLPKPBH__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DADOEECKJIE = ::Il2CppObject* (*)(::Il2CppObject*, ::LCGCPCJANGK*, const ::MethodInfo*);
    struct Hook_DADOEECKJIE { static constexpr ::std::uintptr_t rva = 0xBF276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADOEECKJIE"; using Fn = Fn_DADOEECKJIE; };
    static ::Il2CppObject* DADOEECKJIE(::Il2CppObject* a1, ::LCGCPCJANGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFPGLPKPBH_DADOEECKJIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::LCGCPCJANGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFPGLPKPBH_DADOEECKJIE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFPGLPKPBH) == 0x10, "IPFPGLPKPBH size mismatch");
UNITYSDK_DIAG_POP
