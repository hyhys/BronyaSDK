#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCD68B0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_GETREALNAMEURL_B_0_OFFSET UNITYSDK_OFFSET(0x1DCE49B0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass56_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_realNameUrl = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCD68B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRealNameUrl_b_u_0 = 0x1DCE49B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass56_1_TypeDefinitionIndex = 9556u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass56_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::ComboManager__u_u_c_u_DisplayClass56_0* CS_u_8_u_locals1; // 0x10
    ::System::String* realNameUrl; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCD68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRealNameUrl_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetRealNameUrl_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCE49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRealNameUrl>b__0"; using Fn = Fn_m_GetRealNameUrl_b_u_0; };
    ::System::Void m_GetRealNameUrl_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_GETREALNAMEURL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS56_1_GETREALNAMEURL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass56_1) == 0x20, "ComboManager__u_u_c_u_DisplayClass56_1 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass56_1, CS_u_8_u_locals1) == 0x10, "ComboManager__u_u_c_u_DisplayClass56_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass56_1, realNameUrl) == 0x18, "ComboManager__u_u_c_u_DisplayClass56_1.realNameUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
