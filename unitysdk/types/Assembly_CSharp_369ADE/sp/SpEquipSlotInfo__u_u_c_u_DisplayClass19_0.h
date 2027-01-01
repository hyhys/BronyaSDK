#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EE6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xD6EF480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_1_OFFSET UNITYSDK_OFFSET(0xD6EF530)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipSlotInfo__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78814u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equip = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EE6A0u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipBelongedOneBasedIndex_b_u_0 = 0xD6EF480u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipBelongedOneBasedIndex_b_u_1 = 0xD6EF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipSlotInfo__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 78814u;
#pragma pack(push, 1)
class SpEquipSlotInfo__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::SpecialEquip* equip; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipBelongedOneBasedIndex_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_GetEquipBelongedOneBasedIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6EF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipBelongedOneBasedIndex>b__0"; using Fn = Fn_m_GetEquipBelongedOneBasedIndex_b_u_0; };
    ::System::Boolean m_GetEquipBelongedOneBasedIndex_b_u_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquipBelongedOneBasedIndex_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_GetEquipBelongedOneBasedIndex_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD6EF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipBelongedOneBasedIndex>b__1"; using Fn = Fn_m_GetEquipBelongedOneBasedIndex_b_u_1; };
    ::System::Boolean m_GetEquipBelongedOneBasedIndex_b_u_1(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_U_DISPLAYCLASS19_0_GETEQUIPBELONGEDONEBASEDINDEX_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipSlotInfo__u_u_c_u_DisplayClass19_0) == 0x18, "SpEquipSlotInfo__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(SpEquipSlotInfo__u_u_c_u_DisplayClass19_0, equip) == 0x10, "SpEquipSlotInfo__u_u_c_u_DisplayClass19_0.equip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
