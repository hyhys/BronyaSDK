#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6851C0)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE685200)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_GET_EQUIPITEMDATAS_B_3_0_OFFSET UNITYSDK_OFFSET(0xE685210)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEquipEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22C40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x22C48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6851C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE685200u;
    static constexpr ::std::uintptr_t kRva__get_EquipItemDatas_b_u_3_0 = 0xE685210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEquipEffect__u_u_c_TypeDefinitionIndex = 68436u;
#pragma pack(push, 1)
class GridFightTraitEquipEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitEquipEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitEquipEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitEquipEffect__u_u_c_TypeDefinitionIndex, 0x22C40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitEquipEffect__u_u_c_TypeDefinitionIndex, 0x22C48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6851C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE685200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_EquipItemDatas_b_u_3_0 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook__get_EquipItemDatas_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE685210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EquipItemDatas>b__3_0"; using Fn = Fn__get_EquipItemDatas_b_u_3_0; };
    ::RPG::Client::GridFightEquipItemData* _get_EquipItemDatas_b_u_3_0(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_GET_EQUIPITEMDATAS_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECT_U_U_C_GET_EQUIPITEMDATAS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEquipEffect__u_u_c) == 0x10, "GridFightTraitEquipEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
