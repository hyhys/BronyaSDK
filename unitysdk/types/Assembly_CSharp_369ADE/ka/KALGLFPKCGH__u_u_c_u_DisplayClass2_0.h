#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF800)
#define KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_SETUPVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xC1FF8D0)

namespace offsets {
struct KALGLFPKCGH__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_rank = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FF800u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_0 = 0xC1FF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KALGLFPKCGH__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 75560u;
#pragma pack(push, 1)
class KALGLFPKCGH__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::KALGLFPKCGH* u_u_4_u_this; // 0x10
    ::System::UInt32 rank; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1FF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__0"; using Fn = Fn_m_SetupView_b_u_0; };
    ::System::Void m_SetupView_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_SETUPVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_U_U_C_U_DISPLAYCLASS2_0_SETUPVIEW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KALGLFPKCGH__u_u_c_u_DisplayClass2_0) == 0x20, "KALGLFPKCGH__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(KALGLFPKCGH__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "KALGLFPKCGH__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KALGLFPKCGH__u_u_c_u_DisplayClass2_0, rank) == 0x18, "KALGLFPKCGH__u_u_c_u_DisplayClass2_0.rank offset mismatch");
UNITYSDK_DIAG_POP
