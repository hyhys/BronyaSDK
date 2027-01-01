#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE57FF0)
#define MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DE58160)

namespace MiHoYo::SDK {
namespace offsets {
struct LoadingTips__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8302u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tips = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE57FF0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DE58160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingTips__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 8302u;
#pragma pack(push, 1)
class LoadingTips__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* tips; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE57FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::LoadingTips*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE58160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::LoadingTips* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::LoadingTips*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingTips__u_u_c_u_DisplayClass10_0) == 0x18, "LoadingTips__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(LoadingTips__u_u_c_u_DisplayClass10_0, tips) == 0x10, "LoadingTips__u_u_c_u_DisplayClass10_0.tips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
