#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBGKBGGBCBG_FJEMDBOOCHJ_OFFSET UNITYSDK_OFFSET(0x1E513E00)

namespace offsets {
struct EBGKBGGBCBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FJEMDBOOCHJ = 0x1E513E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBGKBGGBCBG_TypeDefinitionIndex = 43511u;
#pragma pack(push, 1)
class EBGKBGGBCBG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::EBGKBGGBCBG__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::EBGKBGGBCBG__u_u_c_u_DisplayClass0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FJEMDBOOCHJ = ::Il2CppObject* (*)(::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_FJEMDBOOCHJ { static constexpr ::std::uintptr_t rva = 0x1E513E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJEMDBOOCHJ"; using Fn = Fn_FJEMDBOOCHJ; };
    static ::Il2CppObject* FJEMDBOOCHJ(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGKBGGBCBG_FJEMDBOOCHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGKBGGBCBG_FJEMDBOOCHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBGKBGGBCBG) == 0x10, "EBGKBGGBCBG size mismatch");
UNITYSDK_DIAG_POP
