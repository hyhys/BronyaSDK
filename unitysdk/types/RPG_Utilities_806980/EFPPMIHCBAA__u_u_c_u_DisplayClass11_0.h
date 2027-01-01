#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20D86370)
#define EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_GETACTION_B_0_OFFSET UNITYSDK_OFFSET(0x20D866B0)

namespace offsets {
struct EFPPMIHCBAA__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36985u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D86370u;
    static constexpr ::std::uintptr_t kRva_m_GetAction_b_u_0 = 0x20D866B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFPPMIHCBAA__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 36985u;
#pragma pack(push, 1)
class EFPPMIHCBAA__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Action* action; // 0x10
    ::EFPPMIHCBAA* u_u_4_u_this; // 0x18
    ::System::Int32 id; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D86370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAction_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20D866B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAction>b__0"; using Fn = Fn_m_GetAction_b_u_0; };
    ::System::Void m_GetAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_GETACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_U_U_C_U_DISPLAYCLASS11_0_GETACTION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFPPMIHCBAA__u_u_c_u_DisplayClass11_0) == 0x28, "EFPPMIHCBAA__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(EFPPMIHCBAA__u_u_c_u_DisplayClass11_0, action) == 0x10, "EFPPMIHCBAA__u_u_c_u_DisplayClass11_0.action offset mismatch");
static_assert(offsetof(EFPPMIHCBAA__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "EFPPMIHCBAA__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EFPPMIHCBAA__u_u_c_u_DisplayClass11_0, id) == 0x20, "EFPPMIHCBAA__u_u_c_u_DisplayClass11_0.id offset mismatch");
UNITYSDK_DIAG_POP
