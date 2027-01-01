#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1523E9E0)
#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_GETDYNAMICCELLLOOKATPOSITION_B_0_OFFSET UNITYSDK_OFFSET(0x1523FCD0)

namespace offsets {
struct ECPGBDINBAB__u_u_c_u_DisplayClass75_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideGrids = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1523E9E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDynamicCellLookAtPosition_b_u_0 = 0x1523FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPGBDINBAB__u_u_c_u_DisplayClass75_0_TypeDefinitionIndex = 82333u;
#pragma pack(push, 1)
class ECPGBDINBAB__u_u_c_u_DisplayClass75_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* overrideGrids; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1523E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetDynamicCellLookAtPosition_b_u_0 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetDynamicCellLookAtPosition_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1523FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDynamicCellLookAtPosition>b__0"; using Fn = Fn_u_u_GetDynamicCellLookAtPosition_b_u_0; };
    ::System::Int32 u_u_GetDynamicCellLookAtPosition_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_GETDYNAMICCELLLOOKATPOSITION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS75_0_GETDYNAMICCELLLOOKATPOSITION_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPGBDINBAB__u_u_c_u_DisplayClass75_0) == 0x18, "ECPGBDINBAB__u_u_c_u_DisplayClass75_0 size mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass75_0, overrideGrids) == 0x10, "ECPGBDINBAB__u_u_c_u_DisplayClass75_0.overrideGrids offset mismatch");
UNITYSDK_DIAG_POP
