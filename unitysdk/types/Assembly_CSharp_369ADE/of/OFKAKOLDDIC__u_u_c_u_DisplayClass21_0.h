#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF23220)
#define OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_STARTUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xCF24AC0)

namespace offsets {
struct OFKAKOLDDIC__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63798u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_queue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF23220u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdate_b_u_0 = 0xCF24AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFKAKOLDDIC__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 63798u;
#pragma pack(push, 1)
class OFKAKOLDDIC__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::OFKAKOLDDIC* u_u_4_u_this; // 0x10
    ::EJLIOMPMHHI* queue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF23220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartUpdate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF24AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdate>b__0"; using Fn = Fn_u_u_StartUpdate_b_u_0; };
    ::System::Void u_u_StartUpdate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_STARTUPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFKAKOLDDIC_U_U_C_U_DISPLAYCLASS21_0_STARTUPDATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFKAKOLDDIC__u_u_c_u_DisplayClass21_0) == 0x20, "OFKAKOLDDIC__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(OFKAKOLDDIC__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "OFKAKOLDDIC__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OFKAKOLDDIC__u_u_c_u_DisplayClass21_0, queue) == 0x18, "OFKAKOLDDIC__u_u_c_u_DisplayClass21_0.queue offset mismatch");
UNITYSDK_DIAG_POP
