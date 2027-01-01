#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7751E0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_COLLECTPILEEQUIPMENTS_B_0_OFFSET UNITYSDK_OFFSET(0xE7758F0)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rarityFilter = 0x10u;
    static constexpr ::std::size_t kField_targetConfigID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7751E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectPileEquipments_b_u_0 = 0xE7758F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 68847u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::System::UInt32 rarityFilter; // 0x10
    ::System::UInt32 targetConfigID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7751E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectPileEquipments_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_u_u_CollectPileEquipments_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7758F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectPileEquipments>b__0"; using Fn = Fn_u_u_CollectPileEquipments_b_u_0; };
    ::System::Boolean u_u_CollectPileEquipments_b_u_0(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_COLLECTPILEEQUIPMENTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS49_0_COLLECTPILEEQUIPMENTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0) == 0x18, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0, rarityFilter) == 0x10, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0.rarityFilter offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0, targetConfigID) == 0x14, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0.targetConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
