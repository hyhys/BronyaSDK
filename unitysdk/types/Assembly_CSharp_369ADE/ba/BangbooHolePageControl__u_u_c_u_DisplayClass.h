#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D08E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_POPULATING_B_11_OFFSET UNITYSDK_OFFSET(0xD5D09B0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooHolePageControl__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctx = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D08E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11 = 0xD5D09B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooHolePageControl__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 88274u;
#pragma pack(push, 1)
class BangbooHolePageControl__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* ctx; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11 { static constexpr ::std::uintptr_t rva = 0xD5D09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11"; using Fn = Fn_u_u_Populating_b_u_11; };
    ::System::Boolean u_u_Populating_b_u_11(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_POPULATING_B_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_U_U_C_U_DISPLAYCLASS14_0_POPULATING_B_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooHolePageControl__u_u_c_u_DisplayClass14_0) == 0x18, "BangbooHolePageControl__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(BangbooHolePageControl__u_u_c_u_DisplayClass14_0, ctx) == 0x10, "BangbooHolePageControl__u_u_c_u_DisplayClass14_0.ctx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
