#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA2EF0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_SETSTAGE_B_0_OFFSET UNITYSDK_OFFSET(0xDCA3A50)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA2EF0u;
    static constexpr ::std::uintptr_t kRva_m_SetStage_b_u_0 = 0xDCA3A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 79793u;
#pragma pack(push, 1)
class ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* anchor; // 0x10
    ::RPG::Client::ChenLingBattle::ChenLingUI3DEntranceView* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetStage_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_SetStage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDCA3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetStage>b__0"; using Fn = Fn_m_SetStage_b_u_0; };
    ::System::Void m_SetStage_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_SETSTAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_U_U_C_U_DISPLAYCLASS0_0_SETSTAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0) == 0x20, "ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0, anchor) == 0x10, "ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0.anchor offset mismatch");
static_assert(offsetof(ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
