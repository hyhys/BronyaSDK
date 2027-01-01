#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"

#define RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3C0E0)
#define RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF3C050)
#define RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF3C0F0)
#define RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF3C100)

namespace RPG::Client::PixAir::Legacy {
namespace offsets {
struct PixAirEquipDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84094u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagList = 0x10u;
    static constexpr ::std::size_t kField_EquipIcon = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_EquipID = 0x28u;
    static constexpr ::std::size_t kField_SlotType = 0x2Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IsCore = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3C0E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF3C050u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF3C0F0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEF3C100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipDisplayData_TypeDefinitionIndex = 84094u;
#pragma pack(push, 1)
class PixAirEquipDisplayData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* TagList; // 0x10
    ::System::String* EquipIcon; // 0x18
    ::System::String* Name; // 0x20
    ::System::UInt32 EquipID; // 0x28
    ::RPG::GameCore::PixAirSlotType SlotType; // 0x2C
    ::System::UInt32 m_Level_k_u_BackingField; // 0x30
    ::System::Boolean IsCore; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF3C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF3C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEF3C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_LEGACY_PIXAIREQUIPDISPLAYDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipDisplayData) == 0x38, "PixAirEquipDisplayData size mismatch");
static_assert(offsetof(PixAirEquipDisplayData, TagList) == 0x10, "PixAirEquipDisplayData.TagList offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, EquipIcon) == 0x18, "PixAirEquipDisplayData.EquipIcon offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, Name) == 0x20, "PixAirEquipDisplayData.Name offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, EquipID) == 0x28, "PixAirEquipDisplayData.EquipID offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, SlotType) == 0x2C, "PixAirEquipDisplayData.SlotType offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, m_Level_k_u_BackingField) == 0x30, "PixAirEquipDisplayData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, IsCore) == 0x34, "PixAirEquipDisplayData.IsCore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir::Legacy
