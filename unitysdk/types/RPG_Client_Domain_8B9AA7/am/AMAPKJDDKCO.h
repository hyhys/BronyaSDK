#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMAPKJDDKCO_BFCFPLCLCIG_OFFSET UNITYSDK_OFFSET(0x1E503E70)
#define AMAPKJDDKCO_NNLJPBMDOGC_OFFSET UNITYSDK_OFFSET(0x1E503F40)

namespace offsets {
struct AMAPKJDDKCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BFCFPLCLCIG = 0x1E503E70u;
    static constexpr ::std::uintptr_t kRva_NNLJPBMDOGC = 0x1E503F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAPKJDDKCO_TypeDefinitionIndex = 43525u;
#pragma pack(push, 1)
class AMAPKJDDKCO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::AMAPKJDDKCO__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BFCFPLCLCIG = ::System::Boolean (*)(::PHCMIJEDENP*, ::CBCJHEDMHOK*, const ::MethodInfo*);
    struct Hook_BFCFPLCLCIG { static constexpr ::std::uintptr_t rva = 0x1E503E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCFPLCLCIG"; using Fn = Fn_BFCFPLCLCIG; };
    static ::System::Boolean BFCFPLCLCIG(::PHCMIJEDENP* a1, ::CBCJHEDMHOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAPKJDDKCO_BFCFPLCLCIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PHCMIJEDENP*, ::CBCJHEDMHOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAPKJDDKCO_BFCFPLCLCIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNLJPBMDOGC = ::Il2CppObject* (*)(::MLEMMDNMHCG*, ::CBCJHEDMHOK*, const ::MethodInfo*);
    struct Hook_NNLJPBMDOGC { static constexpr ::std::uintptr_t rva = 0x1E503F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLJPBMDOGC"; using Fn = Fn_NNLJPBMDOGC; };
    static ::Il2CppObject* NNLJPBMDOGC(::MLEMMDNMHCG* a1, ::CBCJHEDMHOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAPKJDDKCO_NNLJPBMDOGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MLEMMDNMHCG*, ::CBCJHEDMHOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAPKJDDKCO_NNLJPBMDOGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAPKJDDKCO) == 0x10, "AMAPKJDDKCO size mismatch");
UNITYSDK_DIAG_POP
