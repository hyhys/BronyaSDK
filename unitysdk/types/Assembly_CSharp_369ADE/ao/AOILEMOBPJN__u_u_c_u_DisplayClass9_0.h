#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17396A70)
#define AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0x17397E60)
#define AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0x17397EF0)

namespace offsets {
struct AOILEMOBPJN__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17396A70u;
    static constexpr ::std::uintptr_t kRva_u_u_DeploySwitchPlatformTrigger_b_u_0 = 0x17397E60u;
    static constexpr ::std::uintptr_t kRva_u_u_DeploySwitchPlatformTrigger_b_u_1 = 0x17397EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOILEMOBPJN__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 80405u;
#pragma pack(push, 1)
class AOILEMOBPJN__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::INMMPMDELKE* entity; // 0x10
    ::AOILEMOBPJN* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17396A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DeploySwitchPlatformTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_DeploySwitchPlatformTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17397E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeploySwitchPlatformTrigger>b__0"; using Fn = Fn_u_u_DeploySwitchPlatformTrigger_b_u_0; };
    ::System::Void u_u_DeploySwitchPlatformTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DeploySwitchPlatformTrigger_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_DeploySwitchPlatformTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17397EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeploySwitchPlatformTrigger>b__1"; using Fn = Fn_u_u_DeploySwitchPlatformTrigger_b_u_1; };
    ::System::Void u_u_DeploySwitchPlatformTrigger_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOILEMOBPJN_U_U_C_U_DISPLAYCLASS9_0_DEPLOYSWITCHPLATFORMTRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOILEMOBPJN__u_u_c_u_DisplayClass9_0) == 0x20, "AOILEMOBPJN__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(AOILEMOBPJN__u_u_c_u_DisplayClass9_0, entity) == 0x10, "AOILEMOBPJN__u_u_c_u_DisplayClass9_0.entity offset mismatch");
static_assert(offsetof(AOILEMOBPJN__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "AOILEMOBPJN__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
