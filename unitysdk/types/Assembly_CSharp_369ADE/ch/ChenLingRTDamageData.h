#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FF7A0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xE7FFAE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xE7FFAF0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xE7FFB00)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xE7FFB10)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_MAXDAMAGE_OFFSET UNITYSDK_OFFSET(0xE7FFB20)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_MAXDAMAGE_OFFSET UNITYSDK_OFFSET(0xE7FFB30)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingRTDamageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SoldierID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MaxDamage_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FF7A0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xE7FFAE0u;
    static constexpr ::std::uintptr_t kRva_set_SoldierID = 0xE7FFAF0u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xE7FFB00u;
    static constexpr ::std::uintptr_t kRva_set_Damage = 0xE7FFB10u;
    static constexpr ::std::uintptr_t kRva_get_MaxDamage = 0xE7FFB20u;
    static constexpr ::std::uintptr_t kRva_set_MaxDamage = 0xE7FFB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingRTDamageData_TypeDefinitionIndex = 82146u;
#pragma pack(push, 1)
class ChenLingRTDamageData : public ::Il2CppObject {
public:
    ::System::Single m_Damage_k_u_BackingField; // 0x10
    ::System::UInt32 m_SoldierID_k_u_BackingField; // 0x14
    ::System::Single m_MaxDamage_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xE7FFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierID { static constexpr ::std::uintptr_t rva = 0xE7FFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierID"; using Fn = Fn_set_SoldierID; };
    ::System::Void set_SoldierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_SOLDIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_SOLDIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Damage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xE7FFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::Single get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Damage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Damage { static constexpr ::std::uintptr_t rva = 0xE7FFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Damage"; using Fn = Fn_set_Damage; };
    ::System::Void set_Damage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_DAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_DAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxDamage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDamage { static constexpr ::std::uintptr_t rva = 0xE7FFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDamage"; using Fn = Fn_get_MaxDamage; };
    ::System::Single get_MaxDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_MAXDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_GET_MAXDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxDamage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxDamage { static constexpr ::std::uintptr_t rva = 0xE7FFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxDamage"; using Fn = Fn_set_MaxDamage; };
    ::System::Void set_MaxDamage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_MAXDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGEDATA_SET_MAXDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingRTDamageData) == 0x20, "ChenLingRTDamageData size mismatch");
static_assert(offsetof(ChenLingRTDamageData, m_Damage_k_u_BackingField) == 0x10, "ChenLingRTDamageData.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingRTDamageData, m_SoldierID_k_u_BackingField) == 0x14, "ChenLingRTDamageData.m_SoldierID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingRTDamageData, m_MaxDamage_k_u_BackingField) == 0x18, "ChenLingRTDamageData.m_MaxDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
