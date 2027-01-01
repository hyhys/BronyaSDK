#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD644AF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETSORTEDSELECTABLEWORKLIST_B_0_OFFSET UNITYSDK_OFFSET(0xD644CB0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79178u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD644AF0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedSelectableWorkList_b_u_0 = 0xD644CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 79178u;
#pragma pack(push, 1)
class ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenStatType statType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD644AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedSelectableWorkList_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_m_GetSortedSelectableWorkList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD644CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedSelectableWorkList>b__0"; using Fn = Fn_m_GetSortedSelectableWorkList_b_u_0; };
    ::System::Int32 m_GetSortedSelectableWorkList_b_u_0(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETSORTEDSELECTABLEWORKLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETSORTEDSELECTABLEWORKLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0) == 0x18, "ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0, statType) == 0x10, "ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0.statType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
