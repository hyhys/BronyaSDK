#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBinding.h"

#define DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB65620)
#define DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_ONTIMELINEBIND_B_0_OFFSET UNITYSDK_OFFSET(0xFB65630)

namespace offsets {
struct DDHEIHMPJKE__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60323u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playableBinding = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB65620u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTimelineBind_b_u_0 = 0xFB65630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHEIHMPJKE__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 60323u;
#pragma pack(push, 1)
class DDHEIHMPJKE__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Playables::PlayableBinding playableBinding; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB65620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTimelineBind_b_u_0 = ::System::Boolean (*)(void*, ::EKAFJOGBCFA*, const ::MethodInfo*);
    struct Hook_u_u_OnTimelineBind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB65630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTimelineBind>b__0"; using Fn = Fn_u_u_OnTimelineBind_b_u_0; };
    ::System::Boolean u_u_OnTimelineBind_b_u_0(::EKAFJOGBCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_ONTIMELINEBIND_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKAFJOGBCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_U_U_C_U_DISPLAYCLASS12_0_ONTIMELINEBIND_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHEIHMPJKE__u_u_c_u_DisplayClass12_0) == 0x30, "DDHEIHMPJKE__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(DDHEIHMPJKE__u_u_c_u_DisplayClass12_0, playableBinding) == 0x10, "DDHEIHMPJKE__u_u_c_u_DisplayClass12_0.playableBinding offset mismatch");
UNITYSDK_DIAG_POP
