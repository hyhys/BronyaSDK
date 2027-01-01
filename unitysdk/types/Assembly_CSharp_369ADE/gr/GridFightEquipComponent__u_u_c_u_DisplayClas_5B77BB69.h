#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE455FF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CONTAINSEQUIPUNIQUEID_B_0_OFFSET UNITYSDK_OFFSET(0xE457360)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipComponent__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE455FF0u;
    static constexpr ::std::uintptr_t kRva_m_ContainsEquipUniqueID_b_u_0 = 0xE457360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipComponent__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 67720u;
#pragma pack(push, 1)
class GridFightEquipComponent__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::UInt32 uniqueID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE455FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainsEquipUniqueID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_ContainsEquipUniqueID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE457360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsEquipUniqueID>b__0"; using Fn = Fn_m_ContainsEquipUniqueID_b_u_0; };
    ::System::Boolean m_ContainsEquipUniqueID_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CONTAINSEQUIPUNIQUEID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CONTAINSEQUIPUNIQUEID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipComponent__u_u_c_u_DisplayClass6_0) == 0x18, "GridFightEquipComponent__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightEquipComponent__u_u_c_u_DisplayClass6_0, uniqueID) == 0x10, "GridFightEquipComponent__u_u_c_u_DisplayClass6_0.uniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
