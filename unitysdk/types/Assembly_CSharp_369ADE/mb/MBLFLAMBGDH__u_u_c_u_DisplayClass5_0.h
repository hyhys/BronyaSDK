#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC889A20)
#define MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_SETTOASTENTRY_B_0_OFFSET UNITYSDK_OFFSET(0xC88B4A0)

namespace offsets {
struct MBLFLAMBGDH__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74734u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entry = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC889A20u;
    static constexpr ::std::uintptr_t kRva_m_SetToastEntry_b_u_0 = 0xC88B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLFLAMBGDH__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 74734u;
#pragma pack(push, 1)
class MBLFLAMBGDH__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::MBLFLAMBGDH* u_u_4_u_this; // 0x10
    ::GOJNGCCBOGI* entry; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC889A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetToastEntry_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetToastEntry_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC88B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetToastEntry>b__0"; using Fn = Fn_m_SetToastEntry_b_u_0; };
    ::System::Void m_SetToastEntry_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_SETTOASTENTRY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLFLAMBGDH_U_U_C_U_DISPLAYCLASS5_0_SETTOASTENTRY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLFLAMBGDH__u_u_c_u_DisplayClass5_0) == 0x20, "MBLFLAMBGDH__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(MBLFLAMBGDH__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "MBLFLAMBGDH__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MBLFLAMBGDH__u_u_c_u_DisplayClass5_0, entry) == 0x18, "MBLFLAMBGDH__u_u_c_u_DisplayClass5_0.entry offset mismatch");
UNITYSDK_DIAG_POP
