#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE44E650)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_GETNEEDEQUIPID_B_0_OFFSET UNITYSDK_OFFSET(0xE44FE90)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68355u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseEquip = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44E650u;
    static constexpr ::std::uintptr_t kRva_u_u_GetNeedEquipID_b_u_0 = 0xE44FE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 68355u;
#pragma pack(push, 1)
class GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemConfig* baseEquip; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetNeedEquipID_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetNeedEquipID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE44FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetNeedEquipID>b__0"; using Fn = Fn_u_u_GetNeedEquipID_b_u_0; };
    ::System::Boolean u_u_GetNeedEquipID_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_GETNEEDEQUIPID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_U_DISPLAYCLASS16_0_GETNEEDEQUIPID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0) == 0x20, "GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0, baseEquip) == 0x10, "GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0.baseEquip offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0, u_u_9_u_0) == 0x18, "GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
