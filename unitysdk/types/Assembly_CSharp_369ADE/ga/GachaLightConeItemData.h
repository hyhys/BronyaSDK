#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GachaItemData.h"

#define RPG_CLIENT_GACHALIGHTCONEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A6FA0)
#define RPG_CLIENT_GACHALIGHTCONEITEMDATA_SETROW_OFFSET UNITYSDK_OFFSET(0xE3A6FB0)
#define RPG_CLIENT_GACHALIGHTCONEITEMDATA_GET_EQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xE3A70B0)
#define RPG_CLIENT_GACHALIGHTCONEITEMDATA_SET_EQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xE3A70C0)

namespace RPG::Client {
namespace offsets {
struct GachaLightConeItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66933u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipmentData_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A6FA0u;
    static constexpr ::std::uintptr_t kRva_SetRow = 0xE3A6FB0u;
    static constexpr int kSlot_SetRow = 5;
    static constexpr ::std::uintptr_t kRva_get_EquipmentData = 0xE3A70B0u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentData = 0xE3A70C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaLightConeItemData_TypeDefinitionIndex = 66933u;
#pragma pack(push, 1)
class GachaLightConeItemData : public ::RPG::Client::GachaItemData {
public:
    ::RPG::Client::EquipmentData* m_EquipmentData_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHALIGHTCONEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHALIGHTCONEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRow { static constexpr ::std::uintptr_t rva = 0xE3A6FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetRow"; using Fn = Fn_SetRow; };
    ::System::Void SetRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHALIGHTCONEITEMDATA_SETROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHALIGHTCONEITEMDATA_SETROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetRow(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_EquipmentData = ::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentData { static constexpr ::std::uintptr_t rva = 0xE3A70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentData"; using Fn = Fn_get_EquipmentData; };
    ::RPG::Client::EquipmentData* get_EquipmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHALIGHTCONEITEMDATA_GET_EQUIPMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHALIGHTCONEITEMDATA_GET_EQUIPMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentData = ::System::Void (*)(void*, ::RPG::Client::EquipmentData*, const ::MethodInfo*);
    struct Hook_set_EquipmentData { static constexpr ::std::uintptr_t rva = 0xE3A70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentData"; using Fn = Fn_set_EquipmentData; };
    ::System::Void set_EquipmentData(::RPG::Client::EquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHALIGHTCONEITEMDATA_SET_EQUIPMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHALIGHTCONEITEMDATA_SET_EQUIPMENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaLightConeItemData) == 0x38, "GachaLightConeItemData size mismatch");
static_assert(offsetof(GachaLightConeItemData, m_EquipmentData_k_u_BackingField) == 0x30, "GachaLightConeItemData.m_EquipmentData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
