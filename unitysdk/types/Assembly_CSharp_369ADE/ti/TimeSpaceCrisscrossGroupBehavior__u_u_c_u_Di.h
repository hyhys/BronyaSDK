#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6F1B40)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_ASYNCINITIRIRENDERER_B_0_OFFSET UNITYSDK_OFFSET(0xF6FB420)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73383u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_workID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6F1B40u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncInitIRIRenderer_b_u_0 = 0xF6FB420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 73383u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TimeSpaceCrisscrossGroupBehavior* u_u_4_u_this; // 0x10
    ::System::Int32 workID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6F1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncInitIRIRenderer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncInitIRIRenderer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6FB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncInitIRIRenderer>b__0"; using Fn = Fn_u_u_AsyncInitIRIRenderer_b_u_0; };
    ::System::Void u_u_AsyncInitIRIRenderer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_ASYNCINITIRIRENDERER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS0_0_ASYNCINITIRIRENDERER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0) == 0x20, "TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0, workID) == 0x18, "TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass0_0.workID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
