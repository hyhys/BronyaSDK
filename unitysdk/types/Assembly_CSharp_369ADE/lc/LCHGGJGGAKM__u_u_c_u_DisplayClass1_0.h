#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F0E10)
#define LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_SUBSCRIBEANYITEMQUANTITYCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xC5F1060)

namespace offsets {
struct LCHGGJGGAKM__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68801u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_observer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F0E10u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeAnyItemQuantityChange_b_u_0 = 0xC5F1060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCHGGJGGAKM__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68801u;
#pragma pack(push, 1)
class LCHGGJGGAKM__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Action* observer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeAnyItemQuantityChange_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SubscribeAnyItemQuantityChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5F1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeAnyItemQuantityChange>b__0"; using Fn = Fn_m_SubscribeAnyItemQuantityChange_b_u_0; };
    ::System::Void m_SubscribeAnyItemQuantityChange_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_SUBSCRIBEANYITEMQUANTITYCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_U_U_C_U_DISPLAYCLASS1_0_SUBSCRIBEANYITEMQUANTITYCHANGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCHGGJGGAKM__u_u_c_u_DisplayClass1_0) == 0x18, "LCHGGJGGAKM__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LCHGGJGGAKM__u_u_c_u_DisplayClass1_0, observer) == 0x10, "LCHGGJGGAKM__u_u_c_u_DisplayClass1_0.observer offset mismatch");
UNITYSDK_DIAG_POP
