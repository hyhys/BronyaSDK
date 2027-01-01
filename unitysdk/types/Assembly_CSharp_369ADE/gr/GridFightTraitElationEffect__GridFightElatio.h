#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTELATIONDRESSEQUIP_CTOR_OFFSET UNITYSDK_OFFSET(0xE680EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitElationEffect__GridFightElationDressEquip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68370u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotIndex = 0x10u;
    static constexpr ::std::size_t kField_EquipUID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE680EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationEffect__GridFightElationDressEquip_TypeDefinitionIndex = 68370u;
#pragma pack(push, 1)
class GridFightTraitElationEffect__GridFightElationDressEquip : public ::Il2CppObject {
public:
    ::System::UInt32 SlotIndex; // 0x10
    ::System::UInt32 EquipUID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE680EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTELATIONDRESSEQUIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTELATIONDRESSEQUIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationEffect__GridFightElationDressEquip) == 0x18, "GridFightTraitElationEffect__GridFightElationDressEquip size mismatch");
static_assert(offsetof(GridFightTraitElationEffect__GridFightElationDressEquip, SlotIndex) == 0x10, "GridFightTraitElationEffect__GridFightElationDressEquip.SlotIndex offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect__GridFightElationDressEquip, EquipUID) == 0x14, "GridFightTraitElationEffect__GridFightElationDressEquip.EquipUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
