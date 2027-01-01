#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPNKGIEADHA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x20DF3F10)
#define BPNKGIEADHA_JBMGIFPFHCL_OFFSET UNITYSDK_OFFSET(0x20DF3FB0)

namespace offsets {
struct BPNKGIEADHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x20DF3F10u;
    static constexpr ::std::uintptr_t kRva_JBMGIFPFHCL = 0x20DF3FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPNKGIEADHA_TypeDefinitionIndex = 45866u;
#pragma pack(push, 1)
class BPNKGIEADHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPKLDCGAJGP = ::System::String* (*)(::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x20DF3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::System::String* FPKLDCGAJGP(::System::Linq::Expressions::LambdaExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNKGIEADHA_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNKGIEADHA_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBMGIFPFHCL = ::System::String* (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_JBMGIFPFHCL { static constexpr ::std::uintptr_t rva = 0x20DF3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMGIFPFHCL"; using Fn = Fn_JBMGIFPFHCL; };
    static ::System::String* JBMGIFPFHCL(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNKGIEADHA_JBMGIFPFHCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNKGIEADHA_JBMGIFPFHCL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPNKGIEADHA) == 0x10, "BPNKGIEADHA size mismatch");
UNITYSDK_DIAG_POP
