#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B5220)
#define RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERGAMEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE3B5AB0)

namespace RPG::Client {
namespace offsets {
struct GameFlowManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameFlow = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B5220u;
    static constexpr ::std::uintptr_t kRva_m_EnterGameFlow_b_u_0 = 0xE3B5AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameFlowManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 66970u;
#pragma pack(push, 1)
class GameFlowManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BaseGameFlow* gameFlow; // 0x10
    ::Il2CppObject* promise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterGameFlow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterGameFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3B5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterGameFlow>b__0"; using Fn = Fn_m_EnterGameFlow_b_u_0; };
    ::System::Void m_EnterGameFlow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERGAMEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_U_U_C_U_DISPLAYCLASS8_0_ENTERGAMEFLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameFlowManager__u_u_c_u_DisplayClass8_0) == 0x20, "GameFlowManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(GameFlowManager__u_u_c_u_DisplayClass8_0, gameFlow) == 0x10, "GameFlowManager__u_u_c_u_DisplayClass8_0.gameFlow offset mismatch");
static_assert(offsetof(GameFlowManager__u_u_c_u_DisplayClass8_0, promise) == 0x18, "GameFlowManager__u_u_c_u_DisplayClass8_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
