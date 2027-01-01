#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A7340)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_SORTINVENTORYRELICITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xF2A7770)

namespace RPG::Client {
namespace offsets {
struct RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70011u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_planRelic = 0x10u;
    static constexpr ::std::size_t kField_subPropertyMatchCount = 0x18u;
    static constexpr ::std::size_t kField_relicTypeMatchScore = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A7340u;
    static constexpr ::std::uintptr_t kRva_u_u_SortInventoryRelicItems_b_u_0 = 0xF2A7770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70011u;
#pragma pack(push, 1)
class RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicItemData* planRelic; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* subPropertyMatchCount; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* relicTypeMatchScore; // 0x20
    ::RPG::Client::RelicPresetEditViewModel* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortInventoryRelicItems_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_u_u_SortInventoryRelicItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2A7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortInventoryRelicItems>b__0"; using Fn = Fn_u_u_SortInventoryRelicItems_b_u_0; };
    ::System::Int32 u_u_SortInventoryRelicItems_b_u_0(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_SORTINVENTORYRELICITEMS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS4_0_SORTINVENTORYRELICITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0) == 0x30, "RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0, planRelic) == 0x10, "RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0.planRelic offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0, subPropertyMatchCount) == 0x18, "RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0.subPropertyMatchCount offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0, relicTypeMatchScore) == 0x20, "RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0.relicTypeMatchScore offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x28, "RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
