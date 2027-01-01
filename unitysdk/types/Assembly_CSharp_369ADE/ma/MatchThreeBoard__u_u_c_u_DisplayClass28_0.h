#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE99A510)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_0_OFFSET UNITYSDK_OFFSET(0xE9A2960)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_1_OFFSET UNITYSDK_OFFSET(0xE9A2980)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_effect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE99A510u;
    static constexpr ::std::uintptr_t kRva_m_DoFlyEffectFromSkillToProp_b_u_0 = 0xE9A2960u;
    static constexpr ::std::uintptr_t kRva_m_DoFlyEffectFromSkillToProp_b_u_1 = 0xE9A2980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoard__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 69034u;
#pragma pack(push, 1)
class MatchThreeBoard__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::RPG::Client::MatchThreeBoard* u_u_4_u_this; // 0x18
    ::RPG::Client::MatchThreeFlashEffect* effect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE99A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoFlyEffectFromSkillToProp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoFlyEffectFromSkillToProp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9A2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoFlyEffectFromSkillToProp>b__0"; using Fn = Fn_m_DoFlyEffectFromSkillToProp_b_u_0; };
    ::System::Void m_DoFlyEffectFromSkillToProp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoFlyEffectFromSkillToProp_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoFlyEffectFromSkillToProp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE9A2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoFlyEffectFromSkillToProp>b__1"; using Fn = Fn_m_DoFlyEffectFromSkillToProp_b_u_1; };
    ::System::Void m_DoFlyEffectFromSkillToProp_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS28_0_DOFLYEFFECTFROMSKILLTOPROP_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoard__u_u_c_u_DisplayClass28_0) == 0x28, "MatchThreeBoard__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass28_0, onFinish) == 0x10, "MatchThreeBoard__u_u_c_u_DisplayClass28_0.onFinish offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass28_0, u_u_4_u_this) == 0x18, "MatchThreeBoard__u_u_c_u_DisplayClass28_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass28_0, effect) == 0x20, "MatchThreeBoard__u_u_c_u_DisplayClass28_0.effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
