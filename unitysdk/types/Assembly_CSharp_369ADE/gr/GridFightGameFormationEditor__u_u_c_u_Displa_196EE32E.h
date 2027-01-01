#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE49E640)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_ADDEQUIP_B_0_OFFSET UNITYSDK_OFFSET(0xE4A29F0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipID = 0x10u;
    static constexpr ::std::size_t kField_craftedID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE49E640u;
    static constexpr ::std::uintptr_t kRva_m_AddEquip_b_u_0 = 0xE4A29F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0_TypeDefinitionIndex = 67379u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0 : public ::Il2CppObject {
public:
    ::System::UInt32 equipID; // 0x10
    ::System::UInt32 craftedID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE49E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddEquip_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddEquip_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddEquip>b__0"; using Fn = Fn_m_AddEquip_b_u_0; };
    ::System::Boolean m_AddEquip_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_ADDEQUIP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS76_0_ADDEQUIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0) == 0x18, "GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0 size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0, equipID) == 0x10, "GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0.equipID offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0, craftedID) == 0x14, "GridFightGameFormationEditor__u_u_c_u_DisplayClass76_0.craftedID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
