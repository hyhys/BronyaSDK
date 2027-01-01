#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateHouguSelectBgType.h"

#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE202810)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE202B60)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CONFIRMHOUGUSELECTION_OFFSET UNITYSDK_OFFSET(0xE202BF0)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_INITSELECTHOUGULIST_OFFSET UNITYSDK_OFFSET(0xE202870)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GENERATEBGTYPE_OFFSET UNITYSDK_OFFSET(0xE202AD0)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_SELECTHOUGUDATA_OFFSET UNITYSDK_OFFSET(0xE202F10)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_SET_SELECTHOUGUDATA_OFFSET UNITYSDK_OFFSET(0xE202F20)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_ISINBATTLE_OFFSET UNITYSDK_OFFSET(0xE202F30)
#define RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_BGTYPE_OFFSET UNITYSDK_OFFSET(0xE202F70)

namespace RPG::Client {
namespace offsets {
struct FateHouguBattleSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectHouguData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BgType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE202810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE202B60u;
    static constexpr ::std::uintptr_t kRva_ConfirmHouguSelection = 0xE202BF0u;
    static constexpr int kSlot_ConfirmHouguSelection = 4;
    static constexpr ::std::uintptr_t kRva_m_InitSelectHouguList = 0xE202870u;
    static constexpr ::std::uintptr_t kRva_m_GenerateBgType = 0xE202AD0u;
    static constexpr ::std::uintptr_t kRva_get_SelectHouguData = 0xE202F10u;
    static constexpr int kSlot_get_SelectHouguData = 5;
    static constexpr ::std::uintptr_t kRva_set_SelectHouguData = 0xE202F20u;
    static constexpr ::std::uintptr_t kRva_get_IsInBattle = 0xE202F30u;
    static constexpr ::std::uintptr_t kRva_get_BgType = 0xE202F70u;
    static constexpr int kSlot_get_BgType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHouguBattleSelectAction_TypeDefinitionIndex = 66718u;
#pragma pack(push, 1)
class FateHouguBattleSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* m_SelectHouguData_k_u_BackingField; // 0x10
    ::RPG::Client::FateHouguSelectBgType m_BgType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleSelectHouguDialogInitParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE202810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleSelectHouguDialogInitParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleSelectHouguDialogInitParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE202B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmHouguSelection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConfirmHouguSelection { static constexpr ::std::uintptr_t rva = 0xE202BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ConfirmHouguSelection"; using Fn = Fn_ConfirmHouguSelection; };
    ::System::Void ConfirmHouguSelection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CONFIRMHOUGUSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_CONFIRMHOUGUSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfirmHouguSelection(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_InitSelectHouguList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_InitSelectHouguList { static constexpr ::std::uintptr_t rva = 0xE202870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSelectHouguList"; using Fn = Fn_m_InitSelectHouguList; };
    ::System::Void m_InitSelectHouguList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_INITSELECTHOUGULIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_INITSELECTHOUGULIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateBgType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateBgType { static constexpr ::std::uintptr_t rva = 0xE202AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateBgType"; using Fn = Fn_m_GenerateBgType; };
    ::System::Void m_GenerateBgType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GENERATEBGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GENERATEBGTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectHouguData = ::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectHouguData { static constexpr ::std::uintptr_t rva = 0xE202F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SelectHouguData"; using Fn = Fn_get_SelectHouguData; };
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* get_SelectHouguData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_SELECTHOUGUDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_SELECTHOUGUDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* CallVirtual_get_SelectHouguData() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateHouguDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SelectHouguData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateHouguDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SelectHouguData { static constexpr ::std::uintptr_t rva = 0xE202F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectHouguData"; using Fn = Fn_set_SelectHouguData; };
    ::System::Void set_SelectHouguData(::Il2CppList<::RPG::Client::FateHouguDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_SET_SELECTHOUGUDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateHouguDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_SET_SELECTHOUGUDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBattle { static constexpr ::std::uintptr_t rva = 0xE202F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBattle"; using Fn = Fn_get_IsInBattle; };
    ::System::Boolean get_IsInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_ISINBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_ISINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgType = ::RPG::Client::FateHouguSelectBgType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgType { static constexpr ::std::uintptr_t rva = 0xE202F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BgType"; using Fn = Fn_get_BgType; };
    ::RPG::Client::FateHouguSelectBgType get_BgType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_BGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguSelectBgType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUBATTLESELECTACTION_GET_BGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateHouguSelectBgType CallVirtual_get_BgType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateHouguSelectBgType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHouguBattleSelectAction) == 0x20, "FateHouguBattleSelectAction size mismatch");
static_assert(offsetof(FateHouguBattleSelectAction, m_SelectHouguData_k_u_BackingField) == 0x10, "FateHouguBattleSelectAction.m_SelectHouguData_k_u_BackingField offset mismatch");
static_assert(offsetof(FateHouguBattleSelectAction, m_BgType) == 0x18, "FateHouguBattleSelectAction.m_BgType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
