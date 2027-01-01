#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE461DF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_0_OFFSET UNITYSDK_OFFSET(0xE466E60)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_1_OFFSET UNITYSDK_OFFSET(0xE466ED0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipInfo__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67743u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE461DF0u;
    static constexpr ::std::uintptr_t kRva_m_ContainsEquipID_b_u_0 = 0xE466E60u;
    static constexpr ::std::uintptr_t kRva_m_ContainsEquipID_b_u_1 = 0xE466ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipInfo__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 67743u;
#pragma pack(push, 1)
class GridFightEquipInfo__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE461DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainsEquipID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_ContainsEquipID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE466E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsEquipID>b__0"; using Fn = Fn_m_ContainsEquipID_b_u_0; };
    ::System::Boolean m_ContainsEquipID_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ContainsEquipID_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_ContainsEquipID_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE466ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsEquipID>b__1"; using Fn = Fn_m_ContainsEquipID_b_u_1; };
    ::System::Boolean m_ContainsEquipID_b_u_1(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_U_DISPLAYCLASS12_0_CONTAINSEQUIPID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipInfo__u_u_c_u_DisplayClass12_0) == 0x18, "GridFightEquipInfo__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(GridFightEquipInfo__u_u_c_u_DisplayClass12_0, itemID) == 0x10, "GridFightEquipInfo__u_u_c_u_DisplayClass12_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
