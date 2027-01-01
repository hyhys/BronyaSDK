#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC1C80)
#define EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_ADDCHANGECYCLEHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0x16EC1F30)

namespace offsets {
struct EIHNABCCIIJ__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handler = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC1C80u;
    static constexpr ::std::uintptr_t kRva_m_AddChangeCycleHandler_b_u_0 = 0x16EC1F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIHNABCCIIJ__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 78409u;
#pragma pack(push, 1)
class EIHNABCCIIJ__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* handler; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddChangeCycleHandler_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::PBLPDPEOBCB*, const ::MethodInfo*);
    struct Hook_m_AddChangeCycleHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16EC1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddChangeCycleHandler>b__0"; using Fn = Fn_m_AddChangeCycleHandler_b_u_0; };
    ::System::Void m_AddChangeCycleHandler_b_u_0(::System::UInt16 a1, ::PBLPDPEOBCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_ADDCHANGECYCLEHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::PBLPDPEOBCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIHNABCCIIJ_U_U_C_U_DISPLAYCLASS10_0_ADDCHANGECYCLEHANDLER_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIHNABCCIIJ__u_u_c_u_DisplayClass10_0) == 0x18, "EIHNABCCIIJ__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EIHNABCCIIJ__u_u_c_u_DisplayClass10_0, handler) == 0x10, "EIHNABCCIIJ__u_u_c_u_DisplayClass10_0.handler offset mismatch");
UNITYSDK_DIAG_POP
