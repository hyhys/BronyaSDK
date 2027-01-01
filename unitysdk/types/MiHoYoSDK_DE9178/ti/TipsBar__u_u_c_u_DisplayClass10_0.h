#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB5A30)
#define MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFB68F0)

namespace MiHoYo::SDK {
namespace offsets {
struct TipsBar__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_imagePath = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB5A30u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFB68F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TipsBar__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 8288u;
#pragma pack(push, 1)
class TipsBar__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* imagePath; // 0x10
    ::System::String* content; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::TipsBar*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFB68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::TipsBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::TipsBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_U_U_C_U_DISPLAYCLASS10_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TipsBar__u_u_c_u_DisplayClass10_0) == 0x20, "TipsBar__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(TipsBar__u_u_c_u_DisplayClass10_0, imagePath) == 0x10, "TipsBar__u_u_c_u_DisplayClass10_0.imagePath offset mismatch");
static_assert(offsetof(TipsBar__u_u_c_u_DisplayClass10_0, content) == 0x18, "TipsBar__u_u_c_u_DisplayClass10_0.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
