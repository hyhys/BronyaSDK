#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF77720)
#define MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF7A070)

namespace MiHoYo::SDK {
namespace offsets {
struct PopImage__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animationed = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF77720u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF7A070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopImage__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 8314u;
#pragma pack(push, 1)
class PopImage__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::System::Boolean animationed; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF77720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PopImage*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF7A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PopImage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopImage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_U_U_C_U_DISPLAYCLASS43_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopImage__u_u_c_u_DisplayClass43_0) == 0x18, "PopImage__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(PopImage__u_u_c_u_DisplayClass43_0, animationed) == 0x10, "PopImage__u_u_c_u_DisplayClass43_0.animationed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
