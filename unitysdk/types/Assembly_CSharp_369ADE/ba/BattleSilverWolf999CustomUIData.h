#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66E00)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA66420)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA66610)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_LATETICK_OFFSET UNITYSDK_OFFSET(0xDA667A0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA66470)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESILVERWOLF999ULTRASKILLUIDATA_OFFSET UNITYSDK_OFFSET(0xDA66810)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999BATTERYUI_OFFSET UNITYSDK_OFFSET(0xDA668B0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESHOWSILVERWOLF999ULTRAPROPPROGRESS_OFFSET UNITYSDK_OFFSET(0xDA66950)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESWITCHSILVERWOLF999ULTRAPROPSTATE_OFFSET UNITYSDK_OFFSET(0xDA66B40)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999ULTRASINGLEPROPPROGRESS_OFFSET UNITYSDK_OFFSET(0xDA66C70)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ENSUREPROPPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDA66AD0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_ULTRASKILLDATA_OFFSET UNITYSDK_OFFSET(0xDA66DA0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_ULTRASKILLDATA_OFFSET UNITYSDK_OFFSET(0xDA66DB0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_BATTERYDATA_OFFSET UNITYSDK_OFFSET(0xDA66DC0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_BATTERYDATA_OFFSET UNITYSDK_OFFSET(0xDA66DD0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_PROPPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDA66DE0)
#define RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_PROPPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDA66DF0)

namespace RPG::Client {
namespace offsets {
struct BattleSilverWolf999CustomUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74660u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BatteryData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropProgressData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UltraSkillData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AddedHandlers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66E00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA66420u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDA66610u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDA667A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xDA66470u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSilverWolf999UltraSkillUIData = 0xDA66810u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetSilverWolf999BatteryUI = 0xDA668B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleShowSilverWolf999UltraPropProgress = 0xDA66950u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSwitchSilverWolf999UltraPropState = 0xDA66B40u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetSilverWolf999UltraSinglePropProgress = 0xDA66C70u;
    static constexpr ::std::uintptr_t kRva_m_EnsurePropProgressData = 0xDA66AD0u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillData = 0xDA66DA0u;
    static constexpr ::std::uintptr_t kRva_set_UltraSkillData = 0xDA66DB0u;
    static constexpr ::std::uintptr_t kRva_get_BatteryData = 0xDA66DC0u;
    static constexpr ::std::uintptr_t kRva_set_BatteryData = 0xDA66DD0u;
    static constexpr ::std::uintptr_t kRva_get_PropProgressData = 0xDA66DE0u;
    static constexpr ::std::uintptr_t kRva_set_PropProgressData = 0xDA66DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSilverWolf999CustomUIData_TypeDefinitionIndex = 74660u;
#pragma pack(push, 1)
class BattleSilverWolf999CustomUIData : public ::Il2CppObject {
public:
    ::RPG::Client::BattleSilverWolf999BatteryUIData* m_BatteryData_k_u_BackingField; // 0x10
    ::HJCPBDECGML* m_PropProgressData_k_u_BackingField; // 0x18
    ::RPG::Client::BattleSilverWolf999UltraSkillUIData* m_UltraSkillData_k_u_BackingField; // 0x20
    ::System::Boolean m_AddedHandlers; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA66420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA66610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDA667A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xDA66470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleSilverWolf999UltraSkillUIData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSilverWolf999UltraSkillUIData { static constexpr ::std::uintptr_t rva = 0xDA66810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSilverWolf999UltraSkillUIData"; using Fn = Fn_m_OnBattleSilverWolf999UltraSkillUIData; };
    ::System::Void m_OnBattleSilverWolf999UltraSkillUIData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESILVERWOLF999ULTRASKILLUIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESILVERWOLF999ULTRASKILLUIDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetSilverWolf999BatteryUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetSilverWolf999BatteryUI { static constexpr ::std::uintptr_t rva = 0xDA668B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetSilverWolf999BatteryUI"; using Fn = Fn_m_OnBattleSetSilverWolf999BatteryUI; };
    ::System::Void m_OnBattleSetSilverWolf999BatteryUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999BATTERYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999BATTERYUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleShowSilverWolf999UltraPropProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleShowSilverWolf999UltraPropProgress { static constexpr ::std::uintptr_t rva = 0xDA66950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleShowSilverWolf999UltraPropProgress"; using Fn = Fn_m_OnBattleShowSilverWolf999UltraPropProgress; };
    ::System::Void m_OnBattleShowSilverWolf999UltraPropProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESHOWSILVERWOLF999ULTRAPROPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESHOWSILVERWOLF999ULTRAPROPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSwitchSilverWolf999UltraPropState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSwitchSilverWolf999UltraPropState { static constexpr ::std::uintptr_t rva = 0xDA66B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSwitchSilverWolf999UltraPropState"; using Fn = Fn_m_OnBattleSwitchSilverWolf999UltraPropState; };
    ::System::Void m_OnBattleSwitchSilverWolf999UltraPropState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESWITCHSILVERWOLF999ULTRAPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESWITCHSILVERWOLF999ULTRAPROPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetSilverWolf999UltraSinglePropProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetSilverWolf999UltraSinglePropProgress { static constexpr ::std::uintptr_t rva = 0xDA66C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetSilverWolf999UltraSinglePropProgress"; using Fn = Fn_m_OnBattleSetSilverWolf999UltraSinglePropProgress; };
    ::System::Void m_OnBattleSetSilverWolf999UltraSinglePropProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999ULTRASINGLEPROPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ONBATTLESETSILVERWOLF999ULTRASINGLEPROPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsurePropProgressData = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnsurePropProgressData { static constexpr ::std::uintptr_t rva = 0xDA66AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsurePropProgressData"; using Fn = Fn_m_EnsurePropProgressData; };
    ::System::Void m_EnsurePropProgressData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ENSUREPROPPROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_ENSUREPROPPROGRESSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkillData = ::RPG::Client::BattleSilverWolf999UltraSkillUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillData { static constexpr ::std::uintptr_t rva = 0xDA66DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillData"; using Fn = Fn_get_UltraSkillData; };
    ::RPG::Client::BattleSilverWolf999UltraSkillUIData* get_UltraSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_ULTRASKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSilverWolf999UltraSkillUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_ULTRASKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraSkillData = ::System::Void (*)(void*, ::RPG::Client::BattleSilverWolf999UltraSkillUIData*, const ::MethodInfo*);
    struct Hook_set_UltraSkillData { static constexpr ::std::uintptr_t rva = 0xDA66DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraSkillData"; using Fn = Fn_set_UltraSkillData; };
    ::System::Void set_UltraSkillData(::RPG::Client::BattleSilverWolf999UltraSkillUIData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_ULTRASKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleSilverWolf999UltraSkillUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_ULTRASKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BatteryData = ::RPG::Client::BattleSilverWolf999BatteryUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BatteryData { static constexpr ::std::uintptr_t rva = 0xDA66DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BatteryData"; using Fn = Fn_get_BatteryData; };
    ::RPG::Client::BattleSilverWolf999BatteryUIData* get_BatteryData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_BATTERYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSilverWolf999BatteryUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_BATTERYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BatteryData = ::System::Void (*)(void*, ::RPG::Client::BattleSilverWolf999BatteryUIData*, const ::MethodInfo*);
    struct Hook_set_BatteryData { static constexpr ::std::uintptr_t rva = 0xDA66DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BatteryData"; using Fn = Fn_set_BatteryData; };
    ::System::Void set_BatteryData(::RPG::Client::BattleSilverWolf999BatteryUIData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_BATTERYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleSilverWolf999BatteryUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_BATTERYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropProgressData = ::HJCPBDECGML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropProgressData { static constexpr ::std::uintptr_t rva = 0xDA66DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropProgressData"; using Fn = Fn_get_PropProgressData; };
    ::HJCPBDECGML* get_PropProgressData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_PROPPROGRESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJCPBDECGML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_GET_PROPPROGRESSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropProgressData = ::System::Void (*)(void*, ::HJCPBDECGML*, const ::MethodInfo*);
    struct Hook_set_PropProgressData { static constexpr ::std::uintptr_t rva = 0xDA66DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropProgressData"; using Fn = Fn_set_PropProgressData; };
    ::System::Void set_PropProgressData(::HJCPBDECGML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_PROPPROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCPBDECGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999CUSTOMUIDATA_SET_PROPPROGRESSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSilverWolf999CustomUIData) == 0x30, "BattleSilverWolf999CustomUIData size mismatch");
static_assert(offsetof(BattleSilverWolf999CustomUIData, m_BatteryData_k_u_BackingField) == 0x10, "BattleSilverWolf999CustomUIData.m_BatteryData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleSilverWolf999CustomUIData, m_PropProgressData_k_u_BackingField) == 0x18, "BattleSilverWolf999CustomUIData.m_PropProgressData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleSilverWolf999CustomUIData, m_UltraSkillData_k_u_BackingField) == 0x20, "BattleSilverWolf999CustomUIData.m_UltraSkillData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleSilverWolf999CustomUIData, m_AddedHandlers) == 0x28, "BattleSilverWolf999CustomUIData.m_AddedHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
