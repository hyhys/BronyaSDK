#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B4490)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B4430)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B4440)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_SELECTMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF3B4450)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_SELECTMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF3B4460)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3B4470)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3B4480)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B4510)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3B4550)
#define RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETUIPATH_OFFSET UNITYSDK_OFFSET(0xF3B45A0)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleRepairAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70171u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectMiracleIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B4490u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF3B4430u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF3B4440u;
    static constexpr ::std::uintptr_t kRva_get_SelectMiracleIDs = 0xF3B4450u;
    static constexpr ::std::uintptr_t kRva_set_SelectMiracleIDs = 0xF3B4460u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF3B4470u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF3B4480u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3B4510u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF3B4550u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_GetUIPath = 0xF3B45A0u;
    static constexpr int kSlot_GetUIPath = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleRepairAction_TypeDefinitionIndex = 70171u;
#pragma pack(push, 1)
class RogueMiracleRepairAction : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SelectMiracleIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::LFKOLKFKOAP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::LFKOLKFKOAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LFKOLKFKOAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectMiracleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF3B4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectMiracleIDs"; using Fn = Fn_get_SelectMiracleIDs; };
    ::Il2CppList<::System::UInt32>* get_SelectMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_SELECTMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_SELECTMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectMiracleIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF3B4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectMiracleIDs"; using Fn = Fn_set_SelectMiracleIDs; };
    ::System::Void set_SelectMiracleIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_SELECTMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_SELECTMIRACLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF3B4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF3B4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B4510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3B4550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIPath { static constexpr ::std::uintptr_t rva = 0xF3B45A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetUIPath"; using Fn = Fn_GetUIPath; };
    ::System::String* GetUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEREPAIRACTION_GETUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleRepairAction) == 0x20, "RogueMiracleRepairAction size mismatch");
static_assert(offsetof(RogueMiracleRepairAction, m_SelectMiracleIDs_k_u_BackingField) == 0x10, "RogueMiracleRepairAction.m_SelectMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleRepairAction, m_HintID_k_u_BackingField) == 0x18, "RogueMiracleRepairAction.m_HintID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleRepairAction, m_RogueActionID_k_u_BackingField) == 0x1C, "RogueMiracleRepairAction.m_RogueActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
