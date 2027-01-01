#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B4970)
#define RPG_CLIENT_EXPEDITIONGROUPDATA_GETINPROGRESSHARVESTCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B49B0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B4970u;
    static constexpr ::std::uintptr_t kRva_GetInProgressHarvestCount = 0xE1B49B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionGroupData_TypeDefinitionIndex = 66588u;
#pragma pack(push, 1)
class ExpeditionGroupData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ExpeditionGroupData__u_u_c_u_DisplayClass1_0;
    ::RPG::GameCore::ExpeditionGroupRow* Config; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInProgressHarvestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInProgressHarvestCount { static constexpr ::std::uintptr_t rva = 0xE1B49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInProgressHarvestCount"; using Fn = Fn_GetInProgressHarvestCount; };
    ::System::Int32 GetInProgressHarvestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONGROUPDATA_GETINPROGRESSHARVESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONGROUPDATA_GETINPROGRESSHARVESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionGroupData) == 0x20, "ExpeditionGroupData size mismatch");
static_assert(offsetof(ExpeditionGroupData, Config) == 0x10, "ExpeditionGroupData.Config offset mismatch");
static_assert(offsetof(ExpeditionGroupData, GroupID) == 0x18, "ExpeditionGroupData.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
