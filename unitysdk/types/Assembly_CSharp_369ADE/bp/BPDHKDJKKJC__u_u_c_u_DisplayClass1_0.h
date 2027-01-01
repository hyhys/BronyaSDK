#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD158830)
#define BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xD158D10)

namespace offsets {
struct BPDHKDJKKJC__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58028u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainMissionIDList = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD158830u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xD158D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDHKDJKKJC__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 58028u;
#pragma pack(push, 1)
class BPDHKDJKKJC__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* mainMissionIDList; // 0x10
    ::BPDHKDJKKJC* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD158830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD158D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDHKDJKKJC__u_u_c_u_DisplayClass1_0) == 0x20, "BPDHKDJKKJC__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(BPDHKDJKKJC__u_u_c_u_DisplayClass1_0, mainMissionIDList) == 0x10, "BPDHKDJKKJC__u_u_c_u_DisplayClass1_0.mainMissionIDList offset mismatch");
static_assert(offsetof(BPDHKDJKKJC__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "BPDHKDJKKJC__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
