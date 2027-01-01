#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA84B0)
#define CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_POSTVOICE_B_0_OFFSET UNITYSDK_OFFSET(0xEAA87D0)

namespace offsets {
struct CKJKGHLKKIA__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50756u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_endTime = 0x18u;
    static constexpr ::std::size_t kField_voiceID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA84B0u;
    static constexpr ::std::uintptr_t kRva_m_PostVoice_b_u_0 = 0xEAA87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJKGHLKKIA__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 50756u;
#pragma pack(push, 1)
class CKJKGHLKKIA__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::CKJKGHLKKIA* u_u_4_u_this; // 0x10
    ::System::Double endTime; // 0x18
    ::System::UInt32 voiceID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostVoice_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_PostVoice_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEAA87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostVoice>b__0"; using Fn = Fn_m_PostVoice_b_u_0; };
    ::System::Void m_PostVoice_b_u_0(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_POSTVOICE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_U_U_C_U_DISPLAYCLASS4_0_POSTVOICE_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJKGHLKKIA__u_u_c_u_DisplayClass4_0) == 0x28, "CKJKGHLKKIA__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(CKJKGHLKKIA__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "CKJKGHLKKIA__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CKJKGHLKKIA__u_u_c_u_DisplayClass4_0, endTime) == 0x18, "CKJKGHLKKIA__u_u_c_u_DisplayClass4_0.endTime offset mismatch");
static_assert(offsetof(CKJKGHLKKIA__u_u_c_u_DisplayClass4_0, voiceID) == 0x20, "CKJKGHLKKIA__u_u_c_u_DisplayClass4_0.voiceID offset mismatch");
UNITYSDK_DIAG_POP
