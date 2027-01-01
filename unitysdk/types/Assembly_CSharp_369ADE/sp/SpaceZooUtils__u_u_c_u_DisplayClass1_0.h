#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF51DB50)
#define RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_SHOWSPACEZOOCATTERYPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xF521B60)

namespace RPG::Client {
namespace offsets {
struct SpaceZooUtils__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF51DB50u;
    static constexpr ::std::uintptr_t kRva_m_ShowSpaceZooCatteryPage_b_u_0 = 0xF521B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooUtils__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 71126u;
#pragma pack(push, 1)
class SpaceZooUtils__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF51DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowSpaceZooCatteryPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowSpaceZooCatteryPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF521B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowSpaceZooCatteryPage>b__0"; using Fn = Fn_m_ShowSpaceZooCatteryPage_b_u_0; };
    ::System::Void m_ShowSpaceZooCatteryPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_SHOWSPACEZOOCATTERYPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_U_U_C_U_DISPLAYCLASS1_0_SHOWSPACEZOOCATTERYPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooUtils__u_u_c_u_DisplayClass1_0) == 0x20, "SpaceZooUtils__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(SpaceZooUtils__u_u_c_u_DisplayClass1_0, callback) == 0x10, "SpaceZooUtils__u_u_c_u_DisplayClass1_0.callback offset mismatch");
static_assert(offsetof(SpaceZooUtils__u_u_c_u_DisplayClass1_0, index) == 0x18, "SpaceZooUtils__u_u_c_u_DisplayClass1_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
