#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6CD0)
#define JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_ONWAITMOVEPIECEREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0xC1A6E80)

namespace offsets {
struct JNLFJMBAKKA__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84225u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A6CD0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnWaitMovePieceRequest_b_u_0 = 0xC1A6E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLFJMBAKKA__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 84225u;
#pragma pack(push, 1)
class JNLFJMBAKKA__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::JNLFJMBAKKA__OFJILAALDAM* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnWaitMovePieceRequest_b_u_0 = ::System::Boolean (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_OnWaitMovePieceRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1A6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnWaitMovePieceRequest>b__0"; using Fn = Fn_u_u_OnWaitMovePieceRequest_b_u_0; };
    ::System::Boolean u_u_OnWaitMovePieceRequest_b_u_0(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_ONWAITMOVEPIECEREQUEST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_U_U_C_U_DISPLAYCLASS16_0_ONWAITMOVEPIECEREQUEST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLFJMBAKKA__u_u_c_u_DisplayClass16_0) == 0x18, "JNLFJMBAKKA__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(JNLFJMBAKKA__u_u_c_u_DisplayClass16_0, message) == 0x10, "JNLFJMBAKKA__u_u_c_u_DisplayClass16_0.message offset mismatch");
UNITYSDK_DIAG_POP
