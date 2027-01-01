#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC968270)
#define MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_ADDORSTACKBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xC968BC0)

namespace offsets {
struct MGOOJPHKFMF__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffToAdd = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC968270u;
    static constexpr ::std::uintptr_t kRva_m_AddOrStackBuff_b_u_0 = 0xC968BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGOOJPHKFMF__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 82120u;
#pragma pack(push, 1)
class MGOOJPHKFMF__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::LKFPICOFNDF* buffToAdd; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC968270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddOrStackBuff_b_u_0 = ::System::Boolean (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_m_AddOrStackBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC968BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddOrStackBuff>b__0"; using Fn = Fn_m_AddOrStackBuff_b_u_0; };
    ::System::Boolean m_AddOrStackBuff_b_u_0(::LKFPICOFNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_ADDORSTACKBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS4_0_ADDORSTACKBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGOOJPHKFMF__u_u_c_u_DisplayClass4_0) == 0x18, "MGOOJPHKFMF__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(MGOOJPHKFMF__u_u_c_u_DisplayClass4_0, buffToAdd) == 0x10, "MGOOJPHKFMF__u_u_c_u_DisplayClass4_0.buffToAdd offset mismatch");
UNITYSDK_DIAG_POP
