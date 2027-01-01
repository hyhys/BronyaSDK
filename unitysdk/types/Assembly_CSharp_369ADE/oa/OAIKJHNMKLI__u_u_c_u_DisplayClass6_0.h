#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE9D80)
#define OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xCDEA0A0)

namespace offsets {
struct OAIKJHNMKLI__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86629u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isLockedProp = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE9D80u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xCDEA0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAIKJHNMKLI__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 86629u;
#pragma pack(push, 1)
class OAIKJHNMKLI__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* isLockedProp; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDEA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAIKJHNMKLI__u_u_c_u_DisplayClass6_0) == 0x18, "OAIKJHNMKLI__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(OAIKJHNMKLI__u_u_c_u_DisplayClass6_0, isLockedProp) == 0x10, "OAIKJHNMKLI__u_u_c_u_DisplayClass6_0.isLockedProp offset mismatch");
UNITYSDK_DIAG_POP
