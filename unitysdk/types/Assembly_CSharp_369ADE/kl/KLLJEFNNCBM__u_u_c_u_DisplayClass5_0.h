#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC47D0A0)
#define KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_GETICONDATALIST_B_0_OFFSET UNITYSDK_OFFSET(0xC47D150)

namespace offsets {
struct KLLJEFNNCBM__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75446u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iconData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47D0A0u;
    static constexpr ::std::uintptr_t kRva_m_GetIconDataList_b_u_0 = 0xC47D150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLLJEFNNCBM__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 75446u;
#pragma pack(push, 1)
class KLLJEFNNCBM__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::BANDDFEHONE* iconData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIconDataList_b_u_0 = ::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_m_GetIconDataList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC47D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetIconDataList>b__0"; using Fn = Fn_m_GetIconDataList_b_u_0; };
    ::System::Boolean m_GetIconDataList_b_u_0(::BANDDFEHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_GETICONDATALIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_U_U_C_U_DISPLAYCLASS5_0_GETICONDATALIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLLJEFNNCBM__u_u_c_u_DisplayClass5_0) == 0x18, "KLLJEFNNCBM__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KLLJEFNNCBM__u_u_c_u_DisplayClass5_0, iconData) == 0x10, "KLLJEFNNCBM__u_u_c_u_DisplayClass5_0.iconData offset mismatch");
UNITYSDK_DIAG_POP
