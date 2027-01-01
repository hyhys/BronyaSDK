#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E542400)
#define PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_GETTALENTPOINT_B_0_OFFSET UNITYSDK_OFFSET(0x1E542410)

namespace offsets {
struct PHCMIJEDENP__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E542400u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentPoint_b_u_0 = 0x1E542410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCMIJEDENP__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 43496u;
#pragma pack(push, 1)
class PHCMIJEDENP__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::UInt32 identifier; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E542400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalentPoint_b_u_0 = ::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*);
    struct Hook_m_GetTalentPoint_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E542410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTalentPoint>b__0"; using Fn = Fn_m_GetTalentPoint_b_u_0; };
    ::System::Boolean m_GetTalentPoint_b_u_0(::GMDIBFIGIEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_GETTALENTPOINT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_U_U_C_U_DISPLAYCLASS13_0_GETTALENTPOINT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCMIJEDENP__u_u_c_u_DisplayClass13_0) == 0x18, "PHCMIJEDENP__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(PHCMIJEDENP__u_u_c_u_DisplayClass13_0, identifier) == 0x10, "PHCMIJEDENP__u_u_c_u_DisplayClass13_0.identifier offset mismatch");
UNITYSDK_DIAG_POP
