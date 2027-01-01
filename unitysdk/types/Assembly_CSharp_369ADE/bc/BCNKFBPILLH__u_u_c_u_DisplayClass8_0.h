#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBB19460)
#define BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET UNITYSDK_OFFSET(0xBB197C0)

namespace offsets {
struct BCNKFBPILLH__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74824u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isFill = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB19460u;
    static constexpr ::std::uintptr_t kRva_m_SetProgressFill_b_u_0 = 0xBB197C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNKFBPILLH__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74824u;
#pragma pack(push, 1)
class BCNKFBPILLH__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::BCNKFBPILLH* u_u_4_u_this; // 0x10
    ::System::Boolean isFill; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB19460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetProgressFill_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetProgressFill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBB197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetProgressFill>b__0"; using Fn = Fn_m_SetProgressFill_b_u_0; };
    ::System::Void m_SetProgressFill_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_U_U_C_U_DISPLAYCLASS8_0_SETPROGRESSFILL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNKFBPILLH__u_u_c_u_DisplayClass8_0) == 0x20, "BCNKFBPILLH__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(BCNKFBPILLH__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "BCNKFBPILLH__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BCNKFBPILLH__u_u_c_u_DisplayClass8_0, isFill) == 0x18, "BCNKFBPILLH__u_u_c_u_DisplayClass8_0.isFill offset mismatch");
UNITYSDK_DIAG_POP
