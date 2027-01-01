#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_EXPCHANGE_OFFSET UNITYSDK_OFFSET(0xF8490)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_LEVELUP_OFFSET UNITYSDK_OFFSET(0xF84E0)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONID_OFFSET UNITYSDK_OFFSET(0xF8530)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONLEVELSEVEN_OFFSET UNITYSDK_OFFSET(0xF8580)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGETID_OFFSET UNITYSDK_OFFSET(0xF85D0)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF8620)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_STAGE1FORGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF8670)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REWARDBOX_OFFSET UNITYSDK_OFFSET(0xF86C0)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_DROPGEAR_OFFSET UNITYSDK_OFFSET(0xF8710)
#define RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REROLLGEAR_OFFSET UNITYSDK_OFFSET(0xF8760)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildTutorialUnlockFcConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66453u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_ExpChange = 0xF8490u;
    static constexpr int kSlot_get_ExpChange = 4;
    static constexpr ::std::uintptr_t kRva_get_LevelUp = 0xF84E0u;
    static constexpr int kSlot_get_LevelUp = 5;
    static constexpr ::std::uintptr_t kRva_get_WeaponID = 0xF8530u;
    static constexpr int kSlot_get_WeaponID = 6;
    static constexpr ::std::uintptr_t kRva_get_WeaponLevelSeven = 0xF8580u;
    static constexpr int kSlot_get_WeaponLevelSeven = 7;
    static constexpr ::std::uintptr_t kRva_get_ForgetID = 0xF85D0u;
    static constexpr int kSlot_get_ForgetID = 8;
    static constexpr ::std::uintptr_t kRva_get_ForgeUnlock = 0xF8620u;
    static constexpr int kSlot_get_ForgeUnlock = 9;
    static constexpr ::std::uintptr_t kRva_get_Stage1ForgeUnlock = 0xF8670u;
    static constexpr int kSlot_get_Stage1ForgeUnlock = 10;
    static constexpr ::std::uintptr_t kRva_get_RewardBox = 0xF86C0u;
    static constexpr int kSlot_get_RewardBox = 11;
    static constexpr ::std::uintptr_t kRva_get_DropGear = 0xF8710u;
    static constexpr int kSlot_get_DropGear = 12;
    static constexpr ::std::uintptr_t kRva_get_ReRollGear = 0xF8760u;
    static constexpr int kSlot_get_ReRollGear = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildTutorialUnlockFcConfig_TypeDefinitionIndex = 66453u;
#pragma pack(push, 1)
struct EvolveBuildTutorialUnlockFcConfig {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ExpChange = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpChange { static constexpr ::std::uintptr_t rva = 0xF8490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ExpChange"; using Fn = Fn_get_ExpChange; };
    ::System::UInt32 get_ExpChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_EXPCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_EXPCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ExpChange() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LevelUp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUp { static constexpr ::std::uintptr_t rva = 0xF84E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LevelUp"; using Fn = Fn_get_LevelUp; };
    ::System::UInt32 get_LevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_LEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_LEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_WeaponID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponID { static constexpr ::std::uintptr_t rva = 0xF8530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WeaponID"; using Fn = Fn_get_WeaponID; };
    ::System::UInt32 get_WeaponID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WeaponID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_WeaponLevelSeven = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponLevelSeven { static constexpr ::std::uintptr_t rva = 0xF8580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_WeaponLevelSeven"; using Fn = Fn_get_WeaponLevelSeven; };
    ::System::UInt32 get_WeaponLevelSeven(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONLEVELSEVEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_WEAPONLEVELSEVEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WeaponLevelSeven() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ForgetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgetID { static constexpr ::std::uintptr_t rva = 0xF85D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ForgetID"; using Fn = Fn_get_ForgetID; };
    ::System::UInt32 get_ForgetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ForgetID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ForgeUnlock = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeUnlock { static constexpr ::std::uintptr_t rva = 0xF8620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ForgeUnlock"; using Fn = Fn_get_ForgeUnlock; };
    ::System::UInt32 get_ForgeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_FORGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ForgeUnlock() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Stage1ForgeUnlock = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage1ForgeUnlock { static constexpr ::std::uintptr_t rva = 0xF8670u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Stage1ForgeUnlock"; using Fn = Fn_get_Stage1ForgeUnlock; };
    ::System::UInt32 get_Stage1ForgeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_STAGE1FORGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_STAGE1FORGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Stage1ForgeUnlock() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RewardBox = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardBox { static constexpr ::std::uintptr_t rva = 0xF86C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RewardBox"; using Fn = Fn_get_RewardBox; };
    ::System::UInt32 get_RewardBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REWARDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REWARDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RewardBox() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DropGear = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropGear { static constexpr ::std::uintptr_t rva = 0xF8710u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_DropGear"; using Fn = Fn_get_DropGear; };
    ::System::UInt32 get_DropGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_DROPGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_DROPGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DropGear() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ReRollGear = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollGear { static constexpr ::std::uintptr_t rva = 0xF8760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReRollGear"; using Fn = Fn_get_ReRollGear; };
    ::System::UInt32 get_ReRollGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REROLLGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTUTORIALUNLOCKFCCONFIG_GET_REROLLGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ReRollGear() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildTutorialUnlockFcConfig) == 0x1, "EvolveBuildTutorialUnlockFcConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
