#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x179AAD70)
#define IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_STARTUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0x179AC750)

namespace offsets {
struct IDEAGHGONNI__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63769u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_queue = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179AAD70u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdate_b_u_0 = 0x179AC750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEAGHGONNI__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 63769u;
#pragma pack(push, 1)
class IDEAGHGONNI__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::EJLIOMPMHHI* queue; // 0x10
    ::IDEAGHGONNI* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartUpdate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0x179AC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdate>b__0"; using Fn = Fn_u_u_StartUpdate_b_u_0; };
    ::System::Void u_u_StartUpdate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_STARTUPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_U_U_C_U_DISPLAYCLASS20_0_STARTUPDATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEAGHGONNI__u_u_c_u_DisplayClass20_0) == 0x20, "IDEAGHGONNI__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(IDEAGHGONNI__u_u_c_u_DisplayClass20_0, queue) == 0x10, "IDEAGHGONNI__u_u_c_u_DisplayClass20_0.queue offset mismatch");
static_assert(offsetof(IDEAGHGONNI__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x18, "IDEAGHGONNI__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
