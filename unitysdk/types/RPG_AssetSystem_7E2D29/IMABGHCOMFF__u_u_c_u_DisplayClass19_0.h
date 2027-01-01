#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4693D0)
#define IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CHECK_DUPLICATES_B_0_OFFSET UNITYSDK_OFFSET(0x1E4694E0)

namespace offsets {
struct IMABGHCOMFF__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_edges = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4693D0u;
    static constexpr ::std::uintptr_t kRva_u_u_check_duplicates_b_u_0 = 0x1E4694E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMABGHCOMFF__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 43138u;
#pragma pack(push, 1)
class IMABGHCOMFF__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::CIGLFKLHBGD>* edges; // 0x10
    ::IMABGHCOMFF* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4693D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_check_duplicates_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_check_duplicates_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E4694E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_check_duplicates>b__0"; using Fn = Fn_u_u_check_duplicates_b_u_0; };
    ::System::Int32 u_u_check_duplicates_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CHECK_DUPLICATES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_U_U_C_U_DISPLAYCLASS19_0_CHECK_DUPLICATES_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMABGHCOMFF__u_u_c_u_DisplayClass19_0) == 0x20, "IMABGHCOMFF__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(IMABGHCOMFF__u_u_c_u_DisplayClass19_0, edges) == 0x10, "IMABGHCOMFF__u_u_c_u_DisplayClass19_0.edges offset mismatch");
static_assert(offsetof(IMABGHCOMFF__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x18, "IMABGHCOMFF__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
