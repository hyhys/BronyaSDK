#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioListenerMode.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC97C0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_0_OFFSET UNITYSDK_OFFSET(0xCDD3540)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_1_OFFSET UNITYSDK_OFFSET(0xCDD37C0)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63039u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_mode = 0x20u;
    static constexpr ::std::size_t kField_id = 0x24u;
    static constexpr ::std::size_t kField_maxDistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC97C0u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireAudioListener_b_u_0 = 0xCDD3540u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireAudioListener_b_u_1 = 0xCDD37C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0_TypeDefinitionIndex = 63039u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* target; // 0x10
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x18
    ::RPG::Client::AudioListenerMode mode; // 0x20
    ::System::Int32 id; // 0x24
    ::System::Single maxDistance; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireAudioListener_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireAudioListener_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireAudioListener>b__0"; using Fn = Fn_u_u_AcquireAudioListener_b_u_0; };
    ::System::Void u_u_AcquireAudioListener_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireAudioListener_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireAudioListener_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireAudioListener>b__1"; using Fn = Fn_u_u_AcquireAudioListener_b_u_1; };
    ::System::Void u_u_AcquireAudioListener_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS65_0_ACQUIREAUDIOLISTENER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0) == 0x30, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0, target) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0.target offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0, u_u_4_u_this) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0, mode) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0.mode offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0, id) == 0x24, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0.id offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0, maxDistance) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass65_0.maxDistance offset mismatch");
UNITYSDK_DIAG_POP
