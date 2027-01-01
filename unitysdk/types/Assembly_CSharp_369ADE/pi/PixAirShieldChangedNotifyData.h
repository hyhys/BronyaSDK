#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B8680)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE8B8630)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_NEWSHIELD_OFFSET UNITYSDK_OFFSET(0xE8B8640)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE8B8650)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xE8B8660)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_ISADD_OFFSET UNITYSDK_OFFSET(0xE8B8670)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirShieldChangedNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangeValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsAdd_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NewShield_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B8680u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xE8B8630u;
    static constexpr ::std::uintptr_t kRva_get_NewShield = 0xE8B8640u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE8B8650u;
    static constexpr ::std::uintptr_t kRva_get_ChangeValue = 0xE8B8660u;
    static constexpr ::std::uintptr_t kRva_get_IsAdd = 0xE8B8670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirShieldChangedNotifyData_TypeDefinitionIndex = 81223u;
#pragma pack(push, 1)
class PixAirShieldChangedNotifyData : public ::Il2CppObject {
public:
    ::System::Int32 m_ChangeValue_k_u_BackingField; // 0x10
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x14
    ::System::Boolean m_IsAdd_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_NewShield_k_u_BackingField; // 0x1C
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xE8B8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewShield = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewShield { static constexpr ::std::uintptr_t rva = 0xE8B8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewShield"; using Fn = Fn_get_NewShield; };
    ::System::Int32 get_NewShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_NEWSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_NEWSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE8B8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeValue { static constexpr ::std::uintptr_t rva = 0xE8B8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeValue"; using Fn = Fn_get_ChangeValue; };
    ::System::Int32 get_ChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_CHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_CHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAdd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAdd { static constexpr ::std::uintptr_t rva = 0xE8B8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdd"; using Fn = Fn_get_IsAdd; };
    ::System::Boolean get_IsAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_ISADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRSHIELDCHANGEDNOTIFYDATA_GET_ISADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirShieldChangedNotifyData) == 0x28, "PixAirShieldChangedNotifyData size mismatch");
static_assert(offsetof(PixAirShieldChangedNotifyData, m_ChangeValue_k_u_BackingField) == 0x10, "PixAirShieldChangedNotifyData.m_ChangeValue_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirShieldChangedNotifyData, m_RuntimeID_k_u_BackingField) == 0x14, "PixAirShieldChangedNotifyData.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirShieldChangedNotifyData, m_IsAdd_k_u_BackingField) == 0x18, "PixAirShieldChangedNotifyData.m_IsAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirShieldChangedNotifyData, m_NewShield_k_u_BackingField) == 0x1C, "PixAirShieldChangedNotifyData.m_NewShield_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirShieldChangedNotifyData, m_MaxHP_k_u_BackingField) == 0x20, "PixAirShieldChangedNotifyData.m_MaxHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
