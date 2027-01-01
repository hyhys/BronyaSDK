#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirDamageType.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B2030)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE8B1FE0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xE8B1FF0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_NEWHP_OFFSET UNITYSDK_OFFSET(0xE8B2000)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE8B2010)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xE8B2020)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirHPChangedNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81222u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewHP_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DamageValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B2030u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xE8B1FE0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xE8B1FF0u;
    static constexpr ::std::uintptr_t kRva_get_NewHP = 0xE8B2000u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE8B2010u;
    static constexpr ::std::uintptr_t kRva_get_DamageValue = 0xE8B2020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirHPChangedNotifyData_TypeDefinitionIndex = 81222u;
#pragma pack(push, 1)
class PixAirHPChangedNotifyData : public ::Il2CppObject {
public:
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x10
    ::System::Int32 m_NewHP_k_u_BackingField; // 0x14
    ::System::Int32 m_DamageValue_k_u_BackingField; // 0x18
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x1C
    ::RPG::Client::LittleGame::PixAir::PixAirDamageType m_DamageType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::PixAir::PixAirDamageType a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xE8B1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::Client::LittleGame::PixAir::PixAirDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xE8B1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::Client::LittleGame::PixAir::PixAirDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewHP { static constexpr ::std::uintptr_t rva = 0xE8B2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewHP"; using Fn = Fn_get_NewHP; };
    ::System::Int32 get_NewHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_NEWHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_NEWHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE8B2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageValue { static constexpr ::std::uintptr_t rva = 0xE8B2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageValue"; using Fn = Fn_get_DamageValue; };
    ::System::Int32 get_DamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRHPCHANGEDNOTIFYDATA_GET_DAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirHPChangedNotifyData) == 0x28, "PixAirHPChangedNotifyData size mismatch");
static_assert(offsetof(PixAirHPChangedNotifyData, m_MaxHP_k_u_BackingField) == 0x10, "PixAirHPChangedNotifyData.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirHPChangedNotifyData, m_NewHP_k_u_BackingField) == 0x14, "PixAirHPChangedNotifyData.m_NewHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirHPChangedNotifyData, m_DamageValue_k_u_BackingField) == 0x18, "PixAirHPChangedNotifyData.m_DamageValue_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirHPChangedNotifyData, m_RuntimeID_k_u_BackingField) == 0x1C, "PixAirHPChangedNotifyData.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirHPChangedNotifyData, m_DamageType_k_u_BackingField) == 0x20, "PixAirHPChangedNotifyData.m_DamageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
