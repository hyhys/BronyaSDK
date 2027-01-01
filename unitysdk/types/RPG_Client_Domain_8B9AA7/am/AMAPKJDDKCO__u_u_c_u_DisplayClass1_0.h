#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E504130)
#define AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_GETUNLOCKEDTALENTPATH_B_0_OFFSET UNITYSDK_OFFSET(0x1E504140)

namespace offsets {
struct AMAPKJDDKCO__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43526u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_queryMissionService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E504130u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedTalentPath_b_u_0 = 0x1E504140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAPKJDDKCO__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 43526u;
#pragma pack(push, 1)
class AMAPKJDDKCO__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::CBCJHEDMHOK* queryMissionService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E504130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockedTalentPath_b_u_0 = ::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedTalentPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E504140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedTalentPath>b__0"; using Fn = Fn_m_GetUnlockedTalentPath_b_u_0; };
    ::System::Boolean m_GetUnlockedTalentPath_b_u_0(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_GETUNLOCKEDTALENTPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAPKJDDKCO_U_U_C_U_DISPLAYCLASS1_0_GETUNLOCKEDTALENTPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAPKJDDKCO__u_u_c_u_DisplayClass1_0) == 0x18, "AMAPKJDDKCO__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(AMAPKJDDKCO__u_u_c_u_DisplayClass1_0, queryMissionService) == 0x10, "AMAPKJDDKCO__u_u_c_u_DisplayClass1_0.queryMissionService offset mismatch");
UNITYSDK_DIAG_POP
