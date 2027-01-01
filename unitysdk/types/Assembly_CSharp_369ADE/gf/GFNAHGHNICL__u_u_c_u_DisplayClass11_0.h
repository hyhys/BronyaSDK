#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174895A0)
#define GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_SYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1748A760)

namespace offsets {
struct GFNAHGHNICL__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86933u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_i = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174895A0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0 = 0x1748A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFNAHGHNICL__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 86933u;
#pragma pack(push, 1)
class GFNAHGHNICL__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Int32 i; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0 = ::System::Boolean (*)(void*, ::PMMOFOBCINL*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1748A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0"; using Fn = Fn_m_Sync_b_u_0; };
    ::System::Boolean m_Sync_b_u_0(::PMMOFOBCINL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_SYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PMMOFOBCINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_U_U_C_U_DISPLAYCLASS11_0_SYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFNAHGHNICL__u_u_c_u_DisplayClass11_0) == 0x18, "GFNAHGHNICL__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(GFNAHGHNICL__u_u_c_u_DisplayClass11_0, i) == 0x10, "GFNAHGHNICL__u_u_c_u_DisplayClass11_0.i offset mismatch");
UNITYSDK_DIAG_POP
