#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61AD80)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_AICONFIRMDICE_B_0_OFFSET UNITYSDK_OFFSET(0x1E61F5E0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37998u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_diceIndexs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61AD80u;
    static constexpr ::std::uintptr_t kRva_m_AIConfirmDice_b_u_0 = 0x1E61F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 37998u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* diceIndexs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AIConfirmDice_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AIConfirmDice_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E61F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AIConfirmDice>b__0"; using Fn = Fn_m_AIConfirmDice_b_u_0; };
    ::System::Int32 m_AIConfirmDice_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_AICONFIRMDICE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS17_0_AICONFIRMDICE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass17_0) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass17_0, diceIndexs) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass17_0.diceIndexs offset mismatch");
UNITYSDK_DIAG_POP
