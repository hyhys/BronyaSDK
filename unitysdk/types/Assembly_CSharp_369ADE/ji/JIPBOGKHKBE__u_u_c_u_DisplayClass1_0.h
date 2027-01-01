#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A270)
#define JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_EXECUTEPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xC10A280)

namespace offsets {
struct JIPBOGKHKBE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82415u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_services = 0x10u;
    static constexpr ::std::size_t kField_eventParam = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A270u;
    static constexpr ::std::uintptr_t kRva_m_ExecutePerformance_b_u_0 = 0xC10A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIPBOGKHKBE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 82415u;
#pragma pack(push, 1)
class JIPBOGKHKBE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::JBACCAGFHON* services; // 0x10
    ::DBEILICHGCG* eventParam; // 0x18
    ::JIPBOGKHKBE* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecutePerformance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecutePerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC10A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecutePerformance>b__0"; using Fn = Fn_m_ExecutePerformance_b_u_0; };
    ::System::Void m_ExecutePerformance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_EXECUTEPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPBOGKHKBE_U_U_C_U_DISPLAYCLASS1_0_EXECUTEPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIPBOGKHKBE__u_u_c_u_DisplayClass1_0) == 0x28, "JIPBOGKHKBE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JIPBOGKHKBE__u_u_c_u_DisplayClass1_0, services) == 0x10, "JIPBOGKHKBE__u_u_c_u_DisplayClass1_0.services offset mismatch");
static_assert(offsetof(JIPBOGKHKBE__u_u_c_u_DisplayClass1_0, eventParam) == 0x18, "JIPBOGKHKBE__u_u_c_u_DisplayClass1_0.eventParam offset mismatch");
static_assert(offsetof(JIPBOGKHKBE__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x20, "JIPBOGKHKBE__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
