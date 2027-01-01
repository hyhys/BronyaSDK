#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F630)
#define LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CREATE_B_3_OFFSET UNITYSDK_OFFSET(0xC61F7A0)

namespace offsets {
struct LDLOBKKICLF__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88028u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shieldBroken = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61F630u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3 = 0xC61F7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLOBKKICLF__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 88028u;
#pragma pack(push, 1)
class LDLOBKKICLF__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* shieldBroken; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_3 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC61F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3"; using Fn = Fn_m_Create_b_u_3; };
    ::Il2CppObject* m_Create_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CREATE_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_0_CREATE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLOBKKICLF__u_u_c_u_DisplayClass44_0) == 0x18, "LDLOBKKICLF__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(LDLOBKKICLF__u_u_c_u_DisplayClass44_0, shieldBroken) == 0x10, "LDLOBKKICLF__u_u_c_u_DisplayClass44_0.shieldBroken offset mismatch");
UNITYSDK_DIAG_POP
