#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE47AD30)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_0_OFFSET UNITYSDK_OFFSET(0xE47BED0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_1_OFFSET UNITYSDK_OFFSET(0xE47BF10)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68309u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipItemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47AD30u;
    static constexpr ::std::uintptr_t kRva_m_IsRoleEquippedWith_b_u_0 = 0xE47BED0u;
    static constexpr ::std::uintptr_t kRva_m_IsRoleEquippedWith_b_u_1 = 0xE47BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 68309u;
#pragma pack(push, 1)
class GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 equipItemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRoleEquippedWith_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_IsRoleEquippedWith_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE47BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRoleEquippedWith>b__0"; using Fn = Fn_m_IsRoleEquippedWith_b_u_0; };
    ::System::Boolean m_IsRoleEquippedWith_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRoleEquippedWith_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_IsRoleEquippedWith_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE47BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRoleEquippedWith>b__1"; using Fn = Fn_m_IsRoleEquippedWith_b_u_1; };
    ::System::Boolean m_IsRoleEquippedWith_b_u_1(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS7_0_ISROLEEQUIPPEDWITH_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0) == 0x18, "GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0, equipItemID) == 0x10, "GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0.equipItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
