#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC29EDA0)
#define KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0xC29EDB0)

namespace offsets {
struct KCCFIHECNHE__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29EDA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0xC29EDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCCFIHECNHE__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 51673u;
#pragma pack(push, 1)
class KCCFIHECNHE__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::APKEHKECEMJ* context; // 0x10
    ::KCCFIHECNHE* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC29EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::DEIPGFGBEMG* m_CreateStep_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CREATESTEP_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_U_U_C_U_DISPLAYCLASS16_0_CREATESTEP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCCFIHECNHE__u_u_c_u_DisplayClass16_0) == 0x20, "KCCFIHECNHE__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(KCCFIHECNHE__u_u_c_u_DisplayClass16_0, context) == 0x10, "KCCFIHECNHE__u_u_c_u_DisplayClass16_0.context offset mismatch");
static_assert(offsetof(KCCFIHECNHE__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x18, "KCCFIHECNHE__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
