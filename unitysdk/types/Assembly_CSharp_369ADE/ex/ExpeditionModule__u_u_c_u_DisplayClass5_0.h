#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B9D70)
#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_GETUNLOCKEDGROUPDATAS_B_1_OFFSET UNITYSDK_OFFSET(0xE1B9F00)

namespace RPG::Client {
namespace offsets {
struct ExpeditionModule__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66595u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_group = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B9D70u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedGroupDatas_b_u_1 = 0xE1B9F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionModule__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 66595u;
#pragma pack(push, 1)
class ExpeditionModule__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionModule* u_u_4_u_this; // 0x10
    ::RPG::Client::ExpeditionGroupData* group; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockedGroupDatas_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedGroupDatas_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE1B9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedGroupDatas>b__1"; using Fn = Fn_m_GetUnlockedGroupDatas_b_u_1; };
    ::System::Boolean m_GetUnlockedGroupDatas_b_u_1(::RPG::Client::ExpeditionHarvestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_GETUNLOCKEDGROUPDATAS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_U_DISPLAYCLASS5_0_GETUNLOCKEDGROUPDATAS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionModule__u_u_c_u_DisplayClass5_0) == 0x20, "ExpeditionModule__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ExpeditionModule__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "ExpeditionModule__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ExpeditionModule__u_u_c_u_DisplayClass5_0, group) == 0x18, "ExpeditionModule__u_u_c_u_DisplayClass5_0.group offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
