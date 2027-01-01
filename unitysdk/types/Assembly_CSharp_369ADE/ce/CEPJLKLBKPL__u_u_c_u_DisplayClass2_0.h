#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64B20)
#define CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_0_OFFSET UNITYSDK_OFFSET(0xDD64CF0)
#define CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_1_OFFSET UNITYSDK_OFFSET(0xDD64D80)

namespace offsets {
struct CEPJLKLBKPL__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64B20u;
    static constexpr ::std::uintptr_t kRva_m_ForeachPetIdentifier_b_u_0 = 0xDD64CF0u;
    static constexpr ::std::uintptr_t kRva_m_ForeachPetIdentifier_b_u_1 = 0xDD64D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPJLKLBKPL__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 79247u;
#pragma pack(push, 1)
class CEPJLKLBKPL__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForeachPetIdentifier_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ForeachPetIdentifier_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD64CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForeachPetIdentifier>b__0"; using Fn = Fn_m_ForeachPetIdentifier_b_u_0; };
    ::System::Void m_ForeachPetIdentifier_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForeachPetIdentifier_b_u_1 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ForeachPetIdentifier_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDD64D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForeachPetIdentifier>b__1"; using Fn = Fn_m_ForeachPetIdentifier_b_u_1; };
    ::System::Void m_ForeachPetIdentifier_b_u_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS2_0_FOREACHPETIDENTIFIER_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPJLKLBKPL__u_u_c_u_DisplayClass2_0) == 0x18, "CEPJLKLBKPL__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(CEPJLKLBKPL__u_u_c_u_DisplayClass2_0, action) == 0x10, "CEPJLKLBKPL__u_u_c_u_DisplayClass2_0.action offset mismatch");
UNITYSDK_DIAG_POP
