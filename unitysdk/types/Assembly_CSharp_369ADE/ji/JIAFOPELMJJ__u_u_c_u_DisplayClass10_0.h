#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D7900)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_0_OFFSET UNITYSDK_OFFSET(0xC0EDE00)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_1_OFFSET UNITYSDK_OFFSET(0xC0EDE80)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61914u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_audioData = 0x18u;
    static constexpr ::std::size_t kField_queue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D7900u;
    static constexpr ::std::uintptr_t kRva_m_StartForAudioPackV2_b_u_0 = 0xC0EDE00u;
    static constexpr ::std::uintptr_t kRva_m_StartForAudioPackV2_b_u_1 = 0xC0EDE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 61914u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::JIAFOPELMJJ* u_u_4_u_this; // 0x10
    ::OEODAOIOGLO* audioData; // 0x18
    ::EJLIOMPMHHI* queue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartForAudioPackV2_b_u_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_StartForAudioPackV2_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0EDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForAudioPackV2>b__0"; using Fn = Fn_m_StartForAudioPackV2_b_u_0; };
    ::System::Void m_StartForAudioPackV2_b_u_0(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartForAudioPackV2_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartForAudioPackV2_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0EDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForAudioPackV2>b__1"; using Fn = Fn_m_StartForAudioPackV2_b_u_1; };
    ::System::Void m_StartForAudioPackV2_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS10_0_STARTFORAUDIOPACKV2_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass10_0) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass10_0, audioData) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass10_0.audioData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass10_0, queue) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass10_0.queue offset mismatch");
UNITYSDK_DIAG_POP
