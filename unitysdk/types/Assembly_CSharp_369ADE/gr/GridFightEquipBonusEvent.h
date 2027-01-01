#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE454090)
#define RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDUID_OFFSET UNITYSDK_OFFSET(0xE453FD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDBYROLE_OFFSET UNITYSDK_OFFSET(0xE454040)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipBonusEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquippedRole = 0x10u;
    static constexpr ::std::size_t kField_Bonus = 0x18u;
    static constexpr ::std::size_t kField_Equip = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE454090u;
    static constexpr ::std::uintptr_t kRva_get_EquippedUID = 0xE453FD0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedByRole = 0xE454040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipBonusEvent_TypeDefinitionIndex = 67712u;
#pragma pack(push, 1)
class GridFightEquipBonusEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* EquippedRole; // 0x10
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x18
    ::RPG::Client::GridFightEquipItemData* Equip; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE454090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedUID { static constexpr ::std::uintptr_t rva = 0xE453FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedUID"; using Fn = Fn_get_EquippedUID; };
    ::System::UInt32 get_EquippedUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedByRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedByRole { static constexpr ::std::uintptr_t rva = 0xE454040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedByRole"; using Fn = Fn_get_EquippedByRole; };
    ::System::Boolean get_EquippedByRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDBYROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPBONUSEVENT_GET_EQUIPPEDBYROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipBonusEvent) == 0x28, "GridFightEquipBonusEvent size mismatch");
static_assert(offsetof(GridFightEquipBonusEvent, EquippedRole) == 0x10, "GridFightEquipBonusEvent.EquippedRole offset mismatch");
static_assert(offsetof(GridFightEquipBonusEvent, Bonus) == 0x18, "GridFightEquipBonusEvent.Bonus offset mismatch");
static_assert(offsetof(GridFightEquipBonusEvent, Equip) == 0x20, "GridFightEquipBonusEvent.Equip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
