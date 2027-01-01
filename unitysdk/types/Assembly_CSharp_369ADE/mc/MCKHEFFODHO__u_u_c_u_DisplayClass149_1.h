#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B01D0)
#define MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_INIT_B_1_OFFSET UNITYSDK_OFFSET(0xC8B0E40)

namespace offsets {
struct MCKHEFFODHO__u_u_c_u_DisplayClass149_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_piece = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B01D0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1 = 0xC8B0E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCKHEFFODHO__u_u_c_u_DisplayClass149_1_TypeDefinitionIndex = 84192u;
#pragma pack(push, 1)
class MCKHEFFODHO__u_u_c_u_DisplayClass149_1 : public ::Il2CppObject {
public:
    ::MCKHEFFODHO* u_u_4_u_this; // 0x10
    ::IAJGGEMFOMB* piece; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC8B0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1"; using Fn = Fn_m_Init_b_u_1; };
    ::System::Void m_Init_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_INIT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_U_DISPLAYCLASS149_1_INIT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCKHEFFODHO__u_u_c_u_DisplayClass149_1) == 0x20, "MCKHEFFODHO__u_u_c_u_DisplayClass149_1 size mismatch");
static_assert(offsetof(MCKHEFFODHO__u_u_c_u_DisplayClass149_1, u_u_4_u_this) == 0x10, "MCKHEFFODHO__u_u_c_u_DisplayClass149_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(MCKHEFFODHO__u_u_c_u_DisplayClass149_1, piece) == 0x18, "MCKHEFFODHO__u_u_c_u_DisplayClass149_1.piece offset mismatch");
UNITYSDK_DIAG_POP
