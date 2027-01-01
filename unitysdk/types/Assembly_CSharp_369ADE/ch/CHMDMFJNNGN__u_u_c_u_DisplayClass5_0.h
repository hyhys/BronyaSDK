#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B88A0)
#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xE2B9320)
#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xE2B9350)
#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_2_OFFSET UNITYSDK_OFFSET(0xE2B9380)

namespace offsets {
struct CHMDMFJNNGN__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86313u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B88A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAsync_b_u_0 = 0xE2B9320u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAsync_b_u_1 = 0xE2B9350u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAsync_b_u_2 = 0xE2B9380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMDMFJNNGN__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 86313u;
#pragma pack(push, 1)
class CHMDMFJNNGN__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::CHMDMFJNNGN* u_u_4_u_this; // 0x10
    ::CHMDMFJNNGN__GHCALEEJGAD* request; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2B9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAsync>b__0"; using Fn = Fn_m_RefreshAsync_b_u_0; };
    ::System::Void m_RefreshAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2B9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAsync>b__1"; using Fn = Fn_m_RefreshAsync_b_u_1; };
    ::System::Void m_RefreshAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAsync_b_u_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RefreshAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE2B9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAsync>b__2"; using Fn = Fn_m_RefreshAsync_b_u_2; };
    ::System::Void m_RefreshAsync_b_u_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS5_0_REFRESHASYNC_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMDMFJNNGN__u_u_c_u_DisplayClass5_0) == 0x20, "CHMDMFJNNGN__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CHMDMFJNNGN__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "CHMDMFJNNGN__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CHMDMFJNNGN__u_u_c_u_DisplayClass5_0, request) == 0x18, "CHMDMFJNNGN__u_u_c_u_DisplayClass5_0.request offset mismatch");
UNITYSDK_DIAG_POP
