#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEA300)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_GETPROGRESSSTAGEINFOLIST_B_0_OFFSET UNITYSDK_OFFSET(0xDEEA940)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatProgressData__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79652u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bossProgressList = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEA300u;
    static constexpr ::std::uintptr_t kRva_m_GetProgressStageInfoList_b_u_0 = 0xDEEA940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatProgressData__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 79652u;
#pragma pack(push, 1)
class DiceCombatProgressData__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* bossProgressList; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProgressStageInfoList_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatCampaignConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetProgressStageInfoList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEEA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProgressStageInfoList>b__0"; using Fn = Fn_m_GetProgressStageInfoList_b_u_0; };
    ::System::Boolean m_GetProgressStageInfoList_b_u_0(::RPG::GameCore::DiceCombatCampaignConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_GETPROGRESSSTAGEINFOLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatCampaignConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_U_U_C_U_DISPLAYCLASS2_0_GETPROGRESSSTAGEINFOLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatProgressData__u_u_c_u_DisplayClass2_0) == 0x28, "DiceCombatProgressData__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DiceCombatProgressData__u_u_c_u_DisplayClass2_0, bossProgressList) == 0x10, "DiceCombatProgressData__u_u_c_u_DisplayClass2_0.bossProgressList offset mismatch");
static_assert(offsetof(DiceCombatProgressData__u_u_c_u_DisplayClass2_0, u_u_9_u_0) == 0x18, "DiceCombatProgressData__u_u_c_u_DisplayClass2_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(DiceCombatProgressData__u_u_c_u_DisplayClass2_0, i) == 0x20, "DiceCombatProgressData__u_u_c_u_DisplayClass2_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
