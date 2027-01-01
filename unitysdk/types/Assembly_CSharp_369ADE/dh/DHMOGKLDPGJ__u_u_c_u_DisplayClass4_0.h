#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109D1590)
#define DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CREATESINGLENPC_B_0_OFFSET UNITYSDK_OFFSET(0x109D1A20)

namespace offsets {
struct DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60423u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_defaultState = 0x18u;
    static constexpr ::std::size_t kField_npcID = 0x20u;
    static constexpr ::std::size_t kField_groupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D1590u;
    static constexpr ::std::uintptr_t kRva_m_CreateSingleNpc_b_u_0 = 0x109D1A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 60423u;
#pragma pack(push, 1)
class DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::DHMOGKLDPGJ* u_u_4_u_this; // 0x10
    ::System::String* defaultState; // 0x18
    ::System::UInt32 npcID; // 0x20
    ::System::UInt32 groupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSingleNpc_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSingleNpc_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109D1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSingleNpc>b__0"; using Fn = Fn_m_CreateSingleNpc_b_u_0; };
    ::System::Void m_CreateSingleNpc_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CREATESINGLENPC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_U_U_C_U_DISPLAYCLASS4_0_CREATESINGLENPC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0) == 0x28, "DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0, defaultState) == 0x18, "DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0.defaultState offset mismatch");
static_assert(offsetof(DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0, npcID) == 0x20, "DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0.npcID offset mismatch");
static_assert(offsetof(DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0, groupID) == 0x24, "DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
