#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA9C4D0)
#define CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_0_OFFSET UNITYSDK_OFFSET(0xEA9C720)
#define CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_1_OFFSET UNITYSDK_OFFSET(0xEA9C760)

namespace offsets {
struct CKCJOCJGHKC__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86894u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_plan = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA9C4D0u;
    static constexpr ::std::uintptr_t kRva_m_StartNewEngagementAsWholeSession_b_u_0 = 0xEA9C720u;
    static constexpr ::std::uintptr_t kRva_m_StartNewEngagementAsWholeSession_b_u_1 = 0xEA9C760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKCJOCJGHKC__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 86894u;
#pragma pack(push, 1)
class CKCJOCJGHKC__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::FOMDMAGLLNI* plan; // 0x10
    ::CKCJOCJGHKC* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA9C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartNewEngagementAsWholeSession_b_u_0 = ::System::Void (*)(void*, ::KLECENLPBJL*, const ::MethodInfo*);
    struct Hook_m_StartNewEngagementAsWholeSession_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA9C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartNewEngagementAsWholeSession>b__0"; using Fn = Fn_m_StartNewEngagementAsWholeSession_b_u_0; };
    ::System::Void m_StartNewEngagementAsWholeSession_b_u_0(::KLECENLPBJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLECENLPBJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartNewEngagementAsWholeSession_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartNewEngagementAsWholeSession_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA9C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartNewEngagementAsWholeSession>b__1"; using Fn = Fn_m_StartNewEngagementAsWholeSession_b_u_1; };
    ::System::Void m_StartNewEngagementAsWholeSession_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCJOCJGHKC_U_U_C_U_DISPLAYCLASS49_0_STARTNEWENGAGEMENTASWHOLESESSION_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKCJOCJGHKC__u_u_c_u_DisplayClass49_0) == 0x20, "CKCJOCJGHKC__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(CKCJOCJGHKC__u_u_c_u_DisplayClass49_0, plan) == 0x10, "CKCJOCJGHKC__u_u_c_u_DisplayClass49_0.plan offset mismatch");
static_assert(offsetof(CKCJOCJGHKC__u_u_c_u_DisplayClass49_0, u_u_4_u_this) == 0x18, "CKCJOCJGHKC__u_u_c_u_DisplayClass49_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
