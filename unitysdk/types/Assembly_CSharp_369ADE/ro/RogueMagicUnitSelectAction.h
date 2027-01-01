#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3AC920)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3AC860)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3AC870)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTUNITS_OFFSET UNITYSDK_OFFSET(0xF3AC880)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTUNITS_OFFSET UNITYSDK_OFFSET(0xF3AC890)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3AC8A0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3AC8B0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_FORCESELECTUNITDATA_OFFSET UNITYSDK_OFFSET(0xF3AC8C0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_FORCESELECTUNITDATA_OFFSET UNITYSDK_OFFSET(0xF3AC8D0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCECURCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AC8E0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCECURCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AC8F0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AC900)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AC910)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3ACE90)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3ACED0)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETUIPATH_OFFSET UNITYSDK_OFFSET(0xF3ACF20)
#define RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF3AC930)

namespace RPG::Client {
namespace offsets {
struct RogueMagicUnitSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70156u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForceSelectUnitData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectUnits_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SelectSourceTotalCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SelectSourceCurCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3AC920u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF3AC860u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF3AC870u;
    static constexpr ::std::uintptr_t kRva_get_SelectUnits = 0xF3AC880u;
    static constexpr ::std::uintptr_t kRva_set_SelectUnits = 0xF3AC890u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF3AC8A0u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF3AC8B0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectUnitData = 0xF3AC8C0u;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectUnitData = 0xF3AC8D0u;
    static constexpr ::std::uintptr_t kRva_get_SelectSourceCurCount = 0xF3AC8E0u;
    static constexpr ::std::uintptr_t kRva_set_SelectSourceCurCount = 0xF3AC8F0u;
    static constexpr ::std::uintptr_t kRva_get_SelectSourceTotalCount = 0xF3AC900u;
    static constexpr ::std::uintptr_t kRva_set_SelectSourceTotalCount = 0xF3AC910u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3ACE90u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF3ACED0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_GetUIPath = 0xF3ACF20u;
    static constexpr int kSlot_GetUIPath = 6;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF3AC930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicUnitSelectAction_TypeDefinitionIndex = 70156u;
#pragma pack(push, 1)
class RogueMagicUnitSelectAction : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicUnitDataItem* m_ForceSelectUnitData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* m_SelectUnits_k_u_BackingField; // 0x18
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x20
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x24
    ::System::UInt32 m_SelectSourceTotalCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_SelectSourceCurCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::KBKLNECKDEN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3AC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::KBKLNECKDEN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KBKLNECKDEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3AC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3AC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectUnits { static constexpr ::std::uintptr_t rva = 0xF3AC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectUnits"; using Fn = Fn_get_SelectUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* get_SelectUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectUnits = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SelectUnits { static constexpr ::std::uintptr_t rva = 0xF3AC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectUnits"; using Fn = Fn_set_SelectUnits; };
    ::System::Void set_SelectUnits(::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTUNITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF3AC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF3AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceSelectUnitData = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectUnitData { static constexpr ::std::uintptr_t rva = 0xF3AC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectUnitData"; using Fn = Fn_get_ForceSelectUnitData; };
    ::RPG::Client::RogueMagicUnitDataItem* get_ForceSelectUnitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_FORCESELECTUNITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_FORCESELECTUNITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceSelectUnitData = ::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_set_ForceSelectUnitData { static constexpr ::std::uintptr_t rva = 0xF3AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectUnitData"; using Fn = Fn_set_ForceSelectUnitData; };
    ::System::Void set_ForceSelectUnitData(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_FORCESELECTUNITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_FORCESELECTUNITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectSourceCurCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectSourceCurCount { static constexpr ::std::uintptr_t rva = 0xF3AC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectSourceCurCount"; using Fn = Fn_get_SelectSourceCurCount; };
    ::System::UInt32 get_SelectSourceCurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCECURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCECURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectSourceCurCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectSourceCurCount { static constexpr ::std::uintptr_t rva = 0xF3AC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectSourceCurCount"; using Fn = Fn_set_SelectSourceCurCount; };
    ::System::Void set_SelectSourceCurCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCECURCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCECURCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectSourceTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectSourceTotalCount { static constexpr ::std::uintptr_t rva = 0xF3AC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectSourceTotalCount"; using Fn = Fn_get_SelectSourceTotalCount; };
    ::System::UInt32 get_SelectSourceTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCETOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GET_SELECTSOURCETOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectSourceTotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectSourceTotalCount { static constexpr ::std::uintptr_t rva = 0xF3AC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectSourceTotalCount"; using Fn = Fn_set_SelectSourceTotalCount; };
    ::System::Void set_SelectSourceTotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCETOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_SET_SELECTSOURCETOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3ACE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3ACED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIPath { static constexpr ::std::uintptr_t rva = 0xF3ACF20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetUIPath"; using Fn = Fn_GetUIPath; };
    ::System::String* GetUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_GETUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::KBKLNECKDEN*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF3AC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::KBKLNECKDEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBKLNECKDEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicUnitSelectAction) == 0x30, "RogueMagicUnitSelectAction size mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_ForceSelectUnitData_k_u_BackingField) == 0x10, "RogueMagicUnitSelectAction.m_ForceSelectUnitData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_SelectUnits_k_u_BackingField) == 0x18, "RogueMagicUnitSelectAction.m_SelectUnits_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_RogueActionID_k_u_BackingField) == 0x20, "RogueMagicUnitSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_HintID_k_u_BackingField) == 0x24, "RogueMagicUnitSelectAction.m_HintID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_SelectSourceTotalCount_k_u_BackingField) == 0x28, "RogueMagicUnitSelectAction.m_SelectSourceTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitSelectAction, m_SelectSourceCurCount_k_u_BackingField) == 0x2C, "RogueMagicUnitSelectAction.m_SelectSourceCurCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
