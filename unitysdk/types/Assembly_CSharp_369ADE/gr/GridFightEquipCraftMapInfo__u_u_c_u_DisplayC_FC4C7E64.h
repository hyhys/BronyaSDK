#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE45A2D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_B_0_OFFSET UNITYSDK_OFFSET(0xE45B130)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67240u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_costItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45A2D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CanCraftByElationLaughPointEquips_b_u_0 = 0xE45B130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1_TypeDefinitionIndex = 67240u;
#pragma pack(push, 1)
class GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_0* CS_u_8_u_locals1; // 0x10
    ::std::uint8_t costItem[0x8]; // 0x18 (opaque: System.Collections.Generic.KeyValuePair<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CanCraftByElationLaughPointEquips_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_CanCraftByElationLaughPointEquips_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE45B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CanCraftByElationLaughPointEquips>b__0"; using Fn = Fn_u_u_CanCraftByElationLaughPointEquips_b_u_0; };
    ::System::Boolean u_u_CanCraftByElationLaughPointEquips_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_U_U_C_U_DISPLAYCLASS14_1_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1) == 0x20, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1 size mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1, CS_u_8_u_locals1) == 0x10, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1, costItem) == 0x18, "GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1.costItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
