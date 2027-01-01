#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF032240)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_STARTSEQUENCE_B_0_OFFSET UNITYSDK_OFFSET(0xF032500)

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76170u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onStageStarted = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF032240u;
    static constexpr ::std::uintptr_t kRva_m_StartSequence_b_u_0 = 0xF032500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 76170u;
#pragma pack(push, 1)
class PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onStageStarted; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF032240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartSequence_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*);
    struct Hook_m_StartSequence_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF032500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartSequence>b__0"; using Fn = Fn_m_StartSequence_b_u_0; };
    ::System::Void m_StartSequence_b_u_0(::RPG::Client::PlayVideoQTEStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_STARTSEQUENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_U_U_C_U_DISPLAYCLASS0_0_STARTSEQUENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0) == 0x18, "PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0, onStageStarted) == 0x10, "PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0.onStageStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
