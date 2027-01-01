#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E535000)
#define MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_GETTALENTPATH_B_0_OFFSET UNITYSDK_OFFSET(0x1E5375D0)

namespace offsets {
struct MLEMMDNMHCG__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E535000u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentPath_b_u_0 = 0x1E5375D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLEMMDNMHCG__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 43501u;
#pragma pack(push, 1)
class MLEMMDNMHCG__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 identifier; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E535000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalentPath_b_u_0 = ::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_m_GetTalentPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E5375D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTalentPath>b__0"; using Fn = Fn_m_GetTalentPath_b_u_0; };
    ::System::Boolean m_GetTalentPath_b_u_0(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_GETTALENTPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS5_0_GETTALENTPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLEMMDNMHCG__u_u_c_u_DisplayClass5_0) == 0x18, "MLEMMDNMHCG__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(MLEMMDNMHCG__u_u_c_u_DisplayClass5_0, identifier) == 0x10, "MLEMMDNMHCG__u_u_c_u_DisplayClass5_0.identifier offset mismatch");
UNITYSDK_DIAG_POP
