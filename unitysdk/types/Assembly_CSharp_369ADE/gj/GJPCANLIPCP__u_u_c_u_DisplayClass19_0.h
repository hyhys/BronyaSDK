#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1751DDB0)
#define GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_AREALLSTORYLEVELSCOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0x1751E5D0)

namespace offsets {
struct GJPCANLIPCP__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751DDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_AreAllStoryLevelsCompleted_b_u_0 = 0x1751E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPCANLIPCP__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 86085u;
#pragma pack(push, 1)
class GJPCANLIPCP__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::BOGALJJMKCM* state; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AreAllStoryLevelsCompleted_b_u_0 = ::System::Boolean (*)(void*, ::DCMMECFNOGI*, const ::MethodInfo*);
    struct Hook_u_u_AreAllStoryLevelsCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1751E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AreAllStoryLevelsCompleted>b__0"; using Fn = Fn_u_u_AreAllStoryLevelsCompleted_b_u_0; };
    ::System::Boolean u_u_AreAllStoryLevelsCompleted_b_u_0(::DCMMECFNOGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_AREALLSTORYLEVELSCOMPLETED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCMMECFNOGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_U_U_C_U_DISPLAYCLASS19_0_AREALLSTORYLEVELSCOMPLETED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPCANLIPCP__u_u_c_u_DisplayClass19_0) == 0x18, "GJPCANLIPCP__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(GJPCANLIPCP__u_u_c_u_DisplayClass19_0, state) == 0x10, "GJPCANLIPCP__u_u_c_u_DisplayClass19_0.state offset mismatch");
UNITYSDK_DIAG_POP
