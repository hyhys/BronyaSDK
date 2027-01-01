#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1749DD30)
#define GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1749DFF0)

namespace offsets {
struct GGNHIAAKHHD__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87799u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_staticLikeCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749DD30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1749DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGNHIAAKHHD__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 87799u;
#pragma pack(push, 1)
class GGNHIAAKHHD__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 staticLikeCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1749DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Int32 u_u_ctor_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGNHIAAKHHD__u_u_c_u_DisplayClass9_0) == 0x18, "GGNHIAAKHHD__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GGNHIAAKHHD__u_u_c_u_DisplayClass9_0, staticLikeCount) == 0x10, "GGNHIAAKHHD__u_u_c_u_DisplayClass9_0.staticLikeCount offset mismatch");
UNITYSDK_DIAG_POP
