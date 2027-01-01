#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B8C40)
#define CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_FINISHSLOTINTERVAL_B_0_OFFSET UNITYSDK_OFFSET(0xE2B93D0)

namespace offsets {
struct CHMDMFJNNGN__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B8C40u;
    static constexpr ::std::uintptr_t kRva_u_u_FinishSlotInterval_b_u_0 = 0xE2B93D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMDMFJNNGN__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 86314u;
#pragma pack(push, 1)
class CHMDMFJNNGN__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::CHMDMFJNNGN__GHCALEEJGAD* request; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FinishSlotInterval_b_u_0 = ::System::Boolean (*)(void*, ::CHMDMFJNNGN__GHCALEEJGAD*, const ::MethodInfo*);
    struct Hook_u_u_FinishSlotInterval_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2B93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FinishSlotInterval>b__0"; using Fn = Fn_u_u_FinishSlotInterval_b_u_0; };
    ::System::Boolean u_u_FinishSlotInterval_b_u_0(::CHMDMFJNNGN__GHCALEEJGAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_FINISHSLOTINTERVAL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHMDMFJNNGN__GHCALEEJGAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_U_U_C_U_DISPLAYCLASS7_0_FINISHSLOTINTERVAL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMDMFJNNGN__u_u_c_u_DisplayClass7_0) == 0x18, "CHMDMFJNNGN__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(CHMDMFJNNGN__u_u_c_u_DisplayClass7_0, request) == 0x10, "CHMDMFJNNGN__u_u_c_u_DisplayClass7_0.request offset mismatch");
UNITYSDK_DIAG_POP
