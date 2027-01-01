#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD8BF70)
#define IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_TRYAUTOSHOW_B_0_OFFSET UNITYSDK_OFFSET(0xBD8C9E0)

namespace offsets {
struct IHGKHEGKBKE__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_challengeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD8BF70u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShow_b_u_0 = 0xBD8C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHGKHEGKBKE__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 87554u;
#pragma pack(push, 1)
class IHGKHEGKBKE__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::IHGKHEGKBKE* u_u_4_u_this; // 0x10
    ::System::UInt32 challengeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD8BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShow_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_TryAutoShow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD8C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAutoShow>b__0"; using Fn = Fn_m_TryAutoShow_b_u_0; };
    ::System::Void m_TryAutoShow_b_u_0(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_TRYAUTOSHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS12_0_TRYAUTOSHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHGKHEGKBKE__u_u_c_u_DisplayClass12_0) == 0x20, "IHGKHEGKBKE__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(IHGKHEGKBKE__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "IHGKHEGKBKE__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IHGKHEGKBKE__u_u_c_u_DisplayClass12_0, challengeID) == 0x18, "IHGKHEGKBKE__u_u_c_u_DisplayClass12_0.challengeID offset mismatch");
UNITYSDK_DIAG_POP
