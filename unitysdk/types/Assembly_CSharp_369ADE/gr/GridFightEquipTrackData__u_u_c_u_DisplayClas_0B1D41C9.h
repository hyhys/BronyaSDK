#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE477870)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_ONBEFOREUSECONSUMABLEITEM_B_1_OFFSET UNITYSDK_OFFSET(0xE479D40)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackData__u_u_c_u_DisplayClass28_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68294u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipItemData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE477870u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeUseConsumableItem_b_u_1 = 0xE479D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackData__u_u_c_u_DisplayClass28_1_TypeDefinitionIndex = 68294u;
#pragma pack(push, 1)
class GridFightEquipTrackData__u_u_c_u_DisplayClass28_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemData* equipItemData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE477870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeforeUseConsumableItem_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*);
    struct Hook_m_OnBeforeUseConsumableItem_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE479D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnBeforeUseConsumableItem>b__1"; using Fn = Fn_m_OnBeforeUseConsumableItem_b_u_1; };
    ::System::Boolean m_OnBeforeUseConsumableItem_b_u_1(::RPG::Client::GridFightEquipTrackQuickDressParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_ONBEFOREUSECONSUMABLEITEM_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS28_1_ONBEFOREUSECONSUMABLEITEM_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackData__u_u_c_u_DisplayClass28_1) == 0x18, "GridFightEquipTrackData__u_u_c_u_DisplayClass28_1 size mismatch");
static_assert(offsetof(GridFightEquipTrackData__u_u_c_u_DisplayClass28_1, equipItemData) == 0x10, "GridFightEquipTrackData__u_u_c_u_DisplayClass28_1.equipItemData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
