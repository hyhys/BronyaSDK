#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BCBB0)
#define LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_UPDATESOLDIERSTATE_B_0_OFFSET UNITYSDK_OFFSET(0xC5BDA80)

namespace offsets {
struct LBCCLHAFAMN__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82283u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BCBB0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateSoldierState_b_u_0 = 0xC5BDA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCCLHAFAMN__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 82283u;
#pragma pack(push, 1)
class LBCCLHAFAMN__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::ALMFLCJCHKP* entity; // 0x10
    ::LBCCLHAFAMN* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateSoldierState_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_UpdateSoldierState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5BDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateSoldierState>b__0"; using Fn = Fn_u_u_UpdateSoldierState_b_u_0; };
    ::System::Void u_u_UpdateSoldierState_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_UPDATESOLDIERSTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_U_U_C_U_DISPLAYCLASS10_0_UPDATESOLDIERSTATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCCLHAFAMN__u_u_c_u_DisplayClass10_0) == 0x20, "LBCCLHAFAMN__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(LBCCLHAFAMN__u_u_c_u_DisplayClass10_0, entity) == 0x10, "LBCCLHAFAMN__u_u_c_u_DisplayClass10_0.entity offset mismatch");
static_assert(offsetof(LBCCLHAFAMN__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "LBCCLHAFAMN__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
