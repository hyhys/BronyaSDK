#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E9940)
#define LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_FOREACHPETID_B_0_OFFSET UNITYSDK_OFFSET(0xC7E9B30)

namespace offsets {
struct LPCLKDJLGKC__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E9940u;
    static constexpr ::std::uintptr_t kRva_m_ForeachPetId_b_u_0 = 0xC7E9B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCLKDJLGKC__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79241u;
#pragma pack(push, 1)
class LPCLKDJLGKC__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForeachPetId_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ForeachPetId_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7E9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForeachPetId>b__0"; using Fn = Fn_m_ForeachPetId_b_u_0; };
    ::System::Boolean m_ForeachPetId_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_FOREACHPETID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_U_U_C_U_DISPLAYCLASS3_0_FOREACHPETID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCLKDJLGKC__u_u_c_u_DisplayClass3_0) == 0x18, "LPCLKDJLGKC__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LPCLKDJLGKC__u_u_c_u_DisplayClass3_0, action) == 0x10, "LPCLKDJLGKC__u_u_c_u_DisplayClass3_0.action offset mismatch");
UNITYSDK_DIAG_POP
