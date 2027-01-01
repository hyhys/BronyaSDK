#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialAvatarType.h"

#define OCALBBHOKCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE721C0)
#define OCALBBHOKCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCE720E0)
#define OCALBBHOKCK_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCE720F0)
#define OCALBBHOKCK_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xCE72100)
#define OCALBBHOKCK_SET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xCE72110)
#define OCALBBHOKCK_GET_LOCKBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xCE72120)
#define OCALBBHOKCK_SET_LOCKBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xCE72130)
#define OCALBBHOKCK_GET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE72140)
#define OCALBBHOKCK_SET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE72150)
#define OCALBBHOKCK_GET_PLAYERJSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE72160)
#define OCALBBHOKCK_SET_PLAYERJSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE72170)
#define OCALBBHOKCK_GET_ISDISABLESWITCH_OFFSET UNITYSDK_OFFSET(0xCE72180)
#define OCALBBHOKCK_SET_ISDISABLESWITCH_OFFSET UNITYSDK_OFFSET(0xCE72190)
#define OCALBBHOKCK_GET_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xCE721A0)
#define OCALBBHOKCK_SET_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xCE721B0)

namespace offsets {
struct OCALBBHOKCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54168u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerJsonConfigPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_JsonConfigPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsAutoBattle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LockBattleInfo_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_IsDisableSwitch_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField_m_WorldLevel_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE721C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCE720E0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xCE720F0u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xCE72100u;
    static constexpr int kSlot_get_WorldLevel = 5;
    static constexpr ::std::uintptr_t kRva_set_WorldLevel = 0xCE72110u;
    static constexpr ::std::uintptr_t kRva_get_LockBattleInfo = 0xCE72120u;
    static constexpr int kSlot_get_LockBattleInfo = 6;
    static constexpr ::std::uintptr_t kRva_set_LockBattleInfo = 0xCE72130u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigPath = 0xCE72140u;
    static constexpr int kSlot_get_JsonConfigPath = 7;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigPath = 0xCE72150u;
    static constexpr ::std::uintptr_t kRva_get_PlayerJsonConfigPath = 0xCE72160u;
    static constexpr int kSlot_get_PlayerJsonConfigPath = 8;
    static constexpr ::std::uintptr_t kRva_set_PlayerJsonConfigPath = 0xCE72170u;
    static constexpr ::std::uintptr_t kRva_get_IsDisableSwitch = 0xCE72180u;
    static constexpr int kSlot_get_IsDisableSwitch = 9;
    static constexpr ::std::uintptr_t kRva_set_IsDisableSwitch = 0xCE72190u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoBattle = 0xCE721A0u;
    static constexpr int kSlot_get_IsAutoBattle = 10;
    static constexpr ::std::uintptr_t kRva_set_IsAutoBattle = 0xCE721B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCALBBHOKCK_TypeDefinitionIndex = 54168u;
#pragma pack(push, 1)
class OCALBBHOKCK : public ::Il2CppObject {
public:
    ::System::String* m_PlayerJsonConfigPath_k_u_BackingField; // 0x10
    ::System::String* m_JsonConfigPath_k_u_BackingField; // 0x18
    ::System::Boolean m_IsAutoBattle_k_u_BackingField; // 0x20
    ::System::Boolean m_LockBattleInfo_k_u_BackingField; // 0x21
    ::System::Boolean m_IsDisableSwitch_k_u_BackingField; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::UInt32 m_WorldLevel_k_u_BackingField; // 0x24
    ::RPG::GameCore::SpecialAvatarType m_Type_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::SpecialAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCE720E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::SpecialAvatarType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialAvatarType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialAvatarType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::SpecialAvatarType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xCE720F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::SpecialAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xCE72100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WorldLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_WorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevel { static constexpr ::std::uintptr_t rva = 0xCE72110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevel"; using Fn = Fn_set_WorldLevel; };
    ::System::Void set_WorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_WORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_WORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockBattleInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockBattleInfo { static constexpr ::std::uintptr_t rva = 0xCE72120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LockBattleInfo"; using Fn = Fn_get_LockBattleInfo; };
    ::System::Boolean get_LockBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_LOCKBATTLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_LOCKBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_LockBattleInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_LockBattleInfo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LockBattleInfo { static constexpr ::std::uintptr_t rva = 0xCE72130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockBattleInfo"; using Fn = Fn_set_LockBattleInfo; };
    ::System::Void set_LockBattleInfo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_LOCKBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_LOCKBATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0xCE72140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_JsonConfigPath"; using Fn = Fn_get_JsonConfigPath; };
    ::System::String* get_JsonConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_JSONCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_JSONCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_JsonConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_JsonConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0xCE72150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigPath"; using Fn = Fn_set_JsonConfigPath; };
    ::System::Void set_JsonConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_JSONCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_JSONCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerJsonConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerJsonConfigPath { static constexpr ::std::uintptr_t rva = 0xCE72160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PlayerJsonConfigPath"; using Fn = Fn_get_PlayerJsonConfigPath; };
    ::System::String* get_PlayerJsonConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_PLAYERJSONCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_PLAYERJSONCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerJsonConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_PlayerJsonConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerJsonConfigPath { static constexpr ::std::uintptr_t rva = 0xCE72170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerJsonConfigPath"; using Fn = Fn_set_PlayerJsonConfigPath; };
    ::System::Void set_PlayerJsonConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_PLAYERJSONCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_PLAYERJSONCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisableSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisableSwitch { static constexpr ::std::uintptr_t rva = 0xCE72180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsDisableSwitch"; using Fn = Fn_get_IsDisableSwitch; };
    ::System::Boolean get_IsDisableSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_ISDISABLESWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_ISDISABLESWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisableSwitch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsDisableSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisableSwitch { static constexpr ::std::uintptr_t rva = 0xCE72190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisableSwitch"; using Fn = Fn_set_IsDisableSwitch; };
    ::System::Void set_IsDisableSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_ISDISABLESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_ISDISABLESWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xCE721A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAutoBattle"; using Fn = Fn_get_IsAutoBattle; };
    ::System::Boolean get_IsAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_GET_ISAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_GET_ISAUTOBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoBattle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsAutoBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xCE721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoBattle"; using Fn = Fn_set_IsAutoBattle; };
    ::System::Void set_IsAutoBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCALBBHOKCK_SET_ISAUTOBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCALBBHOKCK_SET_ISAUTOBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCALBBHOKCK) == 0x30, "OCALBBHOKCK size mismatch");
static_assert(offsetof(OCALBBHOKCK, m_PlayerJsonConfigPath_k_u_BackingField) == 0x10, "OCALBBHOKCK.m_PlayerJsonConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_JsonConfigPath_k_u_BackingField) == 0x18, "OCALBBHOKCK.m_JsonConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_IsAutoBattle_k_u_BackingField) == 0x20, "OCALBBHOKCK.m_IsAutoBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_LockBattleInfo_k_u_BackingField) == 0x21, "OCALBBHOKCK.m_LockBattleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_IsDisableSwitch_k_u_BackingField) == 0x22, "OCALBBHOKCK.m_IsDisableSwitch_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_WorldLevel_k_u_BackingField) == 0x24, "OCALBBHOKCK.m_WorldLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(OCALBBHOKCK, m_Type_k_u_BackingField) == 0x28, "OCALBBHOKCK.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
