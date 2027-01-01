#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDLFDADDKMC_FAEDGAPIKFM_OFFSET UNITYSDK_OFFSET(0x1742C000)

namespace offsets {
struct GDLFDADDKMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FAEDGAPIKFM = 0x1742C000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLFDADDKMC_TypeDefinitionIndex = 51896u;
#pragma pack(push, 1)
class GDLFDADDKMC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0_1 = ::GDLFDADDKMC__u_u_c_u_DisplayClass1_0_1;
    using u_u_c_u_DisplayClass3_0_1 = ::GDLFDADDKMC__u_u_c_u_DisplayClass3_0_1;
    using u_u_c_u_DisplayClass5_0_1 = ::GDLFDADDKMC__u_u_c_u_DisplayClass5_0_1;
    using u_u_c_u_DisplayClass6_0_1 = ::GDLFDADDKMC__u_u_c_u_DisplayClass6_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FAEDGAPIKFM = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FAEDGAPIKFM { static constexpr ::std::uintptr_t rva = 0x1742C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEDGAPIKFM"; using Fn = Fn_FAEDGAPIKFM; };
    static ::System::Int32 FAEDGAPIKFM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLFDADDKMC_FAEDGAPIKFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLFDADDKMC_FAEDGAPIKFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLFDADDKMC) == 0x10, "GDLFDADDKMC size mismatch");
UNITYSDK_DIAG_POP
