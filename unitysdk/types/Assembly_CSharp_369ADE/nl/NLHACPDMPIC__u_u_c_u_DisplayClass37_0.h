#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCD01340)
#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_0_OFFSET UNITYSDK_OFFSET(0xCD02950)
#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_2_OFFSET UNITYSDK_OFFSET(0xCD02B60)
#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_3_OFFSET UNITYSDK_OFFSET(0xCD02B80)
#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_1_OFFSET UNITYSDK_OFFSET(0xCD02BA0)

namespace offsets {
struct NLHACPDMPIC__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79761u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD01340u;
    static constexpr ::std::uintptr_t kRva_m_HandleStartPVPMatch_b_u_0 = 0xCD02950u;
    static constexpr ::std::uintptr_t kRva_m_HandleStartPVPMatch_b_u_2 = 0xCD02B60u;
    static constexpr ::std::uintptr_t kRva_m_HandleStartPVPMatch_b_u_3 = 0xCD02B80u;
    static constexpr ::std::uintptr_t kRva_m_HandleStartPVPMatch_b_u_1 = 0xCD02BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHACPDMPIC__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 79761u;
#pragma pack(push, 1)
class NLHACPDMPIC__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
    ::Il2CppObject* u_u_9_u_3; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD01340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleStartPVPMatch_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandleStartPVPMatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCD02950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleStartPVPMatch>b__0"; using Fn = Fn_m_HandleStartPVPMatch_b_u_0; };
    ::System::Void m_HandleStartPVPMatch_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandleStartPVPMatch_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleStartPVPMatch_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCD02B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleStartPVPMatch>b__2"; using Fn = Fn_m_HandleStartPVPMatch_b_u_2; };
    ::System::Void m_HandleStartPVPMatch_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleStartPVPMatch_b_u_3 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_HandleStartPVPMatch_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCD02B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleStartPVPMatch>b__3"; using Fn = Fn_m_HandleStartPVPMatch_b_u_3; };
    ::System::Void m_HandleStartPVPMatch_b_u_3(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleStartPVPMatch_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleStartPVPMatch_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCD02BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleStartPVPMatch>b__1"; using Fn = Fn_m_HandleStartPVPMatch_b_u_1; };
    ::System::Void m_HandleStartPVPMatch_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS37_0_HANDLESTARTPVPMATCH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHACPDMPIC__u_u_c_u_DisplayClass37_0) == 0x28, "NLHACPDMPIC__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(NLHACPDMPIC__u_u_c_u_DisplayClass37_0, u_u_9_u_2) == 0x10, "NLHACPDMPIC__u_u_c_u_DisplayClass37_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(NLHACPDMPIC__u_u_c_u_DisplayClass37_0, promise) == 0x18, "NLHACPDMPIC__u_u_c_u_DisplayClass37_0.promise offset mismatch");
static_assert(offsetof(NLHACPDMPIC__u_u_c_u_DisplayClass37_0, u_u_9_u_3) == 0x20, "NLHACPDMPIC__u_u_c_u_DisplayClass37_0.u_u_9_u_3 offset mismatch");
UNITYSDK_DIAG_POP
