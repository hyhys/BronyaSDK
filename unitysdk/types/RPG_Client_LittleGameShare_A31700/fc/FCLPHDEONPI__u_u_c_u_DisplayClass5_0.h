#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D8E20)
#define FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_ISDICECONTENTODDOREVENSPECIFICNUM_B_0_OFFSET UNITYSDK_OFFSET(0x1E5D9CA0)

namespace offsets {
struct FCLPHDEONPI__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37874u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isOdd = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D8E20u;
    static constexpr ::std::uintptr_t kRva_m_IsDiceContentOddOrEvenSpecificNum_b_u_0 = 0x1E5D9CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLPHDEONPI__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 37874u;
#pragma pack(push, 1)
class FCLPHDEONPI__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Boolean isOdd; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDiceContentOddOrEvenSpecificNum_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsDiceContentOddOrEvenSpecificNum_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E5D9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsDiceContentOddOrEvenSpecificNum>b__0"; using Fn = Fn_m_IsDiceContentOddOrEvenSpecificNum_b_u_0; };
    ::System::Boolean m_IsDiceContentOddOrEvenSpecificNum_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_ISDICECONTENTODDOREVENSPECIFICNUM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_U_U_C_U_DISPLAYCLASS5_0_ISDICECONTENTODDOREVENSPECIFICNUM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLPHDEONPI__u_u_c_u_DisplayClass5_0) == 0x18, "FCLPHDEONPI__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FCLPHDEONPI__u_u_c_u_DisplayClass5_0, isOdd) == 0x10, "FCLPHDEONPI__u_u_c_u_DisplayClass5_0.isOdd offset mismatch");
UNITYSDK_DIAG_POP
