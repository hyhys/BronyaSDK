#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01F00)
#define EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_SETFOLLOW_B_0_OFFSET UNITYSDK_OFFSET(0x16F02810)

namespace offsets {
struct EKAOMMDILDD__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74736u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_follow = 0x18u;
    static constexpr ::std::size_t kField_entity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F01F00u;
    static constexpr ::std::uintptr_t kRva_m_SetFollow_b_u_0 = 0x16F02810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKAOMMDILDD__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 74736u;
#pragma pack(push, 1)
class EKAOMMDILDD__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::EKAOMMDILDD* u_u_4_u_this; // 0x10
    ::FOPJIACKHCC* follow; // 0x18
    ::RPG::GameCore::GameEntity* entity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F01F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFollow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetFollow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F02810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetFollow>b__0"; using Fn = Fn_m_SetFollow_b_u_0; };
    ::System::Void m_SetFollow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_SETFOLLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKAOMMDILDD_U_U_C_U_DISPLAYCLASS3_0_SETFOLLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKAOMMDILDD__u_u_c_u_DisplayClass3_0) == 0x28, "EKAOMMDILDD__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(EKAOMMDILDD__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "EKAOMMDILDD__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EKAOMMDILDD__u_u_c_u_DisplayClass3_0, follow) == 0x18, "EKAOMMDILDD__u_u_c_u_DisplayClass3_0.follow offset mismatch");
static_assert(offsetof(EKAOMMDILDD__u_u_c_u_DisplayClass3_0, entity) == 0x20, "EKAOMMDILDD__u_u_c_u_DisplayClass3_0.entity offset mismatch");
UNITYSDK_DIAG_POP
