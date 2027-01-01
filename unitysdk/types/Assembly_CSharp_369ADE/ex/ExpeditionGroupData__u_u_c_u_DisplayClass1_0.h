#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B4B30)
#define RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_GETINPROGRESSHARVESTCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE1B4B40)

namespace RPG::Client {
namespace offsets {
struct ExpeditionGroupData__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_module_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B4B30u;
    static constexpr ::std::uintptr_t kRva_m_GetInProgressHarvestCount_b_u_0 = 0xE1B4B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionGroupData__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 66589u;
#pragma pack(push, 1)
class ExpeditionGroupData__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionGroupData* u_u_4_u_this; // 0x10
    ::RPG::Client::ExpeditionModule* module_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInProgressHarvestCount_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetInProgressHarvestCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1B4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInProgressHarvestCount>b__0"; using Fn = Fn_m_GetInProgressHarvestCount_b_u_0; };
    ::System::Boolean m_GetInProgressHarvestCount_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_GETINPROGRESSHARVESTCOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONGROUPDATA_U_U_C_U_DISPLAYCLASS1_0_GETINPROGRESSHARVESTCOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionGroupData__u_u_c_u_DisplayClass1_0) == 0x20, "ExpeditionGroupData__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ExpeditionGroupData__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "ExpeditionGroupData__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ExpeditionGroupData__u_u_c_u_DisplayClass1_0, module_) == 0x18, "ExpeditionGroupData__u_u_c_u_DisplayClass1_0.module_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
