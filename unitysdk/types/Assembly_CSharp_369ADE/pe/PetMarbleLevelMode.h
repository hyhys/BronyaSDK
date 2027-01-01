#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetMarbleLevelModeType.h"

#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDDBA0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETWINCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDC20)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEDDC70)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETRECENTENEMIES_OFFSET UNITYSDK_OFFSET(0xEEDDCC0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MODETYPE_OFFSET UNITYSDK_OFFSET(0xEEDDD30)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEDDD40)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEDDD50)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDD60)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDDB0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDDF0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDE00)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_UNLOCKREQUIREDWINCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDDE10)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_RECENTENEMIES_OFFSET UNITYSDK_OFFSET(0xEEDDE50)

namespace RPG::Client::PetMarble::Level {
namespace offsets {
struct PetMarbleLevelMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78133u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecentEnemies = 0x10u;
    static constexpr ::std::size_t kField_m_MaxStarCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModeType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WinCount = 0x24u;
    static constexpr ::std::size_t kField_m_UnlockRequiredWinCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDDBA0u;
    static constexpr ::std::uintptr_t kRva_SetWinCount = 0xEEDDC20u;
    static constexpr ::std::uintptr_t kRva_SetIsUnlocked = 0xEEDDC70u;
    static constexpr int kSlot_SetIsUnlocked = 11;
    static constexpr ::std::uintptr_t kRva_SetRecentEnemies = 0xEEDDCC0u;
    static constexpr ::std::uintptr_t kRva_get_ModeType = 0xEEDDD30u;
    static constexpr int kSlot_get_ModeType = 4;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xEEDDD40u;
    static constexpr int kSlot_get_IsUnlocked = 5;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xEEDDD50u;
    static constexpr ::std::uintptr_t kRva_get_CurStarCount = 0xEEDDD60u;
    static constexpr int kSlot_get_CurStarCount = 6;
    static constexpr ::std::uintptr_t kRva_get_WinCount = 0xEEDDDB0u;
    static constexpr int kSlot_get_WinCount = 7;
    static constexpr ::std::uintptr_t kRva_get_MaxStarCount = 0xEEDDDF0u;
    static constexpr int kSlot_get_MaxStarCount = 8;
    static constexpr ::std::uintptr_t kRva_set_MaxStarCount = 0xEEDDE00u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRequiredWinCount = 0xEEDDE10u;
    static constexpr int kSlot_get_UnlockRequiredWinCount = 9;
    static constexpr ::std::uintptr_t kRva_get_RecentEnemies = 0xEEDDE50u;
    static constexpr int kSlot_get_RecentEnemies = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleLevelMode_TypeDefinitionIndex = 78133u;
#pragma pack(push, 1)
class PetMarbleLevelMode : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RecentEnemies; // 0x10
    ::System::UInt32 m_MaxStarCount_k_u_BackingField; // 0x18
    ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType m_ModeType_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_WinCount; // 0x24
    ::System::UInt32 m_UnlockRequiredWinCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetWinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWinCount { static constexpr ::std::uintptr_t rva = 0xEEDDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWinCount"; using Fn = Fn_SetWinCount; };
    ::System::Void SetWinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETWINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETWINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsUnlocked { static constexpr ::std::uintptr_t rva = 0xEEDDC70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetIsUnlocked"; using Fn = Fn_SetIsUnlocked; };
    ::System::Void SetIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetIsUnlocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetRecentEnemies = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetRecentEnemies { static constexpr ::std::uintptr_t rva = 0xEEDDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRecentEnemies"; using Fn = Fn_SetRecentEnemies; };
    ::System::Void SetRecentEnemies(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETRECENTENEMIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SETRECENTENEMIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModeType = ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModeType { static constexpr ::std::uintptr_t rva = 0xEEDDD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ModeType"; using Fn = Fn_get_ModeType; };
    ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType get_ModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::PetMarbleLevelModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType CallVirtual_get_ModeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::Level::PetMarbleLevelModeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEEDDD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEEDDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStarCount { static constexpr ::std::uintptr_t rva = 0xEEDDD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurStarCount"; using Fn = Fn_get_CurStarCount; };
    ::System::UInt32 get_CurStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_CURSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_CURSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurStarCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_WinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCount { static constexpr ::std::uintptr_t rva = 0xEEDDDB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_WinCount"; using Fn = Fn_get_WinCount; };
    ::System::UInt32 get_WinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_WINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_WINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WinCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MaxStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xEEDDDF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MaxStarCount"; using Fn = Fn_get_MaxStarCount; };
    ::System::UInt32 get_MaxStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MAXSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_MAXSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxStarCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MaxStarCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xEEDDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStarCount"; using Fn = Fn_set_MaxStarCount; };
    ::System::Void set_MaxStarCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_MAXSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_SET_MAXSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockRequiredWinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRequiredWinCount { static constexpr ::std::uintptr_t rva = 0xEEDDE10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UnlockRequiredWinCount"; using Fn = Fn_get_UnlockRequiredWinCount; };
    ::System::UInt32 get_UnlockRequiredWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_UNLOCKREQUIREDWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_UNLOCKREQUIREDWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockRequiredWinCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_RecentEnemies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecentEnemies { static constexpr ::std::uintptr_t rva = 0xEEDDE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RecentEnemies"; using Fn = Fn_get_RecentEnemies; };
    ::Il2CppObject* get_RecentEnemies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_RECENTENEMIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODE_GET_RECENTENEMIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RecentEnemies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleLevelMode) == 0x30, "PetMarbleLevelMode size mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_RecentEnemies) == 0x10, "PetMarbleLevelMode.m_RecentEnemies offset mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_MaxStarCount_k_u_BackingField) == 0x18, "PetMarbleLevelMode.m_MaxStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_ModeType_k_u_BackingField) == 0x1C, "PetMarbleLevelMode.m_ModeType_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_IsUnlocked_k_u_BackingField) == 0x20, "PetMarbleLevelMode.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_WinCount) == 0x24, "PetMarbleLevelMode.m_WinCount offset mismatch");
static_assert(offsetof(PetMarbleLevelMode, m_UnlockRequiredWinCount) == 0x28, "PetMarbleLevelMode.m_UnlockRequiredWinCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble::Level
