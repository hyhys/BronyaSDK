#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B5BD0)
#define LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_ADDDYNAMICTARGETALIASLIST_B_0_OFFSET UNITYSDK_OFFSET(0xC5B6B40)

namespace offsets {
struct LBAMHOLCOJE__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58882u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aliasConfigPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B5BD0u;
    static constexpr ::std::uintptr_t kRva_m_AddDynamicTargetAliasList_b_u_0 = 0xC5B6B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAMHOLCOJE__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 58882u;
#pragma pack(push, 1)
class LBAMHOLCOJE__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* aliasConfigPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddDynamicTargetAliasList_b_u_0 = ::System::Boolean (*)(void*, ::LBAMHOLCOJE__NAKJOLHEIBK*, const ::MethodInfo*);
    struct Hook_m_AddDynamicTargetAliasList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5B6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddDynamicTargetAliasList>b__0"; using Fn = Fn_m_AddDynamicTargetAliasList_b_u_0; };
    ::System::Boolean m_AddDynamicTargetAliasList_b_u_0(::LBAMHOLCOJE__NAKJOLHEIBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_ADDDYNAMICTARGETALIASLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBAMHOLCOJE__NAKJOLHEIBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_U_U_C_U_DISPLAYCLASS3_0_ADDDYNAMICTARGETALIASLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAMHOLCOJE__u_u_c_u_DisplayClass3_0) == 0x18, "LBAMHOLCOJE__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LBAMHOLCOJE__u_u_c_u_DisplayClass3_0, aliasConfigPath) == 0x10, "LBAMHOLCOJE__u_u_c_u_DisplayClass3_0.aliasConfigPath offset mismatch");
UNITYSDK_DIAG_POP
