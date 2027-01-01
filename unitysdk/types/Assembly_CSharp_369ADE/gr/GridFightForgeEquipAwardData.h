#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightForgeAwardData.h"

#define RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE47FD20)
#define RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_GET_EQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE47FD70)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeEquipAwardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67777u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipItemData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47FD20u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemData = 0xE47FD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeEquipAwardData_TypeDefinitionIndex = 67777u;
#pragma pack(push, 1)
class GridFightForgeEquipAwardData : public ::RPG::Client::GridFightForgeAwardData {
public:
    ::RPG::Client::GridFightEquipItemData* m_EquipItemData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::ELGLKEAPLGM*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::ELGLKEAPLGM* a2, ::RPG::GameCore::GridFightAddItemSourceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::ELGLKEAPLGM*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemData { static constexpr ::std::uintptr_t rva = 0xE47FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipItemData"; using Fn = Fn_get_EquipItemData; };
    ::RPG::Client::GridFightEquipItemData* get_EquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_GET_EQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEQUIPAWARDDATA_GET_EQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeEquipAwardData) == 0x20, "GridFightForgeEquipAwardData size mismatch");
static_assert(offsetof(GridFightForgeEquipAwardData, m_EquipItemData_k_u_BackingField) == 0x18, "GridFightForgeEquipAwardData.m_EquipItemData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
