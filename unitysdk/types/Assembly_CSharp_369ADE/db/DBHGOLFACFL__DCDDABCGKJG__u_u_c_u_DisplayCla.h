#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D4F60)
#define DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xF5D5010)

namespace offsets {
struct DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_special = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D4F60u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xF5D5010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 84125u;
#pragma pack(push, 1)
class DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::KNHCNPDALBB* special; // 0x10
    ::DBHGOLFACFL__DCDDABCGKJG* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::FKKIAHNJCBC* (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5D5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::FKKIAHNJCBC* m_Create_b_u_0(::KNHCNPDALBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKKIAHNJCBC* (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_DCDDABCGKJG_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0) == 0x20, "DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0, special) == 0x10, "DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0.special offset mismatch");
static_assert(offsetof(DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
