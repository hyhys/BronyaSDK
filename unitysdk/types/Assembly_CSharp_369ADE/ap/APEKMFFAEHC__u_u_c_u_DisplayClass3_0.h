#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1767EA10)
#define APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_FOLD_B_0_OFFSET UNITYSDK_OFFSET(0x1767EA60)

namespace offsets {
struct APEKMFFAEHC__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68270u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tag = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767EA10u;
    static constexpr ::std::uintptr_t kRva_m_Fold_b_u_0 = 0x1767EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APEKMFFAEHC__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 68270u;
#pragma pack(push, 1)
class APEKMFFAEHC__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* tag; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Fold_b_u_0 = ::System::Boolean (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_m_Fold_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1767EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Fold>b__0"; using Fn = Fn_m_Fold_b_u_0; };
    ::System::Boolean m_Fold_b_u_0(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_FOLD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_U_U_C_U_DISPLAYCLASS3_0_FOLD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APEKMFFAEHC__u_u_c_u_DisplayClass3_0) == 0x18, "APEKMFFAEHC__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(APEKMFFAEHC__u_u_c_u_DisplayClass3_0, tag) == 0x10, "APEKMFFAEHC__u_u_c_u_DisplayClass3_0.tag offset mismatch");
UNITYSDK_DIAG_POP
