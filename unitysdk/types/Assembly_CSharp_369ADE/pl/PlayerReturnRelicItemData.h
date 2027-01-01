#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF04EA10)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CREATEITEMDATA_OFFSET UNITYSDK_OFFSET(0xF04E850)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF04EA90)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF04EAA0)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xF04EAB0)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CALCULATERELICVALUE_OFFSET UNITYSDK_OFFSET(0xF04EB00)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF04EC40)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF04EC50)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_RELICROW_OFFSET UNITYSDK_OFFSET(0xF04EC60)
#define RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_RELICROW_OFFSET UNITYSDK_OFFSET(0xF04EC70)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnRelicItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64468u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicRow_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MainAffixPropertyType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04EA10u;
    static constexpr ::std::uintptr_t kRva_CreateItemData = 0xF04E850u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixPropertyType = 0xF04EA90u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixPropertyType = 0xF04EAA0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0xF04EAB0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRelicValue = 0xF04EB00u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF04EC40u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF04EC50u;
    static constexpr ::std::uintptr_t kRva_get_RelicRow = 0xF04EC60u;
    static constexpr ::std::uintptr_t kRva_set_RelicRow = 0xF04EC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnRelicItemData_TypeDefinitionIndex = 64468u;
#pragma pack(push, 1)
class PlayerReturnRelicItemData : public ::RPG::Client::ItemData {
public:
    ::RPG::GameCore::RelicConfigRow* m_RelicRow_k_u_BackingField; // 0x58
    ::RPG::GameCore::AvatarPropertyType m_MainAffixPropertyType_k_u_BackingField; // 0x60
    ::System::UInt32 m_Level_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateItemData = ::RPG::Client::PlayerReturnRelicItemData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateItemData { static constexpr ::std::uintptr_t rva = 0xF04E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemData"; using Fn = Fn_CreateItemData; };
    static ::RPG::Client::PlayerReturnRelicItemData* CreateItemData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CREATEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnRelicItemData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CREATEITEMDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MainAffixPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixPropertyType { static constexpr ::std::uintptr_t rva = 0xF04EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixPropertyType"; using Fn = Fn_get_MainAffixPropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_MainAffixPropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixPropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_MainAffixPropertyType { static constexpr ::std::uintptr_t rva = 0xF04EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixPropertyType"; using Fn = Fn_set_MainAffixPropertyType; };
    ::System::Void set_MainAffixPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0xF04EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    ::RPG::GameCore::FixPoint GetPropertyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GETPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateRelicValue = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculateRelicValue { static constexpr ::std::uintptr_t rva = 0xF04EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRelicValue"; using Fn = Fn_m_CalculateRelicValue; };
    ::RPG::GameCore::FixPoint m_CalculateRelicValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CALCULATERELICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_CALCULATERELICVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF04EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF04EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicRow = ::RPG::GameCore::RelicConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicRow { static constexpr ::std::uintptr_t rva = 0xF04EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicRow"; using Fn = Fn_get_RelicRow; };
    ::RPG::GameCore::RelicConfigRow* get_RelicRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_RELICROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_GET_RELICROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicRow = ::System::Void (*)(void*, ::RPG::GameCore::RelicConfigRow*, const ::MethodInfo*);
    struct Hook_set_RelicRow { static constexpr ::std::uintptr_t rva = 0xF04EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicRow"; using Fn = Fn_set_RelicRow; };
    ::System::Void set_RelicRow(::RPG::GameCore::RelicConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_RELICROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNRELICITEMDATA_SET_RELICROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnRelicItemData) == 0x68, "PlayerReturnRelicItemData size mismatch");
static_assert(offsetof(PlayerReturnRelicItemData, m_RelicRow_k_u_BackingField) == 0x58, "PlayerReturnRelicItemData.m_RelicRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRelicItemData, m_MainAffixPropertyType_k_u_BackingField) == 0x60, "PlayerReturnRelicItemData.m_MainAffixPropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRelicItemData, m_Level_k_u_BackingField) == 0x64, "PlayerReturnRelicItemData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
