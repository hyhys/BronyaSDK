#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULADROPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF36FE90)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF36FE30)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF36FE40)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF36FE50)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF36FE60)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_GET_DROPFORMULAIDS_OFFSET UNITYSDK_OFFSET(0xF36FE70)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_SET_DROPFORMULAIDS_OFFSET UNITYSDK_OFFSET(0xF36FE80)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3702F0)
#define RPG_CLIENT_ROGUEFORMULADROPACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF370330)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaDropAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DropFormulaIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36FE90u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF36FE30u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF36FE40u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF36FE50u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF36FE60u;
    static constexpr ::std::uintptr_t kRva_get_DropFormulaIDs = 0xF36FE70u;
    static constexpr ::std::uintptr_t kRva_set_DropFormulaIDs = 0xF36FE80u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3702F0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF370330u;
    static constexpr int kSlot_TriggerAction = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaDropAction_TypeDefinitionIndex = 70142u;
#pragma pack(push, 1)
class RogueFormulaDropAction : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_DropFormulaIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x18
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JIGLEHNAKNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JIGLEHNAKNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JIGLEHNAKNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF36FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF36FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF36FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF36FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropFormulaIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropFormulaIDs { static constexpr ::std::uintptr_t rva = 0xF36FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropFormulaIDs"; using Fn = Fn_get_DropFormulaIDs; };
    ::Il2CppList<::System::UInt32>* get_DropFormulaIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_GET_DROPFORMULAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_GET_DROPFORMULAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropFormulaIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DropFormulaIDs { static constexpr ::std::uintptr_t rva = 0xF36FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropFormulaIDs"; using Fn = Fn_set_DropFormulaIDs; };
    ::System::Void set_DropFormulaIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_SET_DROPFORMULAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_SET_DROPFORMULAIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3702F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF370330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADROPACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADROPACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaDropAction) == 0x20, "RogueFormulaDropAction size mismatch");
static_assert(offsetof(RogueFormulaDropAction, m_DropFormulaIDs_k_u_BackingField) == 0x10, "RogueFormulaDropAction.m_DropFormulaIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaDropAction, m_RogueActionID_k_u_BackingField) == 0x18, "RogueFormulaDropAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaDropAction, m_HintID_k_u_BackingField) == 0x1C, "RogueFormulaDropAction.m_HintID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
