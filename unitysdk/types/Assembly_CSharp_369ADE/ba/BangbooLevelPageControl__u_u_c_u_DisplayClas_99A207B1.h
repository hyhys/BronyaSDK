#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DD0D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_POPULATING_B_15_OFFSET UNITYSDK_OFFSET(0xD5DE430)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelPageControl__u_u_c_u_DisplayClass22_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctx = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5DD0D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_15 = 0xD5DE430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelPageControl__u_u_c_u_DisplayClass22_1_TypeDefinitionIndex = 88290u;
#pragma pack(push, 1)
class BangbooLevelPageControl__u_u_c_u_DisplayClass22_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* ctx; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5DD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_15 = ::Il2CppObject* (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_15 { static constexpr ::std::uintptr_t rva = 0xD5DE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__15"; using Fn = Fn_u_u_Populating_b_u_15; };
    ::Il2CppObject* u_u_Populating_b_u_15(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_POPULATING_B_15_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_U_U_C_U_DISPLAYCLASS22_1_POPULATING_B_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelPageControl__u_u_c_u_DisplayClass22_1) == 0x18, "BangbooLevelPageControl__u_u_c_u_DisplayClass22_1 size mismatch");
static_assert(offsetof(BangbooLevelPageControl__u_u_c_u_DisplayClass22_1, ctx) == 0x10, "BangbooLevelPageControl__u_u_c_u_DisplayClass22_1.ctx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
