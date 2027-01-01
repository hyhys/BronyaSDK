#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6725D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_PREVIEWEQUIP_B_0_OFFSET UNITYSDK_OFFSET(0xD673650)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spEquipId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6725D0u;
    static constexpr ::std::uintptr_t kRva_m_PreviewEquip_b_u_0 = 0xD673650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 79008u;
#pragma pack(push, 1)
class BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::System::UInt32 spEquipId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreviewEquip_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_m_PreviewEquip_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD673650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreviewEquip>b__0"; using Fn = Fn_m_PreviewEquip_b_u_0; };
    ::System::Boolean m_PreviewEquip_b_u_0(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_PREVIEWEQUIP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS26_0_PREVIEWEQUIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0) == 0x18, "BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0, spEquipId) == 0x10, "BaseSpEquipInventoryDisplayData__u_u_c_u_DisplayClass26_0.spEquipId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
