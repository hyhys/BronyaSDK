#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBinding.h"

#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0x178C50D0)
#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_PLAYTIMELINE_B_1_OFFSET UNITYSDK_OFFSET(0x178C8400)

namespace offsets {
struct HPPNAAGGAMP__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50391u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playableBinding = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C50D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayTimeline_b_u_1 = 0x178C8400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPNAAGGAMP__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 50391u;
#pragma pack(push, 1)
class HPPNAAGGAMP__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::UnityEngine::Playables::PlayableBinding playableBinding; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTimeline_b_u_1 = ::System::Boolean (*)(void*, ::EKAFJOGBCFA*, const ::MethodInfo*);
    struct Hook_m_PlayTimeline_b_u_1 { static constexpr ::std::uintptr_t rva = 0x178C8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTimeline>b__1"; using Fn = Fn_m_PlayTimeline_b_u_1; };
    ::System::Boolean m_PlayTimeline_b_u_1(::EKAFJOGBCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_PLAYTIMELINE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKAFJOGBCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS9_1_PLAYTIMELINE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPNAAGGAMP__u_u_c_u_DisplayClass9_1) == 0x30, "HPPNAAGGAMP__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(HPPNAAGGAMP__u_u_c_u_DisplayClass9_1, playableBinding) == 0x10, "HPPNAAGGAMP__u_u_c_u_DisplayClass9_1.playableBinding offset mismatch");
UNITYSDK_DIAG_POP
